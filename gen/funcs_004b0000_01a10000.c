#define LIFTED 1
#include "rt.h"
void F_18c0bb0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd260(CPU* __restrict);
void F_18fd2f0(CPU* __restrict);
void F_18fe060(CPU* __restrict);
void F_1932aa0(CPU* __restrict);
void F_199fe10(CPU* __restrict);
void F_19a2cb0(CPU* __restrict);
void F_19a2f10(CPU* __restrict);
void F_19af6b0(CPU* __restrict);
void F_19b5dd0(CPU* __restrict);
void F_19b6b30(CPU* __restrict);
void F_19bd030(CPU* __restrict);
void F_19bd160(CPU* __restrict);
void F_19bd700(CPU* __restrict);
void F_19beb00(CPU* __restrict);
void F_19bfef0(CPU* __restrict);
void F_19c38c0(CPU* __restrict);
void F_19cadc0(CPU* __restrict);
void F_19d2670(CPU* __restrict);
void F_19fd070(CPU* __restrict);
void F_1a00c10(CPU* __restrict);
void F_1a0ef40(CPU* __restrict);
void F_1a0fca0(CPU* __restrict);
void F_1a0ff40(CPU* __restrict);
void F_1a100b0(CPU* __restrict);
void F_1a10130(CPU* __restrict);
void F_1a101e0(CPU* __restrict);
void F_1a10290(CPU* __restrict);
void F_1a10340(CPU* __restrict);
void F_1a103e0(CPU* __restrict);
void F_1a10480(CPU* __restrict);
void F_1a10520(CPU* __restrict);
void F_1a105c0(CPU* __restrict);
void F_1a10660(CPU* __restrict);
void F_1a10700(CPU* __restrict);
void F_1a10860(CPU* __restrict);
void F_1a10ad0(CPU* __restrict);
void F_1a10bf0(CPU* __restrict);
void F_1a10d00(CPU* __restrict);
void F_1a11410(CPU* __restrict);
void F_1a11f80(CPU* __restrict);
void F_1a125e0(CPU* __restrict);
void F_1a128c0(CPU* __restrict);
void F_1a12bf0(CPU* __restrict);
void F_1a12f90(CPU* __restrict);
void F_1a130f0(CPU* __restrict);
void F_1a13970(CPU* __restrict);
void F_1a14a50(CPU* __restrict);
void F_1a14ce0(CPU* __restrict);
void F_1a14ed0(CPU* __restrict);
void F_1a14f60(CPU* __restrict);
void F_1a15220(CPU* __restrict);
void F_1a15240(CPU* __restrict);
void F_1a152b0(CPU* __restrict);
void F_1a15320(CPU* __restrict);
void F_1a15600(CPU* __restrict);
void F_1a15830(CPU* __restrict);
void F_1a15a00(CPU* __restrict);
void F_1a15b30(CPU* __restrict);
void F_1a16230(CPU* __restrict);
void F_1a16400(CPU* __restrict);
void F_1a16500(CPU* __restrict);
void F_1a16620(CPU* __restrict);
void F_1a168f0(CPU* __restrict);
void F_1a16920(CPU* __restrict);
void F_1a17260(CPU* __restrict);
void F_1a177b0(CPU* __restrict);
void F_1a17cd0(CPU* __restrict);
void F_1a19820(CPU* __restrict);
void F_1a1b4a0(CPU* __restrict);
void F_1a1bcb0(CPU* __restrict);
void F_1a26a20(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1a100b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1a100b0:
    R(0) = 0x19b0a60ull;
    ST64(0x20b3be8ull, R(0));
    R(1) = 0x19b1200ull;
    R(0) = 0x19ccf50ull;
    ST64(0x20b3c30ull, R(1));
    ST64(0x20b3bf0ull, R(0));
    R(0) = 0x19b0ab0ull;
    ST64(0x20b3c68ull, R(0));
    R(0) = 0x19ccfa0ull;
    ST64(0x20b3c70ull, R(0));
    R(0) = 0x19b0bd0ull;
    ST64(0x20b3ce8ull, R(0));
    R(0) = 0x19cd060ull;
    ST64(0x20b3cf0ull, R(0));
    R(0) = 0x19b1200ull;
    ST64(0x20b3cb0ull, R(0));
    ST64(0x20b3d30ull, R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_1a10130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10130:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a101d0; }
    goto L_1a1013c;
L_1a1013c:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10151ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a10159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10162ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1016f; }
    goto L_1a10166;
L_1a10166:
    R(0) = 0x1d27440ull;
    goto L_1a10182;
L_1a1016f:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbd78ull;
    R(4) -= 8; STS64(R(4), 0x1a10182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10182;
L_1a10182:
    R(10) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x229ull);
    R(2) = (R(3)+0x87ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a101a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(2) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a101d0; }
    goto L_1a101b7;
L_1a101b7:
    { uint64_t a_ = R(0), b_ = 0x87ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a101d0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a101e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a101e0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10280; }
    goto L_1a101ec;
L_1a101ec:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10201ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a10209ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10212ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1021f; }
    goto L_1a10216;
L_1a10216:
    R(0) = 0x1d27440ull;
    goto L_1a10232;
L_1a1021f:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbd48ull;
    R(4) -= 8; STS64(R(4), 0x1a10232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10232;
L_1a10232:
    R(10) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x229ull);
    R(2) = (R(3)+0x87ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a10255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(2) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10280; }
    goto L_1a10267;
L_1a10267:
    { uint64_t a_ = R(0), b_ = 0x87ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a10280:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10290:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10334; }
    goto L_1a1029c;
L_1a1029c:
    STS64((R(4)+0x40ull), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x30ull), R(7));
    R(3) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x1a102b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a102bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a102c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a102d3; }
    goto L_1a102ca;
L_1a102ca:
    R(0) = 0x1d27440ull;
    goto L_1a102e6;
L_1a102d3:
    R(2) = 0x213ea30ull;
    R(1) = 0x20faeb0ull;
    R(4) -= 8; STS64(R(4), 0x1a102e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a102e6;
L_1a102e6:
    R(10) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x229ull);
    R(2) = (R(3)+0x87ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a10309ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(2) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10334; }
    goto L_1a1031b;
L_1a1031b:
    { uint64_t a_ = R(0), b_ = 0x87ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a10334:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10340:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a103c5; }
    goto L_1a1035d;
L_1a1035d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1036full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10386; }
    goto L_1a1037d;
L_1a1037d:
    R(0) = 0x1d27440ull;
    goto L_1a10399;
L_1a10386:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbc70ull;
    R(4) -= 8; STS64(R(4), 0x1a10399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10399;
L_1a10399:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a103b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a103c5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a103e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a103e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10465; }
    goto L_1a103fd;
L_1a103fd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10407ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1040full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10419ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10426; }
    goto L_1a1041d;
L_1a1041d:
    R(0) = 0x1d27440ull;
    goto L_1a10439;
L_1a10426:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbc40ull;
    R(4) -= 8; STS64(R(4), 0x1a10439ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10439;
L_1a10439:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a10450ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a10465:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10480:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10505; }
    goto L_1a1049d;
L_1a1049d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a104a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a104afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a104b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a104c6; }
    goto L_1a104bd;
L_1a104bd:
    R(0) = 0x1d27440ull;
    goto L_1a104d9;
L_1a104c6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbca0ull;
    R(4) -= 8; STS64(R(4), 0x1a104d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a104d9;
L_1a104d9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a104f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a10505:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10520:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a105a5; }
    goto L_1a1053d;
L_1a1053d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1054full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10559ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10566; }
    goto L_1a1055d;
L_1a1055d:
    R(0) = 0x1d27440ull;
    goto L_1a10579;
L_1a10566:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbcd8ull;
    R(4) -= 8; STS64(R(4), 0x1a10579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10579;
L_1a10579:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a10590ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a105a5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a105c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a105c0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10645; }
    goto L_1a105dd;
L_1a105dd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a105e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a105efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a105f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10606; }
    goto L_1a105fd;
L_1a105fd:
    R(0) = 0x1d27440ull;
    goto L_1a10619;
L_1a10606:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbd10ull;
    R(4) -= 8; STS64(R(4), 0x1a10619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a10619;
L_1a10619:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a10630ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a10645:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a10660:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a106e5; }
    goto L_1a1067d;
L_1a1067d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a10687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1068full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1a10699ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a106a6; }
    goto L_1a1069d;
L_1a1069d:
    R(0) = 0x1d27440ull;
    goto L_1a106b9;
L_1a106a6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20fbc08ull;
    R(4) -= 8; STS64(R(4), 0x1a106b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1a106b9;
L_1a106b9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a106d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_1a106e5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a10700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1a10700:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0xcull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(14) = LD64((R(0)));
    R(15) = LD64((R(14)+0x3000ull));
    if (CC_BE(&F)) { goto L_1a10853; }
    goto L_1a10731;
L_1a10731:
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(13));
    R(13) = 0x1ece7c8ull;
    goto L_1a10750;
L_1a10750:
    R(0) = LD64((R(6)+0x28ull));
    R(7) = LD64((R(0)+0x2e8ull));
    R(1) = LD64((R(7)));
    R(4) -= 8; STS64(R(4), 0x1a10763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(0x58ull);
    R(1) = R(7);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffb8ull));
    R(4) -= 8; STS64(R(4), 0x1a10774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1932aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)));
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1a1077full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fd2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a107fc; }
    goto L_1a10784;
L_1a10784:
    R(0) = LD64((R(6)+0x30ull));
    R(8) = LD64((R(6)+0x28ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)(LD32((R(0)+0xcull)));
    R(0) = LD64((R(6)+0x40ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(2)*8);
    R(0) = LD64((R(8)+0x300ull));
    ST64((R(3)+0x8ull), R(12));
    ST64((R(3)+0x8ull), R(0));
    R(0) = 0x1d39d78ull;
    ST64((R(3)), R(13));
    ST64((R(3)), R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(12));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x18ull), R(12));
    ST64((R(3)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x20ull);
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(12));
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    ST64((R(3)+0x28ull), R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    ST64((R(3)+0x30ull), R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(9));
    ST64((R(3)+0x48ull), R(8));
    goto L_1a107ff;
L_1a107fc:
    R(3) = R(12);
    goto L_1a107ff;
L_1a107ff:
    R(1) = LD64((R(6)+0x18ull));
    ST32((R(3)+0x20ull), 0x1ull);
    ST64((R(3)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10825; }
    goto L_1a10813;
L_1a10813:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1a10819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+0x10ull));
    ST64((R(3)+0x10ull), R(1));
    goto L_1a10825;
L_1a10825:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0x1a1082eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a1083eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a10750; }
    goto L_1a10844;
L_1a10844:
    R(13) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x50ull));
    goto L_1a10853;
L_1a10853:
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a10860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a10860:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a108b0; }
    goto L_1a10881;
L_1a10881:
    R(3) = LD64((R(1)));
    ST64((R(1)+0x28ull), R(7));
    ST64((R(1)+0x10ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a108a3; }
    goto L_1a10891;
L_1a10891:
    R(4) -= 8; STS64(R(4), 0x1a10896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a108a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_1a108a3;
L_1a108a3:
    ST64((R(6)), R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1a108b0:
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    STS64((R(4)+0x88ull), R(5));
    STS64((R(4)+0x38ull), R(13));
    R(13) = (uint32_t)((R(15)*2+0x1ull));
    STS64((R(4)+0x30ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a108de; }
    goto L_1a108d2;
L_1a108d2:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a10960; }
    goto L_1a108de;
L_1a108de:
    R(3) = LD64((R(1)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a108f8; }
    goto L_1a108e6;
L_1a108e6:
    R(4) -= 8; STS64(R(4), 0x1a108ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1a108f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_1a108f8;
L_1a108f8:
    R(3) = (uint32_t)((R(15)*8));
    R(14) = (uint32_t)((R(3)+R(13)*4));
    R(5) = (uint32_t)((R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a10916; }
    goto L_1a10911;
L_1a10911:
    R(0) = R(7);
    goto L_1a1093e;
L_1a10916:
    R(4) -= 8; STS64(R(4), 0x1a1091bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = 0x1d39a10ull;
    STS32((R(4)+0x20ull), 0xc6ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(14);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a1093eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    goto L_1a1093e;
L_1a1093e:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((R(3)+R(5)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)), R(0));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(6)+0x18ull), R(0));
    ST64((R(6)+0x8ull), R(2));
    ST64((R(6)+0x20ull), R(1));
    ST32((R(6)+0x2cull), (uint64_t)(uint32_t)R(15));
    ST32((R(6)+0x14ull), (uint64_t)(uint32_t)R(13));
    goto L_1a10960;
L_1a10960:
    R(1) = LD64((R(6)+0x8ull));
    R(8) = (uint32_t)((R(13)*4));
    R(2) = (uint32_t)(0xffull);
    R(4) -= 8; STS64(R(4), 0x1a10976ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = LD64((R(6)+0x8ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(14) = LD64((R(6)+0x20ull));
    R(3) = LD64((R(6)+0x18ull));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(7));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10aa3; }
    goto L_1a10994;
L_1a10994:
    STS64((R(4)+0x40ull), R(12));
    R(6) = R(0);
    R(12) = R(7);
    goto L_1a109a0;
L_1a109a0:
    R(0) = LDS64((R(4)+0x78ull));
    R(11) = LD64((R(0)+0x8ull));
    R(8) = LD64((R(12)+R(11)+0x10ull));
    R(1) = LD64((R(12)+R(11)+0x18ull));
    R(9) = R(8);
    x0_ = XLD((R(12)+R(11)+0x8ull), 4);
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x16ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0xdull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(0)+R(0)*8);
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1bull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x1full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x1a10a28ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_div32(c, (uint64_t)(uint32_t)R(13)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x80ull), R(2));
    R(9) = (uint32_t)(LD32((R(6)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10a6d; }
    goto L_1a10a40;
L_1a10a40:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(3)+R(2)*8)));
    R(10) = (R(0)+R(0)*4);
    { uint64_t a_ = R(8), b_ = LD64((R(11)+R(10)*8+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10a58; }
    goto L_1a10a51;
L_1a10a51:
    { uint64_t a_ = R(1), b_ = LD64((R(11)+R(10)*8+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10ac2; }
    goto L_1a10a58;
L_1a10a58:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LD32((R(14)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a10a63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a10a40; }
    goto L_1a10a65;
L_1a10a65:
    R(2) = LDS64((R(4)+0x80ull));
    goto L_1a10a6d;
L_1a10a6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10a8a; }
    goto L_1a10a73;
L_1a10a73:
    R(1) = (uint32_t)(LD32((R(6)+R(2)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(6)+R(2)*4), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(3)+R(0)*8+0x4ull), x0_, 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+R(0)*8), (uint64_t)(uint32_t)R(5));
    goto L_1a10a8a;
L_1a10a8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(12), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a10a93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a109a0; }
    goto L_1a10a99;
L_1a10a99:
    R(6) = LDS64((R(4)+0x70ull));
    R(12) = LDS64((R(4)+0x40ull));
    goto L_1a10aa3;
L_1a10aa3:
    R(14) = LDS64((R(4)+0x30ull));
    R(13) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x88ull));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1a10ac2:
    x_ADDSS(&x0_, XLD((R(3)+R(2)*8+0x4ull), 4));
    XST((R(3)+R(2)*8+0x4ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a10aceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a10a8a;
}

void F_1a10ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1a10ad0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = LD64((R(8)+0x10ull));
    R(7) = R(8);
    R(6) = LD64((R(8)+0x18ull));
    R(11) = R(1);
    R(3) = LD64((R(1)+0x8ull));
    R(10) = R(5);
    R(14) = LD64((R(1)+0x20ull));
    R(8) = R(6);
    R(15) = LD64((R(1)+0x18ull));
    R(12) = R(9);
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(9) = R(2);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x16ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0xdull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(10);
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*8);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0xfull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x1bull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x1full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1a10b79ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, LD32((R(11)+0x10ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10bba; }
    goto L_1a10b85;
L_1a10b85:
    R(9) = LD64((R(9)+0x8ull));
    goto L_1a10b90;
L_1a10b90:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(15)+R(2)*8)));
    R(1) = (R(8)+R(8)*4);
    { uint64_t a_ = LD64((R(9)+R(1)*8+0x10ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10bb1; }
    goto L_1a10ba1;
L_1a10ba1:
    { uint64_t a_ = LD64((R(9)+R(1)*8+0x18ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10bb1; }
    goto L_1a10ba8;
L_1a10ba8:
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD64((R(9)+R(1)*8)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a10bdf; }
    goto L_1a10bb1;
L_1a10bb1:
    R(0) = (uint32_t)(LD32((R(14)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a10bb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a10b90; }
    goto L_1a10bba;
L_1a10bba:
    ST32((R(12)), 0xffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a10bc4;
L_1a10bc4:
    R(3) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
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
L_1a10bdf:
    ST32((R(12)), (uint64_t)(uint32_t)R(8));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a10be5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a10bc4;
}

void F_1a10bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1a10bf0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(7) = (uint32_t)(0x1ull);
    R(13) = LD64((R(2)+0x1b0ull));
    R(15) = R(8);
    R(6) = LD64((R(2)+0x1c8ull));
    R(5) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a10ce6; }
    goto L_1a10c32;
L_1a10c32:
    STS64((R(4)+0x60ull), R(3));
    { uint64_t a_ = R(6), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(3) = (R(13)+0xa8ull);
    goto L_1a10c45;
L_1a10c45:
    R(0) = (uint32_t)(LD32((R(6))));
    R(1) = LD64((R(3)+0xfffffffffffffff8ull));
    R(8) = (R(15)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(1)+0x10eull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10c97; }
    goto L_1a10c5a;
L_1a10c5a:
    R(0) = (uint32_t)(LD32((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x150ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(4)+0x30ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(8));
    R(8) = LD64((R(3)+0xfffffffffffffff0ull));
    R(9) = LD64((R(9)+R(13)+0x40ull));
    R(4) -= 8; STS64(R(4), 0x1a10c95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1a14a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_1a10cce;
L_1a10c97:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10cce; }
    goto L_1a10c9b;
L_1a10c9b:
    R(0) = (uint32_t)(LD8((R(1)+0xfcull)));
    { uint64_t a_ = LD8((R(0)+R(1)+0x102ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a10cce; }
    goto L_1a10cac;
L_1a10cac:
    x0_ = XLD((R(1)+R(0)*8+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a10cbd; }
    goto L_1a10cb8;
L_1a10cb8:
    XST((R(8)), x0_, 4);
    goto L_1a10cbd;
L_1a10cbd:
    x0_ = XLD((R(1)+R(0)*8+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a10cce; }
    goto L_1a10cc9;
L_1a10cc9:
    XST((R(8)), x0_, 4);
    goto L_1a10cce;
L_1a10cce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1a10cdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1a10c45; }
    goto L_1a10ce1;
L_1a10ce1:
    R(3) = LDS64((R(4)+0x60ull));
    goto L_1a10ce6;
L_1a10ce6:
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1a10d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a10d00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x1e8ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(2)+0x120ull));
    R(6) = R(2);
    R(3) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(7) = LD64((R(2)+0x1b0ull));
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x1b0ull), x6_, 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x78ull), R(9));
    if (CC_E(&F)) { goto L_1a10d65; }
    goto L_1a10d4b;
L_1a10d4b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xc0ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x1a10d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x78ull));
    goto L_1a11127;
L_1a10d65:
    XSTS((R(4)+0x1a0ull), x7_, 16);
    R(8) = (R(9)+0x18ull);
    XSTS((R(4)+0x190ull), x8_, 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x180ull), x9_, 16);
    XSTS((R(4)+0x170ull), x10_, 16);
    XSTS((R(4)+0x160ull), x11_, 16);
    XSTS((R(4)+0x150ull), x12_, 16);
    XSTS((R(4)+0x140ull), x13_, 16);
    XSTS((R(4)+0x130ull), x14_, 16);
    XSTS((R(4)+0x120ull), x15_, 16);
    goto L_1a10dc0;
L_1a10dc0:
    STS64((R(4)+0x40ull), R(10));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x50ull), R(10));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a10de2; }
    goto L_1a10dd9;
L_1a10dd9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(4)+0x40ull);
    goto L_1a10dea;
L_1a10de2:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffdull));
    R(1) = (R(4)+0x50ull);
    goto L_1a10dea;
L_1a10dea:
    x6_ = XLD((R(6)+0x230ull), 4);
    R(1) = (R(1)+R(0)*4);
    x7_ = XLD((R(6)+0x228ull), 4);
    x11_ = XLD((R(6)+0x22cull), 4);
    ST32((R(1)), 0x3f800000ull);
    x13_ = XLDS((R(4)+0x50ull), 4);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x1_ = x13_;
    x_MULSS(&x1_, XLD((R(6)+0x250ull), 4));
    x4_ = x5_;
    x15_ = XLDS((R(4)+0x58ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(6)+0x258ull), 4));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(6)+0x24cull), 4));
    x8_ = x15_;
    x_MULSS(&x4_, XLD((R(6)+0x25cull), 4));
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(6)+0x254ull), 4));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x5_, XLD((R(6)+0x260ull), 4));
    x_ADDSS(&x1_, x4_);
    x14_ = XLDS((R(4)+0x44ull), 4);
    x9_ = x15_;
    x12_ = XLDS((R(4)+0x40ull), 4);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(6)+0x234ull), 4));
    x_ADDSS(&x2_, x5_);
    x_MULSS(&x8_, XLD((R(6)+0x264ull), 4));
    x10_ = x15_;
    x_MULSS(&x9_, XLD((R(6)+0x268ull), 4));
    x4_ = x14_;
    x_MULSS(&x10_, XLD((R(6)+0x26cull), 4));
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x4_, XLD((R(6)+0x238ull), 4));
    x_ADDSS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x10_, x2_);
    x0_ = x1_;
    x5_ = x14_;
    x_MULSS(&x0_, XLD((R(6)+0x240ull), 4));
    x2_ = x7_;
    x_MULSS(&x5_, XLD((R(6)+0x23cull), 4));
    XSTS((R(5)+0x108ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(6)+0x244ull), 4));
    x_MULSS(&x2_, x12_);
    XSTS((R(5)+0x110ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(6)+0x248ull), 4));
    x1_ = x11_;
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x1_, x12_);
    x3_ = XLDS((R(5)+0x108ull), 4);
    XSTS((R(5)+0x118ull), x0_, 4);
    x0_ = x6_;
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x6_, x15_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x0_, x12_);
    x2_ = XLDS((R(5)+0x110ull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, x13_);
    x1_ = XLDS((R(5)+0x118ull), 4);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(6)+0x238ull), 4));
    x_ADDSS(&x11_, x7_);
    XSTS((R(5)+0x108ull), x3_, 4);
    XSTS((R(5)+0x110ull), x2_, 4);
    x_ADDSS(&x1_, x10_);
    x_ADDSS(&x11_, x6_);
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(6)+0x234ull), 4));
    XSTS((R(5)+0x118ull), x1_, 4);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x8_, XLD((R(6)+0x244ull), 4));
    x1_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MULSS(&x1_, XLD((R(6)+0x23cull), 4));
    x0_ = x14_;
    x_MULSS(&x0_, XLD((R(6)+0x27cull), 4));
    x2_ = x12_;
    x_MULSS(&x13_, XLD((R(6)+0x240ull), 4));
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(6)+0x270ull), 4));
    x3_ = x12_;
    x_MULSS(&x3_, XLD((R(6)+0x274ull), 4));
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(6)+0x280ull), 4));
    x_ADDSS(&x8_, x13_);
    x_MULSS(&x14_, XLD((R(6)+0x284ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x12_, XLD((R(6)+0x278ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x15_, XLD((R(6)+0x248ull), 4));
    x7_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x12_, x14_);
    x0_ = XLDS((R(5)+0x108ull), 4);
    x5_ = x7_;
    x_MULSS(&x5_, XLD((R(6)+0x288ull), 4));
    x_ADDSS(&x8_, x15_);
    x4_ = x7_;
    x_MULSS(&x7_, XLD((R(6)+0x290ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x28cull), 4));
    x_ADDSS(&x5_, x2_);
    XST((R(8)+0xffffffffffffffe8ull), x0_, 4);
    x_ADDSS(&x7_, x12_);
    x0_ = XLDS((R(5)+0x110ull), 4);
    XST((R(8)+0xffffffffffffffecull), x0_, 4);
    x_ADDSS(&x4_, x3_);
    x0_ = XLDS((R(5)+0x118ull), 4);
    x_ADDSS(&x5_, x11_);
    XST((R(8)+0xfffffffffffffff0ull), x0_, 4);
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(10));
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x4_, x6_);
    XST((R(8)+0xfffffffffffffff8ull), x5_, 4);
    XST((R(8)), x7_, 4);
    XST((R(8)+0xfffffffffffffffcull), x4_, 4);
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a110d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a10dc0; }
    goto L_1a110d7;
L_1a110d7:
    x15_ = XLDS((R(4)+0x120ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x13_ = XLDS((R(4)+0x140ull), 16);
    x12_ = XLDS((R(4)+0x150ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    goto L_1a11127;
L_1a11127:
    R(1) = (uint32_t)(0x1ull);
    STS32((R(5)+0x108ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a113f4; }
    goto L_1a1113a;
L_1a1113a:
    x6_ = XLDS(0x1f70010ull, 4);
    R(0) = (R(7)+0xa8ull);
    STS64((R(4)+0x200ull), R(12));
    R(3) = (R(9)+0xd8ull);
    STS64((R(4)+0x1d0ull), R(13));
    R(12) = (uint32_t)((R(1)+0x23ull));
    STS64((R(4)+0x1c8ull), R(14));
    R(13) = (uint32_t)((R(1)+0x5full));
    STS64((R(4)+0x1c0ull), R(15));
    R(14) = (uint32_t)((R(1)+0x4bull));
    R(15) = (uint32_t)((R(1)+0x6full));
    STS64((R(5)+0x110ull), R(0));
    goto L_1a11190;
L_1a11190:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a1119aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)+0x78ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+0x7cull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+0x80ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    goto L_1a111c0;
L_1a111c0:
    STS64((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x48ull), 0x0ull);
    STS64((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a111f2; }
    goto L_1a111e7;
L_1a111e7:
    R(1) = (R(4)+0x40ull);
    R(1) = (R(1)+R(7)*4);
    goto L_1a111fe;
L_1a111f2:
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffdull));
    R(1) = (R(4)+0x50ull);
    R(1) = (R(1)+R(0)*4);
    goto L_1a111fe;
L_1a111fe:
    R(9) = LD64((R(6)+0x160ull));
    R(0) = (R(5)+0xffffffffffffff80ull);
    R(2) = LD64((R(6)+0x170ull));
    R(8) = (R(4)+0x68ull);
    ST32((R(1)), 0x3f800000ull);
    { uint64_t a_ = R(9), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x5_ = XLDS((R(4)+0x50ull), 4);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    x4_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x5_, x6_);
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_XORPS(&x4_, x6_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x3_, x6_);
    x1_ = XLDS((R(4)+0x44ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x1_, x6_);
    x_XORPS(&x0_, x6_);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x3_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a11291ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19beb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x110ull));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a112b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(6)+0x160ull));
    R(2) = (R(4)+0x68ull);
    R(9) = LD64((R(6)+0x140ull));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(6)+0x130ull));
    { uint64_t a_ = R(9), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x5_ = XLD((R(0)+0x10ull), 4);
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x5_, x6_);
    x3_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x4_, x6_);
    x2_ = XLD((R(0)), 4);
    x_XORPS(&x3_, x6_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x2_, x6_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x1_, x6_);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(5)+0xffffffffffffffa0ull), x2_, 4);
    STS64((R(4)+0x30ull), R(0));
    x_XORPS(&x0_, x6_);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x3_, 4);
    STS32((R(5)+0xffffffffffffffacull), 0x0ull);
    STS32((R(5)+0xffffffffffffffbcull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a11352ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bfef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    XST((R(3)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(3)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    XST((R(3)+0xfffffffffffffff0ull), x0_, 4);
    ST32((R(3)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(3)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(3)), x1_, 4);
    XST((R(3)+0xfffffffffffffffcull), x0_, 4);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1139eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a111c0; }
    goto L_1a113a4;
L_1a113a4:
    R(1) = (uint32_t)(LDS32((R(5)+0x108ull)));
    { uint64_t a_ = R(14), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x110ull)), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0x110ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(5)+0x108ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(12), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a113ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a11190; }
    goto L_1a113d4;
L_1a113d4:
    R(15) = LDS64((R(4)+0x1c0ull));
    R(14) = LDS64((R(4)+0x1c8ull));
    R(13) = LDS64((R(4)+0x1d0ull));
    R(12) = LDS64((R(4)+0x200ull));
    goto L_1a113f4;
L_1a113f4:
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a11410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a11410:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x208ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(2)+0x1b0ull));
    R(14) = R(2);
    R(10) = LD64((R(2)+0x1c0ull));
    R(2) = LD64((R(2)+0x1c8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(15) = (uint32_t)(LD32((R(14)+0x1b8ull)));
    ST64((R(5)+0x128ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a117ba; }
    goto L_1a1149e;
L_1a1149e:
    x6_ = XLDS(0x1f70010ull, 4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    R(12) = (R(9)+0x50ull);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(13) = (R(10)+0x80ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (R(15)+R(15)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1a114e0;
L_1a114e0:
    R(6) = (R(15)+R(15)*4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(7) = (R(13)+0xffffffffffffff80ull);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = R(6);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a11500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a128c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x140ull));
    R(1) = (R(15)+R(15)*8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = LD64((R(14)+0x160ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = (R(0)+R(1)*4);
    R(0) = LD64((R(12)+0xfffffffffffffff8ull));
    R(8) = R(6);
    STS64((R(4)+0x38ull), R(11));
    R(2) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(2), b_ = LD64((R(14)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(14)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(2) = (uint32_t)(LD8((R(0)+0x10eull)));
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a11560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a13970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(13)+0xfffffffffffffff8ull), 4);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x5_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    R(1) = (R(4)+0x60ull);
    x2_ = XLD((R(13)), 4);
    x3_ = x4_;
    x1_ = x2_;
    XSTS((R(4)+0x64ull), x2_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x74ull), x4_, 4);
    x_XORPS(&x3_, x6_);
    XSTS((R(4)+0x78ull), x5_, 4);
    x_XORPS(&x1_, x6_);
    XSTS((R(4)+0x7cull), x3_, 4);
    x_XORPS(&x0_, x6_);
    XSTS((R(4)+0x6cull), x1_, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    STS32((R(4)+0x60ull), 0x0ull);
    STS32((R(4)+0x70ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1a115cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19d2670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    R(0) = (uint32_t)(LD32((R(12))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    XST((R(1)+0x14ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XST((R(1)+0x18ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x1cull), 4));
    XST((R(1)+0x1cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x20ull), 4));
    XST((R(1)+0x20ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    XST((R(1)+0x24ull), x1_, 4);
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    { uint64_t a_ = R(13), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = LD64((R(5)+0x128ull));
    x_ADDSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(1)+0x28ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    XST((R(1)+0x2cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x30ull), 4));
    XST((R(1)+0x30ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x34ull), 4));
    XST((R(1)+0x34ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x38ull), 4));
    XST((R(1)+0x38ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x3cull), 4));
    XST((R(1)+0x3cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x40ull), 4));
    XST((R(1)+0x40ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x44ull), 4));
    XST((R(1)+0x44ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x48ull), 4));
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x4cull), 4));
    XST((R(1)+0x4cull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x50ull), 4));
    XST((R(1)+0x50ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x54ull), 4));
    XST((R(1)+0x54ull), x1_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x58ull), 4));
    XST((R(1)+0x58ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x5cull), 4));
    XST((R(1)+0x5cull), x1_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x60ull), 4));
    XST((R(1)+0x60ull), x0_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0x64ull), 4));
    XST((R(1)+0x64ull), x1_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x68ull), 4));
    XST((R(1)+0x68ull), x0_, 4);
    R(1) = LD64((R(5)+0x120ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1178cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a114e0; }
    goto L_1a11792;
L_1a11792:
    R(13) = LDS64((R(4)+0x1e8ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    R(7) = LDS64((R(4)+0x1f8ull));
    R(6) = LDS64((R(4)+0x200ull));
    R(3) = LDS64((R(4)+0x230ull));
    goto L_1a117ba;
L_1a117ba:
    R(0) = LD64((R(14)+0x130ull));
    x_XORPS(&x1_, x1_);
    x3_ = XLDS(0x1d39a00ull, 16);
    x_XORPS(&x14_, x14_);
    ST32((R(5)+0x128ull), 0x3f000000ull);
    x0_ = XLD((R(0)+0x68ull), 4);
    x5_ = XLD((R(0)+0x60ull), 4);
    x2_ = XLD((R(0)+0x64ull), 4);
    x7_ = XLD((R(0)+0x3cull), 4);
    x9_ = XLD((R(0)+0x48ull), 16);
    x4_ = XLD((R(0)+0x54ull), 16);
    x13_ = XLD((R(0)+0x24ull), 16);
    x6_ = XLD((R(0)+0x30ull), 16);
    x11_ = XLD((R(0)), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x9_, x3_);
    x_UNPCKLPS(&x5_, x0_);
    x_ANDPS(&x4_, x3_);
    x0_ = XLD((R(0)+0x44ull), 4);
    x_ANDPS(&x13_, x3_);
    x_UNPCKLPS(&x7_, x0_);
    x_ANDPS(&x6_, x3_);
    x0_ = XLD((R(0)+0xcull), 16);
    x_UNPCKLPS(&x5_, x2_);
    x_ANDPS(&x11_, x3_);
    x2_ = XLD((R(0)+0x40ull), 4);
    x_ANDPS(&x0_, x3_);
    x3_ = XLD((R(0)+0x18ull), 4);
    x8_ = x9_;
    x_UNPCKLPS(&x2_, x1_);
    x12_ = x4_;
    x_UNPCKLPS(&x7_, x2_);
    x2_ = XLD((R(0)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x9_;
    x_UNPCKLPS(&x1_, x4_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    x_UNPCKLPS(&x2_, x14_);
    x0_.q[1] = x2_.q[0];
    x_ADDPS(&x8_, x0_);
    x2_.q[0] = x1_.q[1];
    x_UNPCKHPS(&x9_, x4_);
    x_ADDPS(&x12_, x2_);
    x1_ = x13_;
    XSTS((R(4)+0x40ull), x3_, 16);
    x3_ = XLD((R(5)+0x128ull), 4);
    x0_ = x5_;
    x_UNPCKHPS(&x0_, x14_);
    x2_ = x7_;
    x_UNPCKLPS(&x1_, x6_);
    x4_ = x6_;
    x_SHUFPS(&x3_, x3_, 0);
    x9_.q[1] = x0_.q[0];
    x0_ = x1_;
    x_UNPCKLPS(&x2_, x14_);
    x_ADDPS(&x9_, x5_);
    x0_.q[1] = x2_.q[0];
    x2_.q[0] = x1_.q[1];
    x1_ = x13_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x8_, x3_);
    ST32((R(5)+0x128ull), 0x3f000000ull);
    x_MULPS(&x12_, x3_);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x9_, x3_);
    x0_ = x7_;
    x3_ = XLD((R(5)+0x128ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_UNPCKHPS(&x13_, x6_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x4_, x3_);
    x_UNPCKHPS(&x0_, x14_);
    x13_.q[1] = x0_.q[0];
    XST((R(5)), x1_, 16);
    x_ADDPS(&x13_, x7_);
    XST((R(5)+0x10ull), x4_, 16);
    R(15) = LDS64((R(4)+0x1e0ull));
    x6_ = x12_;
    x_MULPS(&x13_, x3_);
    x1_ = x9_;
    ST32((R(5)+0x128ull), 0x3f800000ull);
    x_SHUFPS(&x1_, x9_, 201);
    x2_ = x8_;
    x4_ = XLD((R(5)+0x128ull), 4);
    x5_ = x8_;
    x_SHUFPS(&x6_, x12_, 210);
    x_SHUFPS(&x9_, x9_, 210);
    x0_ = x6_;
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x2_, x8_, 201);
    x_SHUFPS(&x5_, x8_, 210);
    x_SHUFPS(&x12_, x12_, 201);
    x3_ = x5_;
    x_MULPS(&x3_, x1_);
    x10_ = x12_;
    x_MULPS(&x10_, x9_);
    x_SHUFPS(&x4_, x4_, 0);
    x_SUBPS(&x10_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x8_, x10_);
    x_SUBPS(&x3_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x14_).f[0]);
    x_DIVPS(&x4_, x1_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a11a02; }
    goto L_1a119a5;
L_1a119a5:
    x_MULPS(&x5_, x12_);
    x1_ = x3_;
    x12_ = x10_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x12_, x10_, 85);
    x0_ = x14_;
    memcpy(&x0_, &x1_, 4);
    x_MULPS(&x2_, x6_);
    x_SHUFPS(&x3_, x3_, 85);
    x15_ = x4_;
    x_MULPS(&x15_, x10_);
    memcpy(&x12_, &x3_, 4);
    x_SHUFPS(&x12_, x0_, 65);
    x_SUBPS(&x2_, x5_);
    x_SHUFPS(&x10_, x10_, 170);
    x0_ = x14_;
    memcpy(&x10_, &x1_, 4);
    x_MULPS(&x12_, x4_);
    x_SHUFPS(&x2_, x2_, 170);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x10_, x0_, 65);
    x_MULPS(&x10_, x4_);
    goto L_1a11a1a;
L_1a11a02:
    x10_ = XLDS(0x1f6e800ull, 16);
    x12_ = XLDS(0x1f6e4f0ull, 16);
    x15_ = XLDS(0x1f6e410ull, 16);
    goto L_1a11a1a;
L_1a11a1a:
    x6_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x14_;
    x9_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x11_);
    x2_ = x14_;
    x8_ = x15_;
    x_SUBPS(&x2_, x9_);
    x_SHUFPS(&x8_, x15_, 85);
    x0_ = x15_;
    x4_ = x14_;
    x_SHUFPS(&x0_, x15_, 0);
    x_SUBPS(&x4_, x6_);
    x_MULPS(&x0_, x3_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 170);
    x7_ = x12_;
    x_MULPS(&x8_, x2_);
    x5_ = x10_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x7_, x12_, 85);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x7_, x2_);
    x_SHUFPS(&x5_, x10_, 85);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x8_, x1_);
    x_MULPS(&x5_, x2_);
    x2_ = x6_;
    x1_ = x12_;
    x_ADDPS(&x7_, x0_);
    x_UNPCKLPS(&x2_, x14_);
    x_SHUFPS(&x1_, x12_, 170);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x4_);
    x_UNPCKHPS(&x6_, x14_);
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x8_, 16);
    x0_ = x11_;
    x_UNPCKHPS(&x11_, x9_);
    x_ADDPS(&x7_, x1_);
    x_UNPCKLPS(&x0_, x9_);
    x11_.q[1] = x6_.q[0];
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 170);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x20ull), x7_, 16);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x1_.q[1] = x2_.q[0];
    x2_.q[0] = x0_.q[1];
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 85);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x6_, x7_);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x5_);
    x0_ = x2_;
    XST((R(5)+0x30ull), x5_, 16);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, XLD((R(5)), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 0);
    x_ADDPS(&x6_, x2_);
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 85);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x6_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x0_, x8_);
    x4_ = x3_;
    ST32((R(5)+0x128ull), 0x3f800000ull);
    x_SHUFPS(&x11_, x11_, 170);
    x7_ = x3_;
    x_MULPS(&x11_, x5_);
    x9_ = x6_;
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x4_, x3_, 201);
    x_SHUFPS(&x7_, x3_, 210);
    x_SHUFPS(&x9_, x6_, 210);
    x5_ = x7_;
    x_SHUFPS(&x6_, x6_, 201);
    x0_ = x9_;
    x_ADDPS(&x2_, x11_);
    x11_ = x6_;
    x_ADDPS(&x2_, x13_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 201);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x5_, x1_);
    x_SHUFPS(&x2_, x2_, 210);
    x_MULPS(&x11_, x2_);
    x_SUBPS(&x11_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x3_);
    x3_ = XLD((R(5)+0x128ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x_DIVPS(&x3_, x0_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a11c4e; }
    goto L_1a11bf2;
L_1a11bf2:
    x13_ = x11_;
    x_MULPS(&x4_, x9_);
    x_SHUFPS(&x13_, x11_, 85);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x0_ = x14_;
    memcpy(&x0_, &x1_, 4);
    x_MULPS(&x7_, x6_);
    x_SHUFPS(&x5_, x5_, 85);
    x2_ = x3_;
    x_MULPS(&x2_, x11_);
    memcpy(&x13_, &x5_, 4);
    x_SHUFPS(&x13_, x0_, 65);
    x_SUBPS(&x4_, x7_);
    x_SHUFPS(&x11_, x11_, 170);
    x0_ = x14_;
    memcpy(&x11_, &x1_, 4);
    x_MULPS(&x13_, x3_);
    x_SHUFPS(&x4_, x4_, 170);
    memcpy(&x0_, &x4_, 4);
    x_SHUFPS(&x11_, x0_, 65);
    x_MULPS(&x11_, x3_);
    goto L_1a11c65;
L_1a11c4e:
    x11_ = XLDS(0x1f6e800ull, 16);
    x13_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    goto L_1a11c65;
L_1a11c65:
    x7_ = XLD((R(5)+0x20ull), 16);
    x9_ = x8_;
    x5_ = XLD((R(5)+0x30ull), 16);
    x0_ = x8_;
    x4_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x5_;
    x_SHUFPS(&x0_, x8_, 0);
    x1_ = x8_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x11_);
    x_SHUFPS(&x6_, x5_, 85);
    x_SHUFPS(&x9_, x8_, 85);
    x8_ = x7_;
    x_SHUFPS(&x8_, x7_, 85);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_MULPS(&x9_, x13_);
    x_MULPS(&x8_, x13_);
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x9_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x9_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x2_);
    x2_ = x5_;
    x_ADDPS(&x8_, x1_);
    x_UNPCKLPS(&x2_, x14_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x11_);
    x0_ = x4_;
    x_UNPCKHPS(&x5_, x14_);
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKHPS(&x4_, x7_);
    x3_ = x0_;
    x_ADDPS(&x6_, x1_);
    x4_.q[1] = x5_.q[0];
    x3_.q[1] = x2_.q[0];
    x7_ = x9_;
    x2_.q[0] = x0_.q[1];
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 170);
    x0_ = x9_;
    x_MULPS(&x1_, x4_);
    x5_ = x8_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x7_, x9_, 85);
    x_SHUFPS(&x5_, x8_, 85);
    XSTS((R(4)+0x40ull), x4_, 16);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x5_, x2_);
    x_ADDPS(&x7_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x7_, x1_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 170);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x5_, x0_);
    x4_ = x6_;
    x0_ = x6_;
    x_SHUFPS(&x4_, x6_, 85);
    x_ADDPS(&x7_, x15_);
    x_SHUFPS(&x0_, x6_, 0);
    x_ADDPS(&x5_, x1_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x3_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 170);
    x_ADDPS(&x5_, x12_);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    R(11) = (R(4)+0x208ull);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x0_ = x9_;
    x15_ = XLD((R(11)+0xffffffffffffff38ull), 16);
    x2_ = x6_;
    x_UNPCKLPS(&x0_, x8_);
    x_ADDPS(&x4_, x1_);
    x_UNPCKHPS(&x9_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x1_ = x0_;
    XST((R(14)+0x228ull), x1_, 4);
    x_UNPCKLPS(&x2_, x14_);
    x1_.q[1] = x2_.q[0];
    x2_.q[0] = x0_.q[1];
    x_ADDPS(&x4_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(14)+0x22cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_UNPCKHPS(&x6_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    x9_.q[1] = x6_.q[0];
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(14)+0x230ull), x1_, 4);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(14)+0x238ull), x0_, 4);
    x0_ = x9_;
    XST((R(14)+0x234ull), x2_, 4);
    x_SHUFPS(&x0_, x9_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(14)+0x23cull), x2_, 4);
    XST((R(14)+0x244ull), x0_, 4);
    x0_ = x7_;
    XST((R(14)+0x240ull), x9_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x9_, x9_, 170);
    XST((R(14)+0x248ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(14)+0x250ull), x0_, 4);
    x0_ = x5_;
    XST((R(14)+0x24cull), x7_, 4);
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(14)+0x254ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(14)+0x25cull), x0_, 4);
    x0_ = x4_;
    XST((R(14)+0x258ull), x5_, 4);
    x_SHUFPS(&x0_, x4_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    XST((R(14)+0x260ull), x5_, 4);
    XST((R(14)+0x268ull), x0_, 4);
    x0_ = x1_;
    XST((R(14)+0x264ull), x4_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    XST((R(14)+0x26cull), x4_, 4);
    XST((R(14)+0x274ull), x0_, 4);
    x0_ = x13_;
    XST((R(14)+0x270ull), x1_, 4);
    x_SHUFPS(&x0_, x13_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(14)+0x278ull), x1_, 4);
    XST((R(14)+0x27cull), x13_, 4);
    XST((R(14)+0x280ull), x0_, 4);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_SHUFPS(&x13_, x13_, 170);
    XST((R(14)+0x284ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(14)+0x288ull), x11_, 4);
    x_SHUFPS(&x11_, x11_, 170);
    XST((R(14)+0x290ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(14)+0x28cull), x0_, 4);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a11f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a11f80:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(2)+0x1b0ull));
    R(10) = R(2);
    R(14) = LD64((R(2)+0x1c0ull));
    R(3) = LD64((R(2)+0x1c8ull));
    R(2) = LD64((R(8)+0x18ull));
    R(5) = (uint32_t)(LD32((R(10)+0x1b8ull)));
    R(9) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(8)+0x40ull));
    STS64((R(4)+0x8ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a125d1; }
    goto L_1a11fcc;
L_1a11fcc:
    ST64((R(0)+0x8ull), R(6));
    { uint64_t a_ = R(3), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = (R(5)*2);
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    R(12) = (R(11)+0x50ull);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(13) = (R(9)+0x18ull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(11) = (R(14)+0x7cull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(0) = (R(5)*4);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x70ull), x10_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(2);
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = (R(5)*4);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x10ull), R(1));
    goto L_1a12080;
L_1a12080:
    R(0) = LD64((R(10)+0x130ull));
    x11_ = XLD((R(13)+0xfffffffffffffff8ull), 4);
    x15_ = XLD((R(13)), 4);
    x0_ = x11_;
    x5_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x28ull), 4));
    x3_ = x5_;
    x_MULSS(&x0_, XLD((R(15)+R(0)+0x24ull), 4));
    x4_ = x5_;
    x_MULSS(&x3_, XLD((R(15)+R(0)+0x30ull), 4));
    x2_ = x11_;
    x_MULSS(&x2_, XLD((R(15)+R(0)+0x2cull), 4));
    x8_ = x15_;
    x_MULSS(&x4_, XLD((R(15)+R(0)+0x34ull), 4));
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x5_, XLD((R(15)+R(0)+0x38ull), 4));
    x9_ = x15_;
    x14_ = XLD((R(13)+0xffffffffffffffecull), 4);
    x_ADDSS(&x1_, x4_);
    x12_ = XLD((R(13)+0xffffffffffffffe8ull), 4);
    x10_ = x15_;
    x13_ = XLD((R(15)+R(0)), 4);
    x_ADDSS(&x2_, x5_);
    x6_ = XLD((R(15)+R(0)+0x4ull), 4);
    x3_ = x14_;
    x_MULSS(&x3_, XLD((R(15)+R(0)+0xcull), 4));
    x4_ = x14_;
    x_MULSS(&x4_, XLD((R(15)+R(0)+0x10ull), 4));
    x5_ = x14_;
    x7_ = XLD((R(15)+R(0)+0x8ull), 4);
    x_MULSS(&x5_, XLD((R(15)+R(0)+0x14ull), 4));
    x_MULSS(&x8_, XLD((R(15)+R(0)+0x3cull), 4));
    x_MULSS(&x9_, XLD((R(15)+R(0)+0x40ull), 4));
    x_MULSS(&x10_, XLD((R(15)+R(0)+0x44ull), 4));
    x_ADDSS(&x8_, x0_);
    x0_ = XLD((R(13)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x9_, x1_);
    x1_ = x0_;
    XSTS((R(4)+0x110ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x18ull), 4));
    x_ADDSS(&x10_, x2_);
    x2_ = x13_;
    x_MULSS(&x13_, x11_);
    XSTS((R(4)+0x118ull), x1_, 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(15)+R(0)+0x20ull), 4));
    XSTS((R(4)), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x12_);
    XSTS((R(4)+0x108ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x3_);
    x_MULSS(&x7_, x15_);
    x3_ = XLDS((R(4)+0x118ull), 4);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(13)+0xfffffffffffffffcull), 4);
    x_MULSS(&x6_, x5_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(15)+R(0)+0x10ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = XLDS((R(4)), 4);
    x_ADDSS(&x13_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x108ull), 4);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(15)+R(0)+0xcull), 4));
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x13_, x7_);
    x_ADDSS(&x2_, x9_);
    x_ADDSS(&x1_, x10_);
    XSTS((R(4)+0x118ull), x3_, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)), x2_, 4);
    XSTS((R(4)+0x108ull), x1_, 4);
    x1_ = x15_;
    x_MULSS(&x15_, XLD((R(15)+R(0)+0x20ull), 4));
    x2_ = x14_;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x14ull), 4));
    x3_ = x14_;
    x_XORPS(&x6_, x6_);
    x_MULSS(&x14_, XLD((R(15)+R(0)+0x5cull), 4));
    x_ADDSS(&x4_, x1_);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x8_, x8_);
    x_MULSS(&x5_, XLD((R(15)+R(0)+0x1cull), 4));
    x_XORPS(&x9_, x9_);
    x_MULSS(&x11_, XLD((R(15)+R(0)+0x18ull), 4));
    x_XORPS(&x10_, x10_);
    x_MULSS(&x2_, XLD((R(15)+R(0)+0x54ull), 4));
    x_ADDSS(&x5_, x11_);
    x_MULSS(&x3_, XLD((R(15)+R(0)+0x58ull), 4));
    x_XORPS(&x11_, x11_);
    x_ADDSS(&x5_, x15_);
    x15_ = XLDS((R(4)+0x110ull), 4);
    x0_ = x15_;
    x1_ = x15_;
    x_MULSS(&x0_, XLD((R(15)+R(0)+0x60ull), 4));
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x64ull), 4));
    x_MULSS(&x15_, XLD((R(15)+R(0)+0x68ull), 4));
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(15)+R(0)+0x48ull), 4));
    XSTS((R(4)+0x110ull), x1_, 4);
    x1_ = x12_;
    x_MULSS(&x12_, XLD((R(15)+R(0)+0x50ull), 4));
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x1_, XLD((R(15)+R(0)+0x4cull), 4));
    R(0) = (uint32_t)(LD32((R(3)+0xfffffffffffffffcull)));
    x_ADDSS(&x12_, x14_);
    x14_ = XLDS((R(4)+0x4ull), 4);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 4);
    R(14) = (R(8)+R(0)*4);
    x_ADDSS(&x15_, x12_);
    x12_ = XLDS((R(4)+0x118ull), 4);
    x_ADDSS(&x12_, XLD((R(1)+R(13)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x14_, x13_);
    x13_ = XLDS((R(4)), 4);
    x_ADDSS(&x13_, XLD((R(1)+R(13)+0xffffffffffffffecull), 4));
    x_ADDSS(&x15_, x5_);
    x_ADDSS(&x0_, x4_);
    x4_ = XLDS((R(4)+0x108ull), 4);
    x_ADDSS(&x4_, XLD((R(1)+R(13)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x14_, XLD((R(1)+R(13)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x15_, XLD((R(1)+R(13)), 4));
    x_ADDSS(&x0_, XLD((R(1)+R(13)+0xfffffffffffffffcull), 4));
    XSTS((R(4)+0x108ull), x4_, 4);
    XSTS((R(4)+0x110ull), x0_, 4);
    { uint64_t a_ = LD8((R(3))), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a12481; }
    goto L_1a1238c;
L_1a1238c:
    goto L_1a12390;
L_1a12390:
    x5_ = XLD((R(14)+R(9)*4), 4);
    R(1) = (R(9)+R(9)*2);
    R(0) = LD64((R(10)+0x160ull));
    x3_ = x0_;
    x0_ = x14_;
    x1_ = x15_;
    x2_ = x13_;
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(9)+R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x5_, x3_);
    XST((R(11)+R(9)*4+0x8ull), x5_, 4);
    x4_ = x5_;
    { uint64_t a_ = R(0), b_ = LD64((R(10)+0x170ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x5_;
    x3_ = x5_;
    x2_ = x5_;
    x1_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x11_, x2_);
    R(0) = (uint32_t)(LD8((R(3))));
    x0_ = XLDS((R(4)+0x110ull), 4);
    x_ADDSS(&x6_, x1_);
    x4_ = XLDS((R(4)+0x108ull), 4);
    x_ADDSS(&x8_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1246cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a12390; }
    goto L_1a12472;
L_1a12472:
    R(2) = LDS64((R(4)+0x8ull));
    R(1) = LDS64((R(4)+0x10ull));
    R(8) = LDS64((R(4)+0x18ull));
    goto L_1a12481;
L_1a12481:
    x1_ = XLD((R(11)), 4);
    x_ADDSS(&x8_, x4_);
    x4_ = XLD((R(11)+0x4ull), 4);
    x_ADDSS(&x10_, x0_);
    x2_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x7_, x13_);
    R(0) = (uint32_t)(LD32((R(12))));
    x_ADDSS(&x6_, x12_);
    x0_ = x4_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x9_, x14_);
    x3_ = x1_;
    x_ADDSS(&x11_, x15_);
    x_MULSS(&x0_, x7_);
    { uint64_t a_ = R(12), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULSS(&x3_, x8_);
    { uint64_t a_ = R(15), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x4_, x6_);
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x9_, x3_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x4_, x0_);
    x_ADDSS(&x6_, XLD((R(0)), 4));
    x_ADDSS(&x7_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x10_, x4_);
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    x_ADDSS(&x9_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x10_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x11_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x10ull), x9_, 4);
    XST((R(0)+0x14ull), x10_, 4);
    XST((R(0)+0x18ull), x11_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1255dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a12080; }
    goto L_1a12563;
L_1a12563:
    x15_ = XLDS((R(4)+0x20ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xc0ull));
    R(13) = LDS64((R(4)+0xc8ull));
    R(12) = LDS64((R(4)+0xd0ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(6) = LDS64((R(4)+0x100ull));
    goto L_1a125d1;
L_1a125d1:
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a125e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1a125e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x80ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = R(9);
    R(4) -= 8; STS64(R(4), 0x1a12622ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0xb0ull);
    R(8) = (uint32_t)(0x80ull);
    R(4) -= 8; STS64(R(4), 0x1a12637ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(0x4ull);
    R(15) = (R(3)+0xccull);
    STS64((R(4)+0x20ull), R(0));
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a12650;
L_1a12650:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1265e; }
    goto L_1a12658;
L_1a12658:
    { uint64_t a_ = LD8((R(15)+0xffffffffffffffd8ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a12661; }
    goto L_1a1265e;
L_1a1265e:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a12661;
L_1a12661:
    R(5) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a12705; }
    goto L_1a1266c;
L_1a1266c:
    R(11) = (uint32_t)(LD32((R(15)+0xfffffffffffffffcull)));
    R(8) = R(14);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1a12680;
L_1a12680:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { uint64_t a_ = LD8((R(9)+R(6)+0xb01ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a126a1; }
    goto L_1a12692;
L_1a12692:
    { uint64_t a_ = LD16((R(9)+R(6)+0xb02ull)), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a126a1; }
    goto L_1a1269d;
L_1a1269d:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a126a3;
L_1a126a1:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a126a3;
L_1a126a3:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*4+0x1c80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a126eb; }
    goto L_1a126ae;
L_1a126ae:
    R(2) = (uint32_t)(LD32((R(4)+R(8)+0x30ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a126eb; }
    goto L_1a126c6;
L_1a126c6:
    R(0) = (uint32_t)(LD32((R(4)+R(8)+0xb0ull)));
    R(2) = (uint32_t)(LD16((R(9)+R(6)+0xb02ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(4)+R(8)+0xb0ull), (uint64_t)(uint32_t)R(1));
    goto L_1a126eb;
L_1a126eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a126f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a12680; }
    goto L_1a126f8;
L_1a126f8:
    R(7) = LDS64((R(4)+0x180ull));
    R(0) = LDS64((R(4)+0x20ull));
    goto L_1a12705;
L_1a12705:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(7)), (uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x180ull), R(7));
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a1272eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a12650; }
    goto L_1a12734;
L_1a12734:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a127f0; }
    goto L_1a12746;
L_1a12746:
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x3_ = x1_;
    x4_ = x1_;
    x2_ = x1_;
    goto L_1a12760;
L_1a12760:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 16);
    x_PADDD(&x0_, x1_);
    x1_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0xb0ull), 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_PADDD(&x0_, x4_);
    x4_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0x30ull), 16);
    x_PADDD(&x0_, x3_);
    x3_ = x0_;
    x0_ = XLD((R(4)+R(0)*4+0xb0ull), 16);
    x_PADDD(&x0_, x2_);
    x2_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a127a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a12760; }
    goto L_1a127ab;
L_1a127ab:
    x_PADDD(&x2_, x4_);
    x_PADDD(&x3_, x1_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x2_, x0_);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x2_, x0_);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x3_, x0_);
    R(3) = (uint32_t)((uint32_t)x2_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x3_, x0_);
    R(11) = (uint32_t)((uint32_t)x3_.q[0]);
    goto L_1a127f0;
L_1a127f0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a12865; }
    goto L_1a127fe;
L_1a127fe:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a12845; }
    goto L_1a12808;
L_1a12808:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(2)+R(0)*2));
    goto L_1a12821;
L_1a12821:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(4)+R(1)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(4)+R(1)+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(4)+R(1)+0x34ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(4)+R(1)+0xb4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1a12843ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1a12821; }
    goto L_1a12845;
L_1a12845:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a12858; }
    goto L_1a1284a;
L_1a1284a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(4)+R(0)*4+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(4)+R(0)*4+0xb0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a12858;
L_1a12858:
    R(0) = (uint32_t)((R(8)+R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(10)+R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1a12865;
L_1a12865:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)0xe0ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)0xb0ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)0x110ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a12887; }
    goto L_1a12880;
L_1a12880:
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a12887;
L_1a12887:
    R(3) = LDS64((R(4)+0x170ull));
    R(0) = (uint32_t)((R(1)+0xfull));
    R(1) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1a128c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a128c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(2);
    { uint64_t a_ = LD8((R(8)+0x4cull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a12be3; }
    goto L_1a128da;
L_1a128da:
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(1)+0x210ull));
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x30ull), x13_, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x1e0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1a12930;
L_1a12930:
    R(0) = (R(11)+R(11)*2);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+0x10ull), 4);
    x11_ = XLD((R(1)+0xcull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x30ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(9)+0x34ull), 4));
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(9)+0x24ull), 4));
    x10_ = x11_;
    x_MULSS(&x2_, XLD((R(9)+0x38ull), 4));
    x5_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(9)+0x3cull), 4));
    x6_ = x0_;
    x_MULSS(&x6_, XLD((R(9)+0x1cull), 4));
    x7_ = x0_;
    x_MULSS(&x7_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x9_, x3_);
    x12_ = XLD((R(1)+0x4ull), 4);
    x4_ = x5_;
    x15_ = XLD((R(1)), 4);
    x3_ = x0_;
    x_MULSS(&x11_, XLD((R(9)+0x2cull), 4));
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(9)+0xcull), 4));
    x13_ = x15_;
    x_MULSS(&x13_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x11_, x2_);
    x_MULSS(&x3_, XLD((R(9)+0x18ull), 4));
    x14_ = x15_;
    x_MULSS(&x14_, XLD((R(9)+0x4ull), 4));
    x2_ = x12_;
    x_MULSS(&x10_, XLD((R(9)+0x28ull), 4));
    x_MULSS(&x2_, XLD((R(9)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(9)+0x40ull), 4));
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x5_, XLD((R(9)+0x44ull), 4));
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(1)+0x10ull), 4);
    x1_ = x12_;
    x_MULSS(&x1_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x10_, x4_);
    XSTS((R(4)), x9_, 4);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x13_, x7_);
    x9_ = x15_;
    x_MULSS(&x9_, XLD((R(9)), 4));
    x_ADDSS(&x14_, x1_);
    x7_ = x2_;
    x_MULSS(&x7_, XLD((R(9)+0x4ull), 4));
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x14_, x6_);
    x_ADDSS(&x13_, x11_);
    x0_ = x9_;
    x9_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x0_, x3_);
    x6_ = x9_;
    x3_ = XLD((R(1)+0x14ull), 4);
    x_ADDSS(&x14_, x10_);
    x_MULSS(&x6_, XLD((R(9)+0xcull), 4));
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_ADDSS(&x0_, XLDS((R(4)), 4));
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x9_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(9)+0x10ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x0_ = x12_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, XLD((R(9)+0x20ull), 4));
    x1_ = x12_;
    x8_ = XLD((R(1)+0x8ull), 4);
    x_ADDSS(&x9_, x2_);
    x_MULSS(&x0_, XLD((R(9)+0x54ull), 4));
    x2_ = x15_;
    x_MULSS(&x2_, XLD((R(9)+0x48ull), 4));
    x4_ = x8_;
    x_MULSS(&x1_, XLD((R(9)+0x58ull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x12_, XLD((R(9)+0x5cull), 4));
    x5_ = x8_;
    x_MULSS(&x4_, XLD((R(9)+0x60ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x5_, XLD((R(9)+0x64ull), 4));
    x3_ = x15_;
    x_MULSS(&x3_, XLD((R(9)+0x4cull), 4));
    x_MULSS(&x15_, XLD((R(9)+0x50ull), 4));
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x8_, XLD((R(9)+0x68ull), 4));
    x_ADDSS(&x3_, x1_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x15_, x12_);
    XST((R(2)+R(10)), x0_, 4);
    x_ADDSS(&x7_, x2_);
    XST((R(2)+R(10)+0x4ull), x14_, 4);
    XST((R(2)+R(10)+0x8ull), x13_, 4);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x15_, x8_);
    XST((R(2)+R(10)+0x10ull), x7_, 4);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x9_, x15_);
    XST((R(2)+R(10)+0x14ull), x6_, 4);
    XST((R(2)+R(10)+0x18ull), x9_, 4);
    R(0) = (uint32_t)(LD8((R(8)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a12b8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a12930; }
    goto L_1a12b90;
L_1a12b90:
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(7) = LDS64((R(4)+0xb0ull));
    R(3) = LDS64((R(4)+0xc0ull));
    goto L_1a12be3;
L_1a12be3:
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a12bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a12bf0:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x20ull), R(15));
    R(10) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(8) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(15) = R(1);
    R(11) = (uint32_t)(LD8((R(10)+0x4cull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a12e33; }
    goto L_1a12c2f;
L_1a12c2f:
    x5_ = XLD((R(9)+0x4ull), 4);
    R(7) = (R(4));
    x6_ = XLD((R(9)), 4);
    R(1) = (R(8)+0x38ull);
    x7_ = XLD((R(9)+0x8ull), 4);
    { uint64_t a_ = R(2), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x8_ = XLD((R(9)+0x14ull), 4);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x9_ = XLD((R(9)+0x10ull), 4);
    ST64((R(0)+0x8ull), R(5));
    R(5) = (R(0)+0xffffffffffffff80ull);
    ST64((R(0)+0x10ull), R(6));
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    ST64((R(0)+0x18ull), R(14));
    R(6) = (R(4)+0x4ull);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(14) = (R(0)+0xffffffffffffff84ull);
    x10_ = XLD((R(9)+0x18ull), 4);
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((R(0)*4));
    goto L_1a12ca0;
L_1a12ca0:
    x3_ = x9_;
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffccull), 4));
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffd0ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x4_ = x9_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffc8ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x0_, x3_);
    x3_ = x9_;
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    XST((R(2)+R(7)+0xffffffffffffff78ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x4_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_SUBSS(&x0_, x4_);
    x4_ = x9_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    XST((R(2)+R(6)+0xffffffffffffff78ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x38ull), 4));
    x_SUBSS(&x0_, x3_);
    XST((R(2)+R(5)+0xffffffffffffff78ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0x3cull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    x_SUBSS(&x0_, x4_);
    XST((R(2)+R(14)+0xffffffffffffff78ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a12e0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a12ca0; }
    goto L_1a12e15;
L_1a12e15:
    x10_ = XLDS((R(4)+0x20ull), 16);
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0x98ull));
    R(5) = LDS64((R(4)+0x90ull));
    goto L_1a12e33;
L_1a12e33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a12ee6; }
    goto L_1a12e3c;
L_1a12e3c:
    x4_ = XLD((R(9)+0x4ull), 4);
    R(1) = (R(8)+0x18ull);
    x5_ = XLD((R(9)), 4);
    R(2) = (R(4));
    x6_ = XLD((R(9)+0x8ull), 4);
    x7_ = XLD((R(9)+0x14ull), 4);
    x8_ = XLD((R(9)+0x10ull), 4);
    x9_ = XLD((R(9)+0x18ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(2)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(4));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1a12e81;
L_1a12e81:
    x0_ = x7_;
    x1_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x2_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(8)+R(2)+0x84ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x0_, x3_);
    XST((R(2)), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a12ee4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a12e81; }
    goto L_1a12ee6;
L_1a12ee6:
    R(0) = (uint32_t)(LDS32((R(4)+0xb8ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x9_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (R(0)+R(0)*8);
    R(0) = LD64((R(15)+0x1f0ull));
    R(15) = LDS64((R(4)+0xa8ull));
    R(7) = (R(0)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a12f79; }
    goto L_1a12f22;
L_1a12f22:
    R(11) = LDS64((R(4)+0xb0ull));
    goto L_1a12f30;
L_1a12f30:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_XORPS(&x1_, x1_);
    ST32((R(11)+R(9)*4), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD8((R(10)+0x4cull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a12f6e; }
    goto L_1a12f43;
L_1a12f43:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(9)+R(2)*2);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(7)+R(1)*4), 4);
    x_MULSS(&x0_, XLD((R(4)+R(2)*4), 4));
    x_ADDSS(&x1_, x0_);
    XST((R(11)+R(9)*4), x1_, 4);
    R(0) = (uint32_t)(LD8((R(10)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a12f6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a12f43; }
    goto L_1a12f6e;
L_1a12f6e:
    R(0) = (uint32_t)(LD8((R(10)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a12f77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a12f30; }
    goto L_1a12f79;
L_1a12f79:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a12f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x2_ = c->x[2], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a12f90:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(14) = R(2);
    R(7) = LD64((R(8)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a130d1; }
    goto L_1a12fb3;
L_1a12fb3:
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    R(5) = (R(7)+0x4ull);
    ST64((R(0)+0x18ull), R(15));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    goto L_1a12fe0;
L_1a12fe0:
    R(3) = LD64((R(14)+0x1b0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a12ff1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x8_ = XLD((R(5)+0x4ull), 4);
    x0_ = x5_;
    x4_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x7_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x80ull), 4));
    x6_ = x4_;
    x_MULSS(&x7_, XLD((R(0)+0x7cull), 4));
    x2_ = x5_;
    x_MULSS(&x6_, XLD((R(0)+0x80ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x78ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x78ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0xcull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0x7cull), 4));
    R(0) = (uint32_t)(LD32((R(15)+R(3)+0x50ull)));
    { uint64_t a_ = R(15), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, XLD((R(5)+0x10ull), 4));
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x_ADDSS(&x5_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, XLD((R(5)+0x14ull), 4));
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    x_ADDSS(&x7_, XLD((R(0)+0x10ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(0)+0x18ull), 4));
    XST((R(0)+0x10ull), x7_, 4);
    XST((R(0)+0x14ull), x6_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a130a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x2_ = c->x[2]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a12fe0; }
    goto L_1a130af;
L_1a130af:
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(15) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
    goto L_1a130d1;
L_1a130d1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)), R(0));
    ST64((R(7)+0x8ull), R(0));
    ST64((R(7)+0x10ull), R(0));
    ST64((R(7)+0x18ull), R(0));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a130f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a130f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x140ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(8)+0x8ull));
    R(14) = R(2);
    R(2) = (uint32_t)(LD32((R(2)+0x1b8ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(8)));
    R(12) = LD64((R(8)+0x10ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLD((R(14)+0x1d8ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = LD64((R(14)+0x1e8ull));
    x14_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x70ull), x15_, 16);
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x40ull), R(1));
    if (CC_NE(&F)) { goto L_1a1352b; }
    goto L_1a1318f;
L_1a1318f:
    R(0) = LD64((R(8)+0x18ull));
    x0_ = XLD((R(14)+0x270ull), 4);
    x5_ = XLD((R(14)+0x264ull), 4);
    x6_ = XLD((R(14)+0x268ull), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    x7_ = XLD((R(14)+0x26cull), 4);
    x1_ = XLD((R(14)+0x274ull), 4);
    x4_ = XLD((R(14)+0x260ull), 4);
    x2_ = XLD((R(14)+0x258ull), 4);
    x3_ = XLD((R(14)+0x25cull), 4);
    x12_ = XLD((R(14)+0x254ull), 4);
    x10_ = XLD((R(14)+0x24cull), 4);
    x11_ = XLD((R(14)+0x250ull), 4);
    x13_ = XLD((R(14)+0x230ull), 4);
    x15_ = XLD((R(14)+0x228ull), 4);
    x14_ = XLD((R(14)+0x22cull), 4);
    XSTS((R(4)+0x168ull), x0_, 4);
    x0_ = XLD((R(14)+0x278ull), 4);
    XSTS((R(4)+0x178ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x0_ = XLD((R(14)+0x234ull), 4);
    XSTS((R(4)+0x170ull), x1_, 4);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x12_, x4_);
    x1_ = XLD((R(14)+0x238ull), 4);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(14)+0x23cull), 4);
    x4_ = XLD((R(14)+0x244ull), 4);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(14)+0x240ull), 4);
    x_ADDSS(&x12_, x7_);
    x7_ = XLD((R(0)), 4);
    x_ADDSS(&x10_, x5_);
    x_MULSS(&x0_, x8_);
    x5_ = XLD((R(14)+0x248ull), 4);
    x_ADDSS(&x11_, x6_);
    x6_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x5_, x9_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x4_, x9_);
    x_MULSS(&x13_, x7_);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x14_, x7_);
    x_ADDSS(&x15_, x0_);
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x13_, x2_);
    x2_ = XLD((R(0)+0x10ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0x228ull), 4));
    x_ADDSS(&x15_, x3_);
    x3_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x14_, x4_);
    x_ADDSS(&x13_, x5_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(14)+0x230ull), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(14)+0x22cull), 4));
    x_ADDSS(&x15_, x10_);
    x4_ = x6_;
    x_ADDSS(&x14_, x11_);
    x_MULSS(&x4_, XLD((R(14)+0x238ull), 4));
    x_ADDSS(&x13_, x12_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(14)+0x234ull), 4));
    x_ADDSS(&x5_, x1_);
    x1_ = x3_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x2_, XLD((R(14)+0x240ull), 4));
    x_MULSS(&x1_, XLD((R(14)+0x23cull), 4));
    x_MULSS(&x3_, XLD((R(14)+0x248ull), 4));
    x_MULSS(&x6_, XLD((R(14)+0x244ull), 4));
    x_ADDSS(&x4_, x1_);
    x0_ = XLD((R(14)+0x27cull), 4);
    x1_ = XLD((R(14)+0x280ull), 4);
    x10_ = XLD((R(14)+0x28cull), 4);
    x_ADDSS(&x6_, x2_);
    x2_ = XLD((R(14)+0x284ull), 4);
    x11_ = XLD((R(14)+0x290ull), 4);
    x12_ = XLDS((R(4)+0x178ull), 4);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x6_, x3_);
    x3_ = XLD((R(14)+0x288ull), 4);
    x_MULSS(&x2_, x8_);
    x8_ = XLDS((R(4)+0x168ull), 4);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x11_, x9_);
    x_MULSS(&x10_, x9_);
    x9_ = XLDS((R(4)+0x170ull), 4);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x12_, x7_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x9_, x1_);
    x_XORPS(&x14_, x0_);
    x_XORPS(&x15_, x0_);
    XST((R(1)+0x4ull), x14_, 4);
    x_ADDSS(&x12_, x2_);
    x14_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x8_, x3_);
    XST((R(1)), x15_, 4);
    x_XORPS(&x13_, x0_);
    XST((R(1)+0x8ull), x13_, 4);
    x_ADDSS(&x9_, x10_);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(9));
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x12_, x6_);
    x_XORPS(&x8_, x0_);
    XST((R(1)+0x10ull), x8_, 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x_XORPS(&x9_, x0_);
    XST((R(1)+0x14ull), x9_, 4);
    x1_ = x8_;
    x_XORPS(&x12_, x0_);
    x2_ = x8_;
    XST((R(1)+0x18ull), x12_, 4);
    x0_ = x8_;
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(9));
    x3_ = x8_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x4_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x5_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(6)), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x8ull), 4));
    XST((R(6)), x0_, 4);
    XST((R(6)+0x4ull), x1_, 4);
    XST((R(6)+0x8ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(6)+0x10ull), 4));
    x_ADDSS(&x4_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x5_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x10ull), x3_, 4);
    XST((R(6)+0x14ull), x4_, 4);
    XST((R(6)+0x18ull), x5_, 4);
    goto L_1a1352b;
L_1a1352b:
    R(0) = LD64((R(8)+0x38ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(8)+0x30ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1391e; }
    goto L_1a13551;
L_1a13551:
    x15_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x138ull), R(3));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x130ull), R(5));
    x_XORPS(&x9_, x9_);
    STS64((R(4)+0x128ull), R(7));
    R(5) = (uint32_t)(0x58ull);
    STS64((R(4)+0x120ull), R(13));
    R(7) = (R(1)+0x34ull);
    STS64((R(4)+0x118ull), R(15));
    R(15) = (uint32_t)((R(0)+0x4bull));
    STS64((R(4)+0x170ull), 0x50ull);
    STS64((R(4)+0x178ull), R(5));
    goto L_1a135b0;
L_1a135b0:
    R(3) = LD64((R(14)+0x1b0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a135c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_19bd030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(3)+R(5)+0x50ull)));
    R(9) = (R(4)+0x50ull);
    R(13) = LD64((R(3)+R(5)+0x48ull));
    R(2) = R(0);
    R(5) = LDS64((R(4)+0x170ull));
    x2_ = XLD((R(0)+0x7cull), 4);
    x6_ = XLD((R(0)+0x80ull), 4);
    x_XORPS(&x2_, x14_);
    x7_ = XLD((R(0)+0x78ull), 4);
    x_XORPS(&x6_, x14_);
    { uint64_t a_ = R(5), b_ = LD64((R(14)+0x1c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x0_ = x6_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x7_, x14_);
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = x2_;
    R(8) = R(5);
    STS32((R(4)+0x5cull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(5)+0x48ull)));
    STS32((R(4)+0x6cull), 0x0ull);
    x4_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x1_ = XLD((R(1)), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x1_);
    x0_ = x7_;
    XSTS((R(4)+0x50ull), x1_, 4);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x2_);
    XSTS((R(4)+0x54ull), x3_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x60ull), x5_, 4);
    x_ADDSS(&x7_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    R(1) = LDS64((R(4)+0x30ull));
    XSTS((R(4)+0x68ull), x7_, 4);
    R(3) = (R(1)+R(0)*4);
    XSTS((R(4)+0x64ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x168ull)));
    R(1) = LDS64((R(4)+0x160ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1a136b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a12bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0x48ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0x48ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = x9_;
    x7_ = x9_;
    x10_ = x9_;
    x11_ = x9_;
    x12_ = x9_;
    x13_ = x9_;
    R(8) = (R(1)+R(0)*4);
    { uint64_t a_ = LD8((R(5)+0x4cull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a137ae; }
    goto L_1a136e5;
L_1a136e5:
    goto L_1a136f0;
L_1a136f0:
    x2_ = XLD((R(13)+0x108ull), 4);
    x1_ = x8_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSS(&x1_, XLD((R(3)+R(0)*4), 4));
    x3_ = XLD((R(8)+R(0)*4), 4);
    x_ADDSS(&x1_, x3_);
    x0_ = x1_;
    x_ANDPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1a13738; }
    goto L_1a1371a;
L_1a1371a:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    x1_ = x2_;
    if (CC_AE(&F)) { goto L_1a13727; }
    goto L_1a13723;
L_1a13723:
    x_XORPS(&x1_, x14_);
    goto L_1a13727;
L_1a13727:
    x0_ = x1_;
    x_SUBSS(&x0_, x3_);
    x_DIVSS(&x0_, x8_);
    XST((R(3)+R(0)*4), x0_, 4);
    goto L_1a13738;
L_1a13738:
    XST((R(8)+R(0)*4), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x3_ = XLD((R(3)+R(0)*4), 4);
    R(0) = (R(0)+R(0)*2);
    R(1) = (R(15)+R(0)*8);
    x1_ = x3_;
    R(0) = LD64((R(14)+0x160ull));
    x0_ = x3_;
    x2_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(1)+R(0)), 4));
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x10_, x0_);
    x1_ = x3_;
    x_MULSS(&x1_, XLD((R(1)+R(0)+0xcull), 4));
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+R(0)+0x10ull), 4));
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x3_, XLD((R(1)+R(0)+0x14ull), 4));
    x_ADDSS(&x11_, x1_);
    R(0) = (uint32_t)(LD8((R(5)+0x4cull)));
    x_ADDSS(&x12_, x0_);
    x_ADDSS(&x13_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a137a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a136f0; }
    goto L_1a137ae;
L_1a137ae:
    x2_ = XLDS((R(4)+0x50ull), 4);
    { uint64_t a_ = R(15), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x_ADDSS(&x2_, XLD((R(12)+R(7)+0xffffffffffffffecull), 4));
    x1_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x1_, XLD((R(12)+R(7)+0xfffffffffffffff0ull), 4));
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x0_, XLD((R(12)+R(7)+0xfffffffffffffff4ull), 4));
    x5_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x2_, x6_);
    x_ADDSS(&x5_, XLD((R(12)+R(7)+0xfffffffffffffffcull), 4));
    x4_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x4_, XLD((R(12)+R(7)), 4));
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x0_, x10_);
    x_ADDSS(&x3_, XLD((R(12)+R(7)+0x4ull), 4));
    R(0) = (uint32_t)(LDS32((R(4)+0x168ull)));
    x_ADDSS(&x5_, x11_);
    R(5) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS64((R(4)+0x170ull)), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x170ull), r_);
    }
    x_ADDSS(&x4_, x12_);
    XST((R(7)+0xffffffffffffffecull), x2_, 4);
    { uint64_t a_ = R(5), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    XST((R(7)+0xfffffffffffffff0ull), x1_, 4);
    x_ADDSS(&x3_, x13_);
    XST((R(7)+0xfffffffffffffff4ull), x0_, 4);
    x1_ = x8_;
    ST32((R(7)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    x0_ = x8_;
    XST((R(7)+0xfffffffffffffffcull), x5_, 4);
    x2_ = x8_;
    XST((R(7)), x4_, 4);
    x5_ = x8_;
    XST((R(7)+0x4ull), x3_, 4);
    x4_ = x8_;
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(9));
    x3_ = x8_;
    x_MULSS(&x0_, XLD((R(7)+0xffffffffffffffecull), 4));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffff0ull), 4));
    STS64((R(4)+0x178ull), R(5));
    x_MULSS(&x2_, XLD((R(7)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x3_, XLD((R(7)+0xfffffffffffffffcull), 4));
    x_MULSS(&x4_, XLD((R(7)), 4));
    x_MULSS(&x5_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+R(7)+0xffffffffffffffecull), 4));
    x_ADDSS(&x1_, XLD((R(6)+R(7)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+R(7)+0xfffffffffffffff4ull), 4));
    XST((R(6)+R(7)+0xffffffffffffffecull), x0_, 4);
    XST((R(6)+R(7)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(6)+R(7)+0xfffffffffffffff4ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(6)+R(7)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x4_, XLD((R(6)+R(7)), 4));
    x_ADDSS(&x5_, XLD((R(6)+R(7)+0x4ull), 4));
    XST((R(6)+R(7)+0xfffffffffffffffcull), x3_, 4);
    XST((R(6)+R(7)), x4_, 4);
    XST((R(6)+R(7)+0x4ull), x5_, 4);
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a138f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a135b0; }
    goto L_1a138f6;
L_1a138f6:
    R(15) = LDS64((R(4)+0x118ull));
    R(13) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(3) = LDS64((R(4)+0x138ull));
    goto L_1a1391e;
L_1a1391e:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x140ull);
    x6_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a13970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a13970:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x258ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(12) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1472d; }
    goto L_1a139e1;
L_1a139e1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a145bd; }
    goto L_1a139ea;
L_1a139ea:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1472d; }
    goto L_1a139f3;
L_1a139f3:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLDS(0x1f6db88ull, 4);
    x1_ = x0_;
    R(10) = (uint32_t)(LD8((R(8)+0x4cull)));
    x2_ = x11_;
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    XSTS((R(4)+0x70ull), x2_, 4);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a13cba; }
    goto L_1a13a3b;
L_1a13a3b:
    R(2) = LD64((R(5)+0x1a0ull));
    R(14) = (R(4)+0x54ull);
    R(13) = LD64((R(5)+0x1b8ull));
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a13a60;
L_1a13a60:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a13bf4; }
    goto L_1a13a6d;
L_1a13a6d:
    x5_ = XLD((R(2)+0xffffffffffffffecull), 4);
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    x6_ = XLD((R(2)+0xffffffffffffffe8ull), 4);
    R(1) = (R(13)+0x2cull);
    x7_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    R(8) = R(14);
    x8_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x9_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x10_ = XLD((R(2)), 4);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(0)*4));
    goto L_1a13ab0;
L_1a13ab0:
    x3_ = x6_;
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffe4ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffd4ull), 4));
    x4_ = x9_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(8)+0xfffffffffffffffcull), x3_, 4);
    x0_ = x5_;
    x3_ = x6_;
    x_MULSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x4_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    XST((R(8)), x4_, 4);
    x0_ = x5_;
    x4_ = x6_;
    x_MULSS(&x4_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x3_, x2_);
    x2_ = x9_;
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(1)+0x24ull), 4));
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    XST((R(8)+0x4ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x4_, x2_);
    XST((R(8)+0x8ull), x4_, 4);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a13beeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13ab0; }
    goto L_1a13bf4;
L_1a13bf4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a13c97; }
    goto L_1a13bfd;
L_1a13bfd:
    x4_ = XLD((R(2)+0xffffffffffffffecull), 4);
    R(8) = (R(4)+0x50ull);
    x5_ = XLD((R(2)+0xffffffffffffffe8ull), 4);
    x6_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x7_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x8_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x9_ = XLD((R(2)), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (R(1)+R(15));
    R(8) = (R(8)+R(0)*4);
    R(0) = (R(1)+R(1)*2);
    R(1) = (R(13)+0x14ull);
    R(1) = (R(1)+R(0)*8);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a13c3f;
L_1a13c3f:
    x0_ = x7_;
    x1_ = x9_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x3_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffecull), 4));
    x2_ = x5_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    XST((R(8)), x3_, 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a13c95ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13c3f; }
    goto L_1a13c97;
L_1a13c97:
    { uint64_t a_ = R(14), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a13ca7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13a60; }
    goto L_1a13cad;
L_1a13cad:
    x2_ = XLDS((R(4)+0x70ull), 4);
    R(12) = LD64((R(5)+0x198ull));
    goto L_1a13cba;
L_1a13cba:
    x1_ = XLDS((R(4)+0x68ull), 4);
    x8_ = x2_;
    x3_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x12_, x12_);
    x5_ = XLDS((R(4)+0x64ull), 4);
    x0_ = x3_;
    x4_ = XLDS((R(4)+0x50ull), 4);
    x6_ = x3_;
    x13_ = XLDS((R(4)+0x60ull), 4);
    x9_ = x4_;
    x14_ = XLDS((R(4)+0x5cull), 4);
    x10_ = XLDS((R(4)+0x54ull), 4);
    x_MULSS(&x0_, x5_);
    x7_ = x10_;
    x_MULSS(&x5_, x1_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x9_, x2_);
    x_MULSS(&x8_, x13_);
    x_SUBSS(&x8_, x0_);
    x0_ = x2_;
    x2_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x5_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x6_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x9_, x0_);
    x1_ = x6_;
    x0_ = x4_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x3_ = x4_;
    x_MULSS(&x3_, x8_);
    x_SUBSS(&x7_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_E(&F)) { goto L_1a13de3; }
    goto L_1a13d77;
L_1a13d77:
    x_DIVSS(&x11_, x3_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x6_, x11_);
    x_MULSS(&x7_, x11_);
    x_MULSS(&x5_, x11_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x9_, x11_);
    x_SUBSS(&x4_, x10_);
    x_MULSS(&x8_, x11_);
    XSTS((R(4)+0x54ull), x5_, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    x_MULSS(&x4_, x11_);
    XSTS((R(4)+0x5cull), x5_, 4);
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x7_, 4);
    XSTS((R(4)+0x68ull), x6_, 4);
    XSTS((R(4)+0x6cull), x7_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    goto L_1a13dff;
L_1a13de3:
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x1_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_1a13dff;
L_1a13dff:
    R(11) = LD64((R(5)+0x1a8ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a13e43; }
    goto L_1a13e0e;
L_1a13e0e:
    goto L_1a13e10;
L_1a13e10:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a13e37; }
    goto L_1a13e18;
L_1a13e18:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (R(0)+R(0)*2);
    goto L_1a13e20;
L_1a13e20:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x50ull)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a13e35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13e20; }
    goto L_1a13e37;
L_1a13e37:
    R(10) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a13e41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13e10; }
    goto L_1a13e43;
L_1a13e43:
    R(0) = (uint32_t)(LD8((R(7)+0x4cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(13) = LD64((R(5)+0x1b0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a140d2; }
    goto L_1a13e59;
L_1a13e59:
    R(3) = LD64((R(5)+0x1a0ull));
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1a13e70;
L_1a13e70:
    x6_ = x12_;
    x7_ = x12_;
    x8_ = x12_;
    x9_ = x12_;
    x10_ = x12_;
    x11_ = x12_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a14008; }
    goto L_1a13e95;
L_1a13e95:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+0x1ull);
    R(1) = (R(0)+R(1)*2);
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(11)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x38ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((R(0)*4));
    goto L_1a13ec0;
L_1a13ec0:
    x5_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xffffffffffffffd0ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffc8ull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffccull), 4));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x_ADDSS(&x6_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x7_, x0_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(2)), 4);
    x_ADDSS(&x6_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x7_, x0_);
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x1cull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x11_, x2_);
    x_ADDSS(&x8_, x5_);
    x5_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x6_, x1_);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x7_, x0_);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_ = x5_;
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x3cull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x1_, XLD((R(1)+0x28ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(1)+0x30ull), 4));
    x_ADDSS(&x11_, x2_);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x5_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a14002ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13ec0; }
    goto L_1a14008;
L_1a14008:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a14089; }
    goto L_1a1400d;
L_1a1400d:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (R(2)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(3)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (R(11)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_1a1402e;
L_1a1402e:
    x5_ = XLD((R(8)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = x5_;
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x2_ = x5_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(0)), 4));
    x0_ = x5_;
    x_MULSS(&x1_, XLD((R(0)+0xffffffffffffffe8ull), 4));
    x_ADDSS(&x9_, x4_);
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_ADDSS(&x10_, x3_);
    x_MULSS(&x5_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x11_, x2_);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x8_, x5_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a14087ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1402e; }
    goto L_1a14089;
L_1a14089:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x7_, 4);
    XST((R(0)+0x8ull), x8_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x10ull), x9_, 4);
    XST((R(0)+0x14ull), x10_, 4);
    XST((R(0)+0x18ull), x11_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(LD8((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a140c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a13e70; }
    goto L_1a140cb;
L_1a140cb:
    R(3) = LD64((R(5)+0x180ull));
    goto L_1a140d2;
L_1a140d2:
    R(11) = (uint32_t)(LD8((R(7)+0x4cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = LD64((R(5)+0x1a0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a141b5; }
    goto L_1a140eb;
L_1a140eb:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (R(4)+0x54ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(6)+0x34ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_1a14110;
L_1a14110:
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffdcull)));
    R(2) = (R(2)+0x80ull);
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x10ull);
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff7cull)));
    ST32((R(8)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff80ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff84ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff6cull)));
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff70ull)));
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff74ull)));
    ST32((R(8)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff9cull)));
    ST32((R(8)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffa0ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffa4ull)));
    ST32((R(8)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff8cull)));
    ST32((R(8)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff90ull)));
    ST32((R(8)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffff94ull)));
    ST32((R(8)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffbcull)));
    ST32((R(8)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc0ull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffc4ull)));
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffacull)));
    ST32((R(8)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb0ull)));
    ST32((R(8)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffb4ull)));
    ST32((R(8)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a141afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a14110; }
    goto L_1a141b5;
L_1a141b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a14208; }
    goto L_1a141ba;
L_1a141ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(4)+0x5cull);
    R(2) = (R(6)+0x14ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(1)+R(0)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1a141d6;
L_1a141d6:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    R(2) = (R(2)+0x20ull);
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe0ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffe4ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffccull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd0ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffd4ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a14206ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a141d6; }
    goto L_1a14208;
L_1a14208:
    R(14) = R(9);
    R(6) = (R(4)+0x54ull);
    R(2) = (R(5)+0xffffffffffffffe4ull);
    R(15) = (uint32_t)(0x6ull);
    goto L_1a14220;
L_1a14220:
    ST64((R(2)+0xfffffffffffffffcull), R(9));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(2)+0x4ull), R(9));
    ST64((R(2)+0xcull), R(9));
    ST64((R(2)+0x14ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a14424; }
    goto L_1a1423d;
L_1a1423d:
    R(0) = (uint32_t)((R(11)+0xfffffffffffffffcull));
    R(10) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(13)+0x38ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_1a14260;
L_1a14260:
    x2_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffc8ull), 4));
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(1)+0xffffffffffffffd8ull), 4));
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(1)+0xffffffffffffffdcull), 4));
    x5_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_MULSS(&x5_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffccull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    XST((R(2)+0x4ull), x2_, 4);
    x2_ = XLD((R(10)), 4);
    XST((R(2)), x1_, 4);
    x0_ = x2_;
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffecull), 4));
    XST((R(2)+0xcull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    XST((R(2)+0x10ull), x4_, 4);
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffffcull), 4));
    XST((R(2)+0x14ull), x5_, 4);
    x5_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x5_, XLD((R(1)), 4));
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    XST((R(2)), x1_, 4);
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0x4ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x14ull), 4));
    x2_ = XLD((R(10)+0x4ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    XST((R(2)+0xcull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(1)+0x18ull), 4));
    XST((R(2)+0x10ull), x4_, 4);
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(1)+0x1cull), 4));
    XST((R(2)+0x14ull), x5_, 4);
    x5_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x5_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x10ull), 4));
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    XST((R(2)), x1_, 4);
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0x4ull), x2_, 4);
    x2_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x14ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(1)+0x28ull), 4));
    XST((R(2)+0xcull), x3_, 4);
    x3_ = x2_;
    x_MULSS(&x3_, XLD((R(1)+0x38ull), 4));
    XST((R(2)+0x10ull), x4_, 4);
    x4_ = x2_;
    x_MULSS(&x4_, XLD((R(1)+0x3cull), 4));
    XST((R(2)+0x14ull), x5_, 4);
    x5_ = x2_;
    x_MULSS(&x5_, XLD((R(1)+0x40ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x1_ = x2_;
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MULSS(&x1_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x30ull), 4));
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)), x1_, 4);
    XST((R(2)+0x4ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x14ull), 4));
    XST((R(2)+0xcull), x3_, 4);
    XST((R(2)+0x10ull), x4_, 4);
    XST((R(2)+0x14ull), x5_, 4);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1441eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a14260; }
    goto L_1a14424;
L_1a14424:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a144cb; }
    goto L_1a1442d;
L_1a1442d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(13)+0x18ull);
    R(10) = (R(4)+0x50ull);
    R(0) = (R(14)+R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (R(10)+R(0)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1a1444c;
L_1a1444c:
    x2_ = XLD((R(10)), 4);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(8)+0xffffffffffffffe8ull), 4));
    x3_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0xffffffffffffffecull), 4));
    x4_ = x2_;
    x_MULSS(&x3_, XLD((R(8)+0xfffffffffffffff8ull), 4));
    x5_ = x2_;
    x_ADDSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x2_, XLD((R(8)+0xfffffffffffffff0ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0xfffffffffffffffcull), 4));
    x_MULSS(&x5_, XLD((R(8)), 4));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(2)+0xfffffffffffffffcull), x0_, 4);
    XST((R(2)), x1_, 4);
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    XST((R(2)+0x4ull), x2_, 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x5_, XLD((R(2)+0x14ull), 4));
    XST((R(2)+0xcull), x3_, 4);
    XST((R(2)+0x10ull), x4_, 4);
    XST((R(2)+0x14ull), x5_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a144c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a1444c; }
    goto L_1a144cb;
L_1a144cb:
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a144dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a14220; }
    goto L_1a144e1;
L_1a144e1:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1a144efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a15600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(4)+0x240ull));
    R(2) = R(0);
    R(14) = LDS64((R(4)+0x248ull));
    R(13) = LDS64((R(4)+0x250ull));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x10ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x14ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    R(6) = LDS64((R(4)+0x290ull));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x34ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x50ull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x58ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x5cull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x64ull)));
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x68ull)));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x6cull)));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    goto L_1a14767;
L_1a145bd:
    R(0) = LD64((R(5)+0x1b8ull));
    x_XORPS(&x5_, x5_);
    R(1) = LD64((R(5)+0x1a0ull));
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x1_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x3_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x2_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a14631; }
    goto L_1a14625;
L_1a14625:
    x5_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x5_, x3_);
    goto L_1a14631;
L_1a14631:
    R(0) = LD64((R(5)+0x1a8ull));
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x5cull), 0x0ull);
    x1_ = x5_;
    STS32((R(4)+0x6cull), 0x0ull);
    x0_ = x5_;
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(9));
    XST((R(0)), x5_, 4);
    R(2) = (R(4)+0x50ull);
    x_MULSS(&x1_, XLD((R(1)), 4));
    x4_ = x5_;
    R(0) = LD64((R(5)+0x1b0ull));
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x3_ = x5_;
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    x_MULSS(&x4_, XLD((R(1)+0x10ull), 4));
    x2_ = x5_;
    x_MULSS(&x5_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x5_, 4);
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x10ull), x4_, 4);
    XST((R(0)+0x14ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(1)+0x14ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(1)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = XLD((R(1)), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(1)+0x8ull), 4);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    XSTS((R(4)+0x60ull), x4_, 4);
    XSTS((R(4)+0x64ull), x3_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1a14720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a15320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a1472bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a0fca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a14767;
L_1a1472d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(9));
    ST64((R(1)+0x8ull), R(9));
    ST64((R(1)+0x10ull), R(9));
    ST64((R(1)+0x18ull), R(9));
    ST64((R(1)+0x20ull), R(9));
    ST64((R(1)+0x28ull), R(9));
    ST64((R(1)+0x30ull), R(9));
    ST64((R(1)+0x38ull), R(9));
    ST64((R(1)+0x40ull), R(9));
    ST64((R(1)+0x48ull), R(9));
    ST64((R(1)+0x50ull), R(9));
    ST64((R(1)+0x58ull), R(9));
    ST64((R(1)+0x60ull), R(9));
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(9));
    goto L_1a14767;
L_1a14767:
    x0_ = XLD((R(12)+0x18ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x18ull), 4));
    x15_ = XLD((R(12)+0x8ull), 4);
    x_SUBSS(&x15_, XLD((R(3)+0x8ull), 4));
    x14_ = XLD((R(12)+0x30ull), 4);
    x13_ = XLD((R(12)+0x34ull), 4);
    x12_ = XLD((R(12)+0x38ull), 4);
    x8_ = XLD((R(12)+0x24ull), 4);
    x7_ = XLD((R(12)+0x28ull), 4);
    x6_ = XLD((R(12)+0x2cull), 4);
    x11_ = XLD((R(12)+0x60ull), 4);
    x10_ = XLD((R(12)+0x64ull), 4);
    x9_ = XLD((R(12)+0x68ull), 4);
    x5_ = XLD((R(12)+0x54ull), 4);
    x4_ = XLD((R(12)+0x58ull), 4);
    x3_ = XLD((R(12)+0x5cull), 4);
    x2_ = XLD((R(12)+0x48ull), 4);
    x1_ = XLD((R(12)+0x4cull), 4);
    x_SUBSS(&x14_, XLD((R(3)+0x30ull), 4));
    x_SUBSS(&x13_, XLD((R(3)+0x34ull), 4));
    x_SUBSS(&x12_, XLD((R(3)+0x38ull), 4));
    x_SUBSS(&x8_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x7_, XLD((R(3)+0x28ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x2cull), 4));
    x_SUBSS(&x11_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x64ull), 4));
    x_SUBSS(&x9_, XLD((R(3)+0x68ull), 4));
    x_SUBSS(&x5_, XLD((R(3)+0x54ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x58ull), 4));
    x_SUBSS(&x3_, XLD((R(3)+0x5cull), 4));
    x_SUBSS(&x2_, XLD((R(3)+0x48ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x4cull), 4));
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD((R(12)+0x1cull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x1cull), 4));
    XST((R(5)+0x180ull), x15_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(12)+0x20ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x20ull), 4));
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0xcull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(12)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x10ull), 4));
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(12)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x14ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(12)), 4);
    x_SUBSS(&x0_, XLD((R(3)), 4));
    XST((R(5)+0x188ull), x0_, 4);
    x0_ = XLD((R(12)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x4ull), 4));
    x15_ = XLD((R(5)+0x188ull), 4);
    XST((R(5)+0x198ull), x0_, 4);
    x0_ = XLD((R(12)+0x3cull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x3cull), 4));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(12)+0x40ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x40ull), 4));
    XSTS((R(4)+0x3cull), x0_, 4);
    x0_ = XLD((R(12)+0x44ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x44ull), 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLD((R(12)+0x50ull), 4);
    x_SUBSS(&x0_, XLD((R(3)+0x50ull), 4));
    XST((R(3)), x15_, 4);
    x15_ = XLD((R(5)+0x198ull), 4);
    XST((R(3)+0x4ull), x15_, 4);
    x15_ = XLD((R(5)+0x180ull), 4);
    XST((R(3)+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 4);
    XST((R(3)+0xcull), x15_, 4);
    x15_ = XLDS((R(4)+0x24ull), 4);
    XST((R(3)+0x10ull), x15_, 4);
    x15_ = XLDS((R(4)+0x28ull), 4);
    XST((R(3)+0x14ull), x15_, 4);
    x15_ = XLDS((R(4)+0x2cull), 4);
    XST((R(3)+0x18ull), x15_, 4);
    x15_ = XLDS((R(4)+0x30ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x4cull)));
    R(11) = (R(4)+0x258ull);
    XST((R(3)+0x1cull), x15_, 4);
    x15_ = XLDS((R(4)+0x34ull), 4);
    XST((R(3)+0x20ull), x15_, 4);
    x15_ = XLD((R(11)+0xffffffffffffff48ull), 16);
    XST((R(3)+0x2cull), x6_, 4);
    x6_ = XLDS((R(4)+0x38ull), 4);
    XST((R(3)+0x24ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(3)+0x28ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(3)+0x30ull), x14_, 4);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    XST((R(3)+0x34ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    XST((R(3)+0x38ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    XST((R(3)+0x3cull), x6_, 4);
    x6_ = XLDS((R(4)+0x3cull), 4);
    XST((R(3)+0x40ull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    XST((R(3)+0x44ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(3)+0x48ull), x2_, 4);
    XST((R(3)+0x4cull), x1_, 4);
    XST((R(3)+0x50ull), x0_, 4);
    XST((R(3)+0x54ull), x5_, 4);
    XST((R(3)+0x58ull), x4_, 4);
    XST((R(3)+0x5cull), x3_, 4);
    XST((R(3)+0x60ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(3)+0x64ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(3)+0x68ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(4) = R(11);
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

void F_1a14a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1a14a50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 4);
    R(3) = R(2);
    x1_ = XLD((R(8)+0x8ull), 4);
    R(2) = (R(0)+0xffffffffffffffa8ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(1) = (R(0)+0xffffffffffffff98ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x9_);
    x_XORPS(&x1_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x0_, x9_);
    XST((R(0)+0xffffffffffffffa0ull), x1_, 4);
    XST((R(0)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(8)+0xcull), 4);
    R(8) = R(9);
    XST((R(0)+0xffffffffffffffa4ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a14ac7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    x6_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)), 4);
    x0_ = x6_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x2_ = x3_;
    x4_ = XLD((R(0)+0xcull), 4);
    x1_ = x5_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_SQRTSS(&x1_, x2_);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x3_, x0_);
    XST((R(7)+0x4ull), x6_, 4);
    XST((R(7)+0x8ull), x5_, 4);
    XST((R(7)), x3_, 4);
    XST((R(7)+0xcull), x4_, 4);
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x1_, x9_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_XORPS(&x0_, x9_);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(3)+0xcull), 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a14b84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x30ull), 4);
    x6_ = XLDS((R(4)+0x34ull), 4);
    x0_ = x4_;
    x8_ = XLDS((R(4)+0x38ull), 4);
    x3_ = x6_;
    x_MULSS(&x0_, x4_);
    x1_ = x8_;
    x_MULSS(&x3_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6d85cull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1a14bcb; }
    goto L_1a14bc2;
L_1a14bc2:
    x6_ = x0_;
    x8_ = x0_;
    goto L_1a14c1d;
L_1a14bcb:
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_SQRTSS(&x0_, x3_);
    x_DIVSS(&x7_, x0_);
    x0_ = x1_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x2_ = x7_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d884ull, 4)).f[0]);
    x7_ = x4_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_MULSS(&x8_, x2_);
    if (CC_AE(&F)) { goto L_1a14c09; }
    goto L_1a14bff;
L_1a14bff:
    x0_ = XLDS(0x1f6dda0ull, 4);
    goto L_1a14c1d;
L_1a14c09:
    x_MULSS(&x2_, x3_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1a14c15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLDS(0x1f6dca8ull, 4));
    goto L_1a14c1d;
L_1a14c1d:
    R(1) = LDS64((R(4)+0xb8ull));
    R(0) = LDS64((R(4)+0xb0ull));
    R(3) = LDS64((R(4)+0x90ull));
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    x2_ = x6_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x2_, XLD((R(1)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_ADDSS(&x2_, x1_);
    x1_ = x8_;
    x_XORPS(&x2_, x9_);
    XST((R(0)), x2_, 4);
    x2_ = x6_;
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x9_);
    XST((R(0)+0x4ull), x2_, 4);
    x_MULSS(&x6_, XLD((R(1)+0x34ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x30ull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x38ull), 4));
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x6_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x6_, x9_);
    x9_ = XLDS((R(4)+0x40ull), 16);
    XST((R(0)+0x8ull), x6_, 4);
    R(0) = R(7);
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1a14ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1a14ce0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(8) = (R(1)+0x1cull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = R(2);
    R(1) = R(0);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1a14d31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x2cull), 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x10_ = x7_;
    x2_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x5_ = XLD((R(3)+0x8ull), 4);
    x8_ = XLD((R(3)), 4);
    x_ADDSS(&x5_, x5_);
    x9_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    R(0) = (uint32_t)(LD8((R(6)+0x102ull)));
    x_ADDSS(&x9_, x9_);
    x_MULSS(&x10_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x6_ = x8_;
    x_MULSS(&x6_, x3_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x11_ = x10_;
    x12_ = x10_;
    x_MULSS(&x12_, x9_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x10_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x9_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x11_, x0_);
    x0_ = x5_;
    x_SUBSS(&x9_, x8_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x9_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x10_, x9_);
    x_SUBSS(&x12_, x1_);
    x_ADDSS(&x10_, x4_);
    x_ADDSS(&x12_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a14e31; }
    goto L_1a14e2c;
L_1a14e2c:
    XST((R(7)), x11_, 4);
    goto L_1a14e31;
L_1a14e31:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD8((R(6)+0x103ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a14e4b; }
    goto L_1a14e41;
L_1a14e41:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*4), x12_, 4);
    goto L_1a14e4b;
L_1a14e4b:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a14e5e; }
    goto L_1a14e54;
L_1a14e54:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*4), x10_, 4);
    goto L_1a14e5e;
L_1a14e5e:
    { uint64_t a_ = LD8((R(6)+0x102ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a14e71; }
    goto L_1a14e67;
L_1a14e67:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*4), x11_, 4);
    goto L_1a14e71;
L_1a14e71:
    { uint64_t a_ = LD8((R(6)+0x103ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a14e84; }
    goto L_1a14e7a;
L_1a14e7a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*4), x12_, 4);
    goto L_1a14e84;
L_1a14e84:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a14e95; }
    goto L_1a14e8d;
L_1a14e8d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(7)+R(0)*4), x10_, 4);
    goto L_1a14e95;
L_1a14e95:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1a14ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_1a14ed0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x88ull));
    R(1) = R(6);
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = R(3);
    R(2) = LDS64((R(4)+0x78ull));
    R(7) = (R(6)+0xb0ull);
    XST((R(7)+0x1d8ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a14f11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a14f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1]; 
    R(0) = LD64((R(7)+0x1e8ull));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(7)+0x1b8ull)));
    R(2) = LD64((R(7)+0x1b0ull));
    R(9) = (uint32_t)(LD8((R(0))));
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x80ull), R(0));
    STS64((R(4)+0x78ull), R(3));
    STS64((R(4)+0x70ull), R(7));
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_19cadc0(c); return;
}

void F_1a14f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1a14f60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    R(3) = R(2);
    R(8) = (uint32_t)(LD32((R(1)+0x238ull)));
    R(7) = R(1);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    ST32((R(1)+0x370ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x230ull));
    R(14) = R(9);
    R(4) -= 8; STS64(R(4), 0x1a14fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LD32((R(7)+0x268ull)));
    R(5) = (R(7)+0xb0ull);
    R(1) = LD64((R(5)+0x100ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(LD32((R(7)+0x268ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a14fd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(LD32((R(5)+0x1dcull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(5)+0x40ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a14fecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0x1fdull), (uint64_t)(uint8_t)R(12));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a15001ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19bd700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(7)+0x140ull));
    R(2) = R(5);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(7);
    R(0) = LD64((R(7)+0x150ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(7)+0x160ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x170ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(7)+0xd0ull));
    STS64((R(4)+0x68ull), R(0));
    R(0) = LD64((R(7)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(7)+0x100ull));
    STS64((R(4)+0x78ull), R(0));
    R(0) = LD64((R(7)+0x110ull));
    STS64((R(4)+0x70ull), R(0));
    R(0) = LD64((R(7)+0x2a0ull));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x80ull), R(12));
    R(4) -= 8; STS64(R(4), 0x1a15085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19b6b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (R(4)+0x30ull);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a15095ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_19b5dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x28ull), R(14));
    R(8) = R(3);
    STS64((R(4)+0x20ull), R(15));
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a150b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a1bcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (R(4)+0x30ull);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a150c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a130f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(7)+0x268ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a150ff; }
    goto L_1a150cb;
L_1a150cb:
    R(0) = LD64((R(7)+0x180ull));
    R(8) = (R(4)+0x30ull);
    R(2) = R(5);
    STS64((R(4)+0x48ull), R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a150e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_199fe10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(8) = (R(4)+0x30ull);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a150ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1a12f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1a150ff;
L_1a150ff:
    R(1) = LD64((R(7)+0x170ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST8((R(7)+0x2acull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1a1511aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(7)+0x8ull), R(12));
    ST8((R(7)+0x10ull), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = LD32((R(7)+0x268ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a151f9; }
    goto L_1a15132;
L_1a15132:
    R(0) = LD64((R(7)+0x260ull));
    R(1) = LD64((R(7)+0x2b8ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x58ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = LD64((R(8)+R(0)+0x40ull));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)+R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(9)+R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(9)+R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(9)+R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(9)+R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(9)+R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x260ull));
    R(2) = LD64((R(7)+0x1c0ull));
    R(1) = LD64((R(8)+R(0)+0x40ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)+R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(9)+R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(9)+R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(9)+R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(9)+R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(9)+R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(9)+R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x2c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    ST64((R(10)), R(12));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(12));
    ST32((R(10)+0xcull), 0x3f800000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(7)+0x268ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1a151f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1a15132; }
    goto L_1a151f9;
L_1a151f9:
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(7) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1a15220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_1a15220:
    R(1) = LD64((R(1)));
    R(2) = R(8);
    R(9) = LDS64((R(4)+0x30ull));
    R(8) = LDS64((R(4)+0x28ull));
    XST((R(1)+0x288ull), x1_, 4);
    c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1a14f60(c); return;
}

void F_1a15240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a15240:
    R(2) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a152a7; }
    goto L_1a15249;
L_1a15249:
    STS32((R(4)+0x8ull), 0x4ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a152a7; }
    goto L_1a15265;
L_1a15265:
    R(0) = (R(2)+0x2f0ull);
    goto L_1a15270;
L_1a15270:
    x1_ = XLD((R(0)+0xf0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)), 16);
    R(0) = (R(0)+0x170ull);
    x_PAND(&x1_, x2_);
    x_PCMPEQD(&x1_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    XST((R(0)+0xfffffffffffffe90ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a152a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a15270; }
    goto L_1a152a7;
L_1a152a7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1a152b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1a152b0:
    R(0) = LD64((R(1)+0x20ull));
    x_XORPS(&x1_, x1_);
    R(9) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(10) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1531c; }
    goto L_1a152c8;
L_1a152c8:
    R(11) = (uint32_t)(0xb0ull);
    goto L_1a152d0;
L_1a152d0:
    R(2) = (uint32_t)(LD8((R(0)+0x1ull)));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a15317; }
    goto L_1a152f0;
L_1a152f0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (uint32_t)(0x80ull);
    if (CC_E(&F)) {
    R(8) = R(11);
    }
    goto L_1a15300;
L_1a15300:
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+0x60ull), 16);
    x_MAXPS(&x0_, x1_);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a15315ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a15300; }
    goto L_1a15317;
L_1a15317:
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1a1531aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1a152d0; }
    goto L_1a1531c;
L_1a1531c:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1a15320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a15320:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = x4_;
    x2_ = XLD((R(2)+0x8ull), 4);
    x5_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x_MULSS(&x0_, x5_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x2_;
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x3_;
    XSTS((R(4)+0xe0ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x4_;
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x2_;
    XSTS((R(4)+0xe8ull), x0_, 4);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x0_ = x2_;
    x15_ = x2_;
    XSTS((R(4)+0xd8ull), x1_, 4);
    x_MULSS(&x0_, x5_);
    x11_ = x4_;
    x_MULSS(&x15_, x1_);
    x10_ = x3_;
    x14_ = x4_;
    XSTS((R(4)+0xd0ull), x5_, 4);
    x_MULSS(&x5_, XLD((R(2)+0x10ull), 4));
    x13_ = x3_;
    XSTS((R(4)), x0_, 4);
    x12_ = x2_;
    x0_ = x4_;
    XSTS((R(4)+0xcull), x15_, 4);
    x15_ = XLD((R(8)+0x8ull), 4);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x14_, x15_);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(8)+0x14ull), 4);
    x_MULSS(&x8_, x1_);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 4);
    XSTS((R(4)+0x10ull), x4_, 4);
    x4_ = x0_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0xd0ull), x0_, 4);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    XSTS((R(4)+0x14ull), x3_, 4);
    x3_ = x0_;
    x_MULSS(&x3_, XLD((R(2)+0x10ull), 4));
    XSTS((R(4)+0x18ull), x2_, 4);
    x2_ = x0_;
    x_MULSS(&x0_, XLD((R(2)+0x18ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x0_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x13_, x15_);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x15_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x1cull), x15_, 4);
    R(11) = (R(11));
    x15_ = XLDS((R(4)+0xe0ull), 4);
    R(0) = R(1);
    XST((R(1)), x15_, 4);
    x15_ = XLDS((R(4)+0xe8ull), 4);
    XST((R(1)+0x4ull), x15_, 4);
    x15_ = XLDS((R(4)), 4);
    XST((R(1)+0x8ull), x15_, 4);
    x15_ = XLDS((R(4)+0x4ull), 4);
    XST((R(1)+0xcull), x15_, 4);
    x15_ = XLDS((R(4)+0x8ull), 4);
    XST((R(1)+0x10ull), x15_, 4);
    x15_ = XLDS((R(4)+0xcull), 4);
    XST((R(1)+0x14ull), x15_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x18ull), x14_, 4);
    x14_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x1cull), x13_, 4);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+0x20ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x24ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x28ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x2cull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)+0x38ull), x6_, 4);
    x6_ = XLDS((R(4)+0x10ull), 4);
    XST((R(1)+0x30ull), x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)+0x34ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    XST((R(1)+0x3cull), x6_, 4);
    x6_ = XLDS((R(4)+0x14ull), 4);
    XST((R(1)+0x40ull), x6_, 4);
    x6_ = XLDS((R(4)+0x18ull), 4);
    XST((R(1)+0x44ull), x6_, 4);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    XST((R(1)+0x48ull), x5_, 4);
    x5_ = XLDS((R(4)+0xd0ull), 4);
    XST((R(1)+0x4cull), x4_, 4);
    x4_ = XLDS((R(4)+0xd8ull), 4);
    XST((R(1)+0x50ull), x5_, 4);
    XST((R(1)+0x58ull), x2_, 4);
    x2_ = XLDS((R(4)+0x1cull), 4);
    XST((R(1)+0x54ull), x3_, 4);
    XST((R(1)+0x5cull), x4_, 4);
    XST((R(1)+0x68ull), x2_, 4);
    XST((R(1)+0x60ull), x1_, 4);
    XST((R(1)+0x64ull), x0_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a15600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a15600:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x44ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = XLD((R(2)+0x24ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLD((R(2)+0x28ull), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(2)+0x40ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x48ull), 4);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLD((R(2)+0x10ull), 4);
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = XLD((R(2)+0x18ull), 4);
    x1_ = XLD((R(2)+0x64ull), 4);
    x2_ = XLD((R(2)+0x68ull), 4);
    x3_ = XLD((R(2)+0x80ull), 4);
    x4_ = XLD((R(2)+0x84ull), 4);
    x5_ = XLD((R(2)+0x88ull), 4);
    x6_ = XLD((R(2)+0xa0ull), 4);
    x7_ = XLD((R(2)+0xa4ull), 4);
    x8_ = XLD((R(2)+0xa8ull), 4);
    XSTS((R(4)), x0_, 4);
    x0_ = XLD((R(2)+0x30ull), 4);
    XSTS((R(4)+0x4ull), x0_, 4);
    x0_ = XLD((R(2)+0x34ull), 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x38ull), 4);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = XLD((R(2)+0x50ull), 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLD((R(2)+0x54ull), 4);
    XSTS((R(4)+0x14ull), x0_, 4);
    x0_ = XLD((R(2)+0x58ull), 4);
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = XLD((R(2)+0x60ull), 4);
    XST((R(1)), x9_, 4);
    XST((R(1)+0x4ull), x10_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x12_, 4);
    XST((R(1)+0x10ull), x13_, 4);
    XST((R(1)+0x14ull), x14_, 4);
    XST((R(1)+0x18ull), x15_, 4);
    x9_ = XLD((R(0)+0x8ull), 4);
    XST((R(1)+0x1cull), x9_, 4);
    x9_ = XLD((R(0)+0x10ull), 4);
    XST((R(1)+0x20ull), x9_, 4);
    XST((R(1)+0x24ull), x0_, 4);
    XST((R(1)+0x2cull), x2_, 4);
    x2_ = XLDS((R(4)), 4);
    XST((R(1)+0x28ull), x1_, 4);
    XST((R(1)+0x30ull), x3_, 4);
    XST((R(1)+0x34ull), x4_, 4);
    XST((R(1)+0x38ull), x5_, 4);
    XST((R(1)+0x3cull), x6_, 4);
    XST((R(1)+0x40ull), x7_, 4);
    XST((R(1)+0x44ull), x8_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(1)+0x48ull), x0_, 4);
    x1_ = XLD((R(0)+0x20ull), 4);
    x0_ = XLDS((R(4)+0x4ull), 4);
    XST((R(1)+0x4cull), x1_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    XST((R(1)+0x50ull), x2_, 4);
    x2_ = XLDS((R(4)+0xcull), 4);
    XST((R(1)+0x54ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    XST((R(1)+0x58ull), x1_, 4);
    XST((R(1)+0x5cull), x2_, 4);
    x1_ = XLDS((R(4)+0x14ull), 4);
    R(11) = (R(4)+0xc8ull);
    x2_ = XLDS((R(4)+0x18ull), 4);
    R(0) = R(1);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    XST((R(1)+0x64ull), x1_, 4);
    XST((R(1)+0x68ull), x2_, 4);
    XST((R(1)+0x60ull), x0_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a15830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a15830:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a159f8; }
    goto L_1a15843;
L_1a15843:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a15993; }
    goto L_1a1585d;
L_1a1585d:
    STS64((R(4)), R(3));
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (R(2)+0xffffffffffffffa0ull);
    R(2) = (R(8)+0x18ull);
    goto L_1a15870;
L_1a15870:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a158ae; }
    goto L_1a15875;
L_1a15875:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    ST32((R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff0ull)));
    ST32((R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffff4ull)));
    ST16((R(1)+0xffffffffffffffd4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0xfffffffffffffff6ull)));
    ST16((R(1)+0xffffffffffffffd6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff8ull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a158ae;
L_1a158ae:
    R(10) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a158f0; }
    goto L_1a158b7;
L_1a158b7:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x14ull)));
    ST16((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x16ull)));
    ST16((R(1)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x20ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a158f0;
L_1a158f0:
    R(10) = (R(1)+0x8ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a15933; }
    goto L_1a158f9;
L_1a158f9:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x30ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x34ull)));
    ST16((R(1)+0x14ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x36ull)));
    ST16((R(1)+0x16ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x40ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_1a15933;
L_1a15933:
    R(10) = (R(1)+0x28ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a15976; }
    goto L_1a1593c;
L_1a1593c:
    R(0) = (uint32_t)(LD32((R(2)+0x48ull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x50ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x54ull)));
    ST16((R(1)+0x34ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x56ull)));
    ST16((R(1)+0x36ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x58ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x5cull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x60ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x64ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1a15976;
L_1a15976:
    { uint64_t a_ = R(8), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a15989ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a15870; }
    goto L_1a1598f;
L_1a1598f:
    R(3) = LDS64((R(4)));
    goto L_1a15993;
L_1a15993:
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a159f8; }
    goto L_1a15998;
L_1a15998:
    R(2) = (R(9)+0x18ull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(8)+0x18ull);
    goto L_1a159a3;
L_1a159a3:
    R(8) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_1a159e4; }
    goto L_1a159ac;
L_1a159ac:
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffe8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0xfffffffffffffff4ull)));
    ST16((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(1)+0xfffffffffffffff6ull)));
    ST16((R(2)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a159e4;
L_1a159e4:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a159f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a159a3; }
    goto L_1a159f8;
L_1a159f8:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a15a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1a15a00:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a15b2e; }
    goto L_1a15a09;
L_1a15a09:
    R(10) = (R(1)+0x34ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(8)+0x34ull);
    goto L_1a15a20;
L_1a15a20:
    R(8) = (R(1)+0xffffffffffffffccull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_1a15b16; }
    goto L_1a15a2d;
L_1a15a2d:
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffccull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd0ull)));
    ST32((R(10)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd4ull)));
    ST32((R(10)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffd8ull)));
    ST32((R(10)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffdcull)));
    ST32((R(10)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe0ull)));
    ST32((R(10)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe4ull)));
    ST32((R(10)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffe8ull)));
    ST32((R(10)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xffffffffffffffecull)));
    ST32((R(10)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff0ull)));
    ST32((R(10)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff4ull)));
    ST32((R(10)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    ST32((R(10)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1cull)));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    ST32((R(10)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x2cull)));
    ST32((R(10)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x30ull)));
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x34ull)));
    ST32((R(10)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0x38ull)));
    ST16((R(10)+0x38ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0x3aull)));
    ST16((R(10)+0x3aull), (uint64_t)(uint16_t)R(0));
    goto L_1a15b16;
L_1a15b16:
    { uint64_t a_ = R(9), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffccull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x1a15b28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_1a15a20; }
    goto L_1a15b2e;
L_1a15b2e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1a15b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a15b30:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = R(9);
    R(11) = (uint32_t)(LD32((R(1)+0x1e08ull)));
    R(15) = R(8);
    R(5) = R(2);
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x1e04ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a16208; }
    goto L_1a15b6a;
L_1a15b6a:
    x4_ = XLDS((R(4)+0x100ull), 4);
    x2_ = XLDS(0x1f6dca8ull, 4);
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)(LDS32((R(4)+0x110ull)));
    ST64((R(0)+0x18ull), R(12));
    R(12) = (uint32_t)(0xffffull);
    ST64((R(0)+0x20ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    goto L_1a15bd0;
L_1a15bd0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8))));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x108ull), x0_, 4);
    XSTS((R(4)+0xe0ull), x1_, 4);
    XSTS((R(4)), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a15cc4; }
    goto L_1a15c15;
L_1a15c15:
    goto L_1a15c20;
L_1a15c20:
    x2_ = x1_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(9)+0x200ull);
    x1_ = x3_;
    R(0) = (R(0)+R(0)*2);
    x_MULSS(&x2_, XLD((R(10)+R(0)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(10)+R(0)*4), 4));
    x_MULSS(&x1_, XLD((R(10)+R(0)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1a15c8c; }
    goto L_1a15c55;
L_1a15c55:
    x0_ = XLD((R(8)+0x10ull), 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(10)+0xb04ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a15c8c; }
    goto L_1a15c6a;
L_1a15c6a:
    x0_ = XLD((R(8)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(10)+0xb08ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a15c8c; }
    goto L_1a15c7b;
L_1a15c7b:
    x0_ = XLD((R(8)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+R(10)+0xb0cull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1a15caa; }
    goto L_1a15c8c;
L_1a15c8c:
    x0_ = XLDS((R(4)+0x108ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0xe0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a15ca4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a15c20; }
    goto L_1a15caa;
L_1a15caa:
    x0_ = XLDS((R(4)+0x108ull), 4);
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x2_ = XLDS(0x1f6dca8ull, 4);
    goto L_1a15cc4;
L_1a15cc4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a160e9; }
    goto L_1a15ccd;
L_1a15ccd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1a1618d; }
    goto L_1a15cdd;
L_1a15cdd:
    x8_ = XLD((R(15)+0xcull), 4);
    x11_ = x1_;
    x4_ = XLD((R(15)+0x4ull), 4);
    x12_ = x0_;
    x6_ = XLD((R(15)), 4);
    x10_ = x3_;
    x7_ = XLD((R(15)+0x8ull), 4);
    x5_ = x6_;
    R(1) = (uint32_t)(LD8((R(8)+0x4ull)));
    x9_ = x8_;
    x15_ = XLD((R(8)+0xcull), 4);
    x0_ = x4_;
    x13_ = XLD((R(8)+0x8ull), 4);
    x1_ = x7_;
    x14_ = XLD((R(8)+0x10ull), 4);
    x_MULSS(&x12_, x2_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x10_, x2_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x11_, x2_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x0_, x11_);
    x3_ = x9_;
    x2_ = x9_;
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x9_, x10_);
    x0_ = x7_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x1_, x0_);
    XST((R(0)+R(10)+0xb10ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_SUBSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x7_);
    XST((R(0)+R(10)+0xb14ull), x2_, 4);
    XST((R(0)+R(10)+0xb18ull), x9_, 4);
    x4_ = XLD((R(14)+0x4ull), 4);
    x8_ = XLD((R(14)+0xcull), 4);
    x0_ = x4_;
    x6_ = XLD((R(14)), 4);
    x9_ = x8_;
    x7_ = XLD((R(14)+0x8ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, x12_);
    x1_ = x7_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x9_, x8_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x5_, x0_);
    x3_ = x9_;
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x10_);
    x2_ = x9_;
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x9_, x10_);
    x0_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x6_, x11_);
    x_SUBSS(&x1_, x0_);
    XST((R(0)+R(10)+0xb1cull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x6_, x4_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x9_, x6_);
    XST((R(0)+R(10)+0xb20ull), x2_, 4);
    x_ADDSS(&x9_, x7_);
    XST((R(0)+R(10)+0xb24ull), x9_, 4);
    x12_ = XLD((R(14)+0xcull), 4);
    x5_ = XLD((R(14)), 4);
    x4_ = XLD((R(15)+0xcull), 4);
    x8_ = x5_;
    x6_ = XLD((R(14)+0x4ull), 4);
    x7_ = XLD((R(14)+0x8ull), 4);
    x3_ = x6_;
    x9_ = XLD((R(15)), 4);
    x1_ = x7_;
    x10_ = XLD((R(15)+0x4ull), 4);
    x_XORPS(&x9_, x0_);
    x11_ = XLD((R(15)+0x8ull), 4);
    x_XORPS(&x10_, x0_);
    x_XORPS(&x11_, x0_);
    x_MULSS(&x1_, x10_);
    x0_ = x12_;
    x_MULSS(&x8_, x4_);
    x_MULSS(&x0_, x9_);
    x2_ = x7_;
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x6_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x3_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x6_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x12_, x5_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x12_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x108ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0xe0ull), 4);
    x4_ = XLDS((R(4)+0x100ull), 4);
    XST((R(0)+R(10)+0xb60ull), x2_, 4);
    x2_ = XLDS((R(4)), 4);
    XST((R(0)+R(10)+0xb58ull), x8_, 4);
    XST((R(0)+R(10)+0xb5cull), x3_, 4);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x12_, x7_);
    XST((R(0)+R(10)+0xb64ull), x12_, 4);
    ST8((R(0)+R(10)+0xb01ull), (uint64_t)(uint8_t)R(1));
    R(1) = (R(2)+0x110ull);
    XST((R(0)+R(10)+0xb08ull), x13_, 4);
    R(1) = (R(1)+R(1)*2);
    XST((R(0)+R(10)+0xb0cull), x15_, 4);
    XST((R(0)+R(10)+0xb04ull), x14_, 4);
    ST16((R(0)+R(10)+0xb02ull), (uint64_t)(uint16_t)R(13));
    ST8((R(0)+R(10)+0xb00ull), (uint64_t)(uint8_t)R(13));
    R(0) = (R(9)+R(9)*2);
    XST((R(10)+R(0)*4+0x1800ull), x0_, 4);
    XST((R(10)+R(0)*4+0x1804ull), x1_, 4);
    XST((R(10)+R(0)*4+0x1808ull), x2_, 4);
    R(0) = (uint32_t)(LD8((R(8)+0x5ull)));
    ST32((R(10)+R(2)*4+0x1c80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(10)+R(1)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(10)+R(1)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(10)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(10)+R(1)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(10)+R(1)*8+0x14ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(2)*4+0x1d84ull), 0xffffffffull);
    ST16((R(8)+0x2ull), (uint64_t)(uint16_t)R(12));
    goto L_1a16185;
L_1a160e9:
    x1_ = XLD((R(8)+0x18ull), 4);
    R(0) = (R(9)+0x110ull);
    x0_ = XLD((R(8)+0x1cull), 4);
    R(0) = (R(0)+R(0)*2);
    x2_ = XLD((R(10)+R(0)*8), 4);
    x_MINSS(&x2_, XLD((R(8)+0x14ull), 4));
    x_MINSS(&x1_, XLD((R(10)+R(0)*8+0x4ull), 4));
    x_MINSS(&x0_, XLD((R(10)+R(0)*8+0x8ull), 4));
    XST((R(10)+R(0)*8), x2_, 4);
    XST((R(10)+R(0)*8+0x4ull), x1_, 4);
    XST((R(10)+R(0)*8+0x8ull), x0_, 4);
    x2_ = XLD((R(8)+0x20ull), 4);
    x1_ = XLD((R(8)+0x24ull), 4);
    x0_ = XLD((R(8)+0x28ull), 4);
    x_MAXSS(&x2_, XLD((R(10)+R(0)*8+0xcull), 4));
    x_MAXSS(&x1_, XLD((R(10)+R(0)*8+0x10ull), 4));
    x_MAXSS(&x0_, XLD((R(10)+R(0)*8+0x14ull), 4));
    XST((R(10)+R(0)*8+0xcull), x2_, 4);
    XST((R(10)+R(0)*8+0x10ull), x1_, 4);
    XST((R(10)+R(0)*8+0x14ull), x0_, 4);
    R(1) = (uint32_t)(LD8((R(8)+0x5ull)));
    { uint64_t a_ = LD32((R(10)+R(9)*4+0x1c80ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)+R(9)*4+0x1c80ull), r_);
    }
    R(1) = (uint32_t)(LD16((R(10)+R(9)*4+0x1d00ull)));
    ST16((R(8)+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_1a16185;
L_1a16185:
    ST32((R(10)+R(9)*4+0x1d00ull), (uint64_t)(uint32_t)R(3));
    goto L_1a1618d;
L_1a1618d:
    x2_ = XLDS(0x1f6dca8ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(10)+0x1e04ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a1619eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a15bd0; }
    goto L_1a161a4;
L_1a161a4:
    x15_ = XLDS((R(4)+0x10ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(13) = LDS64((R(4)+0xf8ull));
    R(12) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0xe8ull));
    ST32((R(10)+0x1e08ull), (uint64_t)(uint32_t)R(11));
    goto L_1a1620f;
L_1a16208:
    ST32((R(1)+0x1e08ull), (uint64_t)(uint32_t)R(11));
    goto L_1a1620f;
L_1a1620f:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a16230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1a16230:
    R(10) = R(2);
    R(9) = R(1);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a163f5; }
    goto L_1a1623f;
L_1a1623f:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a16396; }
    goto L_1a16259;
L_1a16259:
    R(11) = (R(2)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1a16261;
L_1a16261:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a162a8; }
    goto L_1a16266;
L_1a16266:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    ST16((R(1)+0xffffffffffffffd4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xeull)));
    ST16((R(1)+0xffffffffffffffd6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a162a8;
L_1a162a8:
    R(2) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a162f1; }
    goto L_1a162b1;
L_1a162b1:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    ST16((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xeull)));
    ST16((R(1)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a162f1;
L_1a162f1:
    R(2) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1633b; }
    goto L_1a162fa;
L_1a162fa:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    ST16((R(1)+0x14ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xeull)));
    ST16((R(1)+0x16ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    goto L_1a1633b;
L_1a1633b:
    R(2) = (R(1)+0x28ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16385; }
    goto L_1a16344;
L_1a16344:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    ST16((R(1)+0x34ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xeull)));
    ST16((R(1)+0x36ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_1a16385;
L_1a16385:
    { uint64_t a_ = R(9), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a16390ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a16261; }
    goto L_1a16396;
L_1a16396:
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a163f5; }
    goto L_1a1639b;
L_1a1639b:
    R(1) = (R(9)+0x18ull);
    goto L_1a1639f;
L_1a1639f:
    R(2) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a163e8; }
    goto L_1a163a8;
L_1a163a8:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xcull)));
    ST16((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xeull)));
    ST16((R(1)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_1a163e8;
L_1a163e8:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1a163f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1a1639f; }
    goto L_1a163f5;
L_1a163f5:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1a16400(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1a16400:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a164fb; }
    goto L_1a16409;
L_1a16409:
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1a16410;
L_1a16410:
    R(9) = (R(1)+0xffffffffffffffccull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a164ea; }
    goto L_1a1641d;
L_1a1641d:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(1)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(1)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(1)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(1)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST32((R(1)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x20ull)));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x28ull)));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x2cull)));
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x34ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x38ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x3cull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x40ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x50ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x54ull)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x5cull)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x60ull)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x64ull)));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x6cull)));
    ST16((R(1)+0x38ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0x6eull)));
    ST16((R(1)+0x3aull), (uint64_t)(uint16_t)R(0));
    goto L_1a164ea;
L_1a164ea:
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffccull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; rt_loop_tick(c, 0x1a164f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1a16410; }
    goto L_1a164fb;
L_1a164fb:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_1a16500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1a16500:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(5) = R(2);
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0x1a1652eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(9) = 0x1d39b90ull;
    STS32((R(4)+0x20ull), 0x86ull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)(0x310ull);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a16553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a165f8; }
    goto L_1a1655f;
L_1a1655f:
    R(1) = (uint32_t)(LDS8((R(4)+0xf8ull)));
    R(9) = R(6);
    x0_ = XLDS((R(4)+0xf0ull), 4);
    R(8) = R(5);
    R(0) = LDS64((R(4)+0xc8ull));
    R(2) = R(14);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0xe8ull)));
    XSTS((R(4)+0x68ull), x0_, 4);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS8((R(4)+0xd8ull)));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(1));
    R(1) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x48ull), R(1));
    R(1) = R(3);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a165f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1a0ef40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = R(3);
    goto L_1a165f8;
L_1a165f8:
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_1a16620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1a16620:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(1)+0x1e04ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)), x11_, 16);
    x11_ = x3_;
    R(10) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1665b; }
    goto L_1a16646;
L_1a16646:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x88ull));
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_1a1665b:
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x78ull), R(7));
    STS64((R(4)+0x80ull), R(14));
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    XSTS((R(4)+0x10ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16896; }
    goto L_1a16691;
L_1a16691:
    x2_ = XLD((R(2)+0x38ull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x2cull), 4);
    R(0) = R(11);
    R(0) = (uint32_t)(LD8((R(2)+0x30ull)));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(2)+0x3cull), 4);
    R(9) = (uint32_t)(0x1ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(11), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x8ull), x1_, 4);
    XST((R(8)+0xcull), x2_, 4);
    ST32((R(8)), (uint64_t)(uint32_t)R(14));
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(7));
    ST8((R(8)+0x4ull), (uint64_t)(uint8_t)R(0));
    x5_ = XLD((R(2)+0x10ull), 4);
    x6_ = XLD((R(2)+0x14ull), 4);
    x8_ = x5_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x9_ = x6_;
    x10_ = x7_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a16872; }
    goto L_1a16701;
L_1a16701:
    goto L_1a16710;
L_1a16710:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x2cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a167c6; }
    goto L_1a16732;
L_1a16732:
    x0_ = XLD((R(0)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x38ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a167c6; }
    goto L_1a16741;
L_1a16741:
    x0_ = XLD((R(0)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x3cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a167c6; }
    goto L_1a1674c;
L_1a1674c:
    x2_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x0_ = XLD((R(0)), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_B(&F)) { goto L_1a167c6; }
    goto L_1a16776;
L_1a16776:
    x4_ = XLD((R(2)+0x10ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    }
    x3_ = XLD((R(2)+0x14ull), 4);
    x0_ = x4_;
    x2_ = XLD((R(2)+0x18ull), 4);
    x_MINSS(&x0_, x5_);
    x1_ = x3_;
    x_MAXSS(&x4_, x8_);
    x_MINSS(&x1_, x6_);
    x_MAXSS(&x3_, x9_);
    x5_ = x0_;
    x0_ = x2_;
    x_MINSS(&x0_, x7_);
    x8_ = x4_;
    x_MAXSS(&x2_, x10_);
    x6_ = x1_;
    x9_ = x3_;
    x7_ = x0_;
    x10_ = x2_;
    goto L_1a1685c;
L_1a167c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a168e0; }
    goto L_1a167d0;
L_1a167d0:
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(7));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(8)+0x14ull), x5_, 4);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    XST((R(8)+0x18ull), x6_, 4);
    XST((R(8)+0x1cull), x7_, 4);
    XST((R(8)+0x20ull), x8_, 4);
    XST((R(8)+0x24ull), x9_, 4);
    XST((R(8)+0x28ull), x10_, 4);
    x2_ = XLD((R(2)+0x38ull), 4);
    x1_ = XLD((R(2)+0x2cull), 4);
    x0_ = XLD((R(2)+0x3cull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x30ull)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(8)+0x10ull), x0_, 4);
    XST((R(8)+0x8ull), x1_, 4);
    XST((R(8)+0xcull), x2_, 4);
    ST16((R(8)), (uint64_t)(uint16_t)R(9));
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(7));
    ST16((R(8)+0x2ull), (uint64_t)(uint16_t)R(14));
    ST8((R(8)+0x4ull), (uint64_t)(uint8_t)R(0));
    x5_ = XLD((R(2)+0x10ull), 4);
    x6_ = XLD((R(2)+0x14ull), 4);
    x8_ = x5_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x9_ = x6_;
    x10_ = x7_;
    goto L_1a1685c;
L_1a1685c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a16862ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a16710; }
    goto L_1a16868;
L_1a16868:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16872; }
    goto L_1a1686e;
L_1a1686e:
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(7));
    goto L_1a16872;
L_1a16872:
    XST((R(8)+0x14ull), x5_, 4);
    XST((R(8)+0x18ull), x6_, 4);
    XST((R(8)+0x1cull), x7_, 4);
    XST((R(8)+0x20ull), x8_, 4);
    XST((R(8)+0x24ull), x9_, 4);
    XST((R(8)+0x28ull), x10_, 4);
    goto L_1a16896;
L_1a16896:
    ST32((R(1)+0x1e04ull), (uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a1689f;
L_1a1689f:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(7) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x70ull));
    x10_ = XLDS((R(4)+0x10ull), 16);
    R(3) = LDS64((R(4)+0x88ull));
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_1a168e0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1a168e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1a1689f;
}

void F_1a168f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_1a168f0:
    R(0) = (uint32_t)(LDS8((R(4)+0x70ull)));
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x58ull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x50ull)));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    c->r[0] = r0_; TAIL F_1a16500(c); return;
}

void F_1a16920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1a16920:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb38ull);
    { uint64_t a_ = R(4), b_ = 0x588ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x94ull)));
    R(13) = R(1);
    R(12) = LD64((R(2)+0x2f08ull));
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    x6_ = XLD((R(8)+0x60ull), 4);
    x_MINSS(&x6_, XLD((R(8)+0x5cull), 4));
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = XLD((R(8)+0x58ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLD((R(8)+0x88ull), 4);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLD((R(8)+0x78ull), 4);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    x13_ = XLD((R(8)+0x7cull), 4);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = LD64((R(2)+0x2f00ull));
    x14_ = XLD((R(8)+0x80ull), 4);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(8)+0x190ull);
    R(1) = R(0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x4e8ull), 0x0ull);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a169e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a19820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x58ull), R(0));
    R(9) = R(0);
    R(6) = (R(0)+0x2e60ull);
    ST64((R(6)+0x8ull), R(11));
    R(7) = (R(0)+0x2f80ull);
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0x2f88ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(2) = (uint32_t)(LD32((R(3)+0x2fe0ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a16a2f; }
    goto L_1a16a1f;
L_1a16a1f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1a16a27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19c38c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = LDS64((R(4)+0x58ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a16a2f;
L_1a16a2f:
    R(0) = (uint32_t)(LD32((R(3)+0x2fe0ull)));
    R(8) = LD64((R(5)+0x4e0ull));
    x0_ = XLDS(0x1f6f840ull, 16);
    R(1) = (uint32_t)(LD32((R(5)+0x4f0ull)));
    ST32((R(9)+0x2f88ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    x9_ = XLD((R(8)+0x84ull), 4);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = 0x1d37fb8ull;
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (R(3)+0x2e48ull);
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (R(9)+0x2e30ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = (R(9)+0x2fb0ull);
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    ST64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    ST32((R(5)), 0x0ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(6));
    XST((R(5)+0xffffffffffffffe8ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a16f16; }
    goto L_1a16aac;
L_1a16aac:
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x560ull), x7_, 16);
    R(10) = R(15);
    x7_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x60ull), R(15));
    R(15) = (R(12)+R(14)*8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(14) = 0x4b0000ull;
    XSTS((R(4)+0x530ull), x10_, 16);
    x10_ = XLDS(0x1f6e0e4ull, 4);
    STS64((R(4)+0x68ull), R(3));
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    goto L_1a16b00;
L_1a16b00:
    R(2) = (uint32_t)(LD32((R(15))));
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(0) = (R(2)+R(2)*2);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD16((R(7)+R(0)*8+0x1eull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a16f75; }
    goto L_1a16b1d;
L_1a16b1d:
    R(6) = (uint32_t)(LD16((R(15)+0x4ull)));
    R(12) = LD64((R(5)+0x4f8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16d52; }
    goto L_1a16b31;
L_1a16b31:
    R(14) = LD64((R(12)+0x20ull));
    R(2) = (R(5)+0x100ull);
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a16b50;
L_1a16b50:
    R(0) = (uint32_t)((R(15)+R(11)));
    R(10) = (uint32_t)(0xffffull);
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = LD64((R(8)+0x20ull));
    ST64((R(5)+R(3)+0x8ull), R(9));
    R(1) = (uint32_t)(LD32((R(9)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(7) = (uint32_t)(LD32((R(12)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+R(3)+0xffffffffffffffa0ull), R(7));
    { uint64_t a_ = LD16((R(8)+0x10ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16b98; }
    goto L_1a16b93;
L_1a16b93:
    R(1) = R(13);
    goto L_1a16ba3;
L_1a16b98:
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1a16ba3;
L_1a16ba3:
    { uint64_t a_ = LD16((R(8)+0x12ull)), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16baf; }
    goto L_1a16baa;
L_1a16baa:
    R(0) = R(13);
    goto L_1a16bba;
L_1a16baf:
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a16bba;
L_1a16bba:
    ST64((R(2)+0xffffffffffffffd8ull), R(1));
    ST64((R(2)+0xffffffffffffffe0ull), R(0));
    R(1) = LD64((R(9)+0x20ull));
    R(0) = LD64((R(9)+0x28ull));
    R(10) = (uint32_t)(LD8((R(1)+0x1cull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16bd8; }
    goto L_1a16bd4;
L_1a16bd4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = LD8((R(0)+0x1cull)), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_1a16bd8;
L_1a16bd8:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(1) = (R(5)+0xffffffffffffffe8ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(1) = (uint32_t)(0x8ull);
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x18ull));
    ST64((R(2)+0x30ull), R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(2)+0x60ull), R(0));
    ST64((R(2)+0xffffffffffffffc0ull), R(8));
    R(0) = LD64((R(8)));
    ST64((R(2)+0xffffffffffffffc8ull), R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(2)+0xffffffffffffffd0ull), R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x51ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0x46ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x50ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(2)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD8((R(9)+0x50ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16ca6; }
    goto L_1a16c90;
L_1a16c90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(8)+0x12ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1a16cc0;
L_1a16ca6:
    R(1) = (uint32_t)(0x400ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16cb7; }
    goto L_1a16cb0;
L_1a16cb0:
    R(0) = (uint32_t)(0x4ull);
    goto L_1a16cc0;
L_1a16cb7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a16cc0;
L_1a16cc0:
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(9)+0x54ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16ccf; }
    goto L_1a16cca;
L_1a16cca:
    x1_ = x7_;
    goto L_1a16cd2;
L_1a16ccf:
    x_XORPS(&x1_, x1_);
    goto L_1a16cd2;
L_1a16cd2:
    { uint64_t a_ = LD8((R(9)+0x55ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16cde; }
    goto L_1a16cd9;
L_1a16cd9:
    x0_ = x7_;
    goto L_1a16ce1;
L_1a16cde:
    x_XORPS(&x0_, x0_);
    goto L_1a16ce1;
L_1a16ce1:
    XST((R(2)+0xffffffffffffffb4ull), x1_, 4);
    XST((R(2)+0xffffffffffffffb0ull), x1_, 4);
    XST((R(2)+0xffffffffffffffbcull), x0_, 4);
    XST((R(2)+0xffffffffffffffb8ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(9)+0x5cull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x48ull));
    ST64((R(2)+0x50ull), R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x52ull)));
    ST8((R(2)+0x58ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16d18; }
    goto L_1a16d12;
L_1a16d12:
    x0_ = x9_;
    goto L_1a16d1c;
L_1a16d18:
    x0_ = x10_;
    goto L_1a16d1c;
L_1a16d1c:
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(2)+0x4cull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a16d37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16b50; }
    goto L_1a16d3d;
L_1a16d3d:
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(14) = 0x4b0000ull;
    R(9) = LDS64((R(4)+0x58ull));
    R(10) = LDS64((R(4)+0x60ull));
    goto L_1a16d52;
L_1a16d52:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a16d9e; }
    goto L_1a16d57;
L_1a16d57:
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x3_ = x6_;
    STS64((R(4)+0x40ull), R(0));
    R(8) = (R(5)+0xb0ull);
    XSTS((R(4)+0x38ull), x14_, 4);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    XSTS((R(4)+0x30ull), x11_, 4);
    R(2) = R(9);
    XSTS((R(4)+0x28ull), x13_, 4);
    XSTS((R(4)+0x20ull), x12_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(14)+R(10)*8+0x1c036a0ull)); R(4) -= 8; STS64(R(4), 0x1a16d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a16e77; }
    goto L_1a16d9e;
L_1a16d9e:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(15)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a16e7a; }
    goto L_1a16daf;
L_1a16daf:
    R(13) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_1a16dc0;
L_1a16dc0:
    R(1) = (uint32_t)(LD32((R(15))));
    x3_ = x6_;
    R(8) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(13));
    R(6) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(7) = LD64((R(6)+0x20ull));
    R(1) = (uint32_t)(LD32((R(7)+0x6cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(3) = (uint32_t)(LD32((R(12)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(12)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    R(9) = 0x4b0000ull;
    XSTS((R(4)+0x38ull), x14_, 4);
    R(2) = R(3);
    XSTS((R(4)+0x30ull), x11_, 4);
    XSTS((R(4)+0x28ull), x13_, 4);
    XSTS((R(4)+0x20ull), x12_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+R(0)*8+0x1c03688ull)); R(4) -= 8; STS64(R(4), 0x1a16e4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a16e5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19a2cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD16((R(15)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a16e6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16dc0; }
    goto L_1a16e70;
L_1a16e70:
    R(13) = LD64((R(5)+0x4d0ull));
    goto L_1a16e77;
L_1a16e77:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a16e7a;
L_1a16e7a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(15)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a16ed3; }
    goto L_1a16e84;
L_1a16e84:
    R(7) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    goto L_1a16e90;
L_1a16e90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(5)+R(0)*8+0x8ull));
    R(0) = LD64((R(5)+R(1)+0x150ull));
    ST64((R(2)+0x48ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+R(1)+0x158ull)));
    ST8((R(2)+0x52ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(5)+R(1)+0x176ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(15)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a16ecbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16e90; }
    goto L_1a16ecd;
L_1a16ecd:
    ST32((R(5)+0x4e8ull), (uint64_t)(uint32_t)R(7));
    goto L_1a16ed3;
L_1a16ed3:
    R(3) = LDS64((R(4)+0x68ull));
    goto L_1a16ed8;
L_1a16ed8:
    R(7) = LDS64((R(4)+0x50ull));
    R(9) = LDS64((R(4)+0x58ull));
    R(10) = LDS64((R(4)+0x60ull));
    goto L_1a16ee7;
L_1a16ee7:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(14) = 0x4b0000ull;
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    STS64((R(4)+0x68ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a16effull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16b00; }
    goto L_1a16f05;
L_1a16f05:
    x10_ = XLDS((R(4)+0x530ull), 16);
    x7_ = XLDS((R(4)+0x560ull), 16);
    goto L_1a16f16;
L_1a16f16:
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    R(2) = R(9);
    R(3) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    { uint64_t a_ = LD32((R(9)+0x301cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(9)+0x301cull), r_);
    }
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0x1a16f32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_18fe060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x588ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_1a16f75:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a16f79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16ee7; }
    goto L_1a16f7f;
L_1a16f7f:
    R(0) = (uint32_t)(LD16((R(15)+0x4ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6f840ull, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(5)+0xffffffffffffffb0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    ST32((R(5)+0x4f0ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17197; }
    goto L_1a16fb2;
L_1a16fb2:
    R(15) = (uint32_t)(LD32((R(5)+0x4f0ull)));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x70ull), R(0));
    R(11) = (R(5)+0x100ull);
    goto L_1a16fd0;
L_1a16fd0:
    R(0) = (uint32_t)((R(2)+R(14)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = LD64((R(2)+0x20ull));
    R(0) = (uint32_t)(LD16((R(8)+0x8ull)));
    R(12) = LD64((R(8)+0x10ull));
    R(13) = LD64((R(8)+0x20ull));
    ST32((R(5)+0x4d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17005; }
    goto L_1a16fff;
L_1a16fff:
    R(3) = LD64((R(0)+0x28ull));
    goto L_1a17009;
L_1a17005:
    R(3) = (R(5)+0xffffffffffffffa0ull);
    goto L_1a17009;
L_1a17009:
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17018; }
    goto L_1a17012;
L_1a17012:
    R(10) = LD64((R(0)+0x28ull));
    goto L_1a1701c;
L_1a17018:
    R(10) = (R(5)+0xffffffffffffffa0ull);
    goto L_1a1701c;
L_1a1701c:
    R(7) = LD64((R(2)));
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(2)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(6) = LD64((R(2)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_NE(&F)) { goto L_1a17034; }
    goto L_1a17031;
L_1a17031:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    goto L_1a17034;
L_1a17034:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x4d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD16((R(2)+0x12ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a1704e; }
    goto L_1a1704a;
L_1a1704a:
    R(9) = (uint32_t)(LD32((R(2)+0x18ull)));
    goto L_1a1704e;
L_1a1704e:
    ST64((R(11)+0xffffffffffffffc0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x70ull));
    R(2) = LD64((R(5)+0xffffffffffffff88ull));
    ST64((R(0)+0xfffffffffffffff8ull), R(13));
    R(13) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)(LD32((R(5)+0x4d8ull)));
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x70ull), r_);
    }
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    ST64((R(13)+0xffffffffffffffe8ull), R(8));
    ST64((R(13)+0xfffffffffffffff0ull), R(12));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(11)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(11)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(11)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(11)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(11)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    ST32((R(11)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(11)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    ST32((R(11)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x8ull)));
    ST32((R(11)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    ST32((R(11)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x10ull)));
    ST32((R(11)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x14ull)));
    R(13) = LD64((R(5)+0x4d0ull));
    ST32((R(11)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    ST32((R(11)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST64((R(11)+0xffffffffffffffd8ull), R(1));
    ST64((R(11)+0xffffffffffffffc8ull), R(7));
    R(7) = LDS64((R(4)+0x50ull));
    ST64((R(11)+0xffffffffffffffd0ull), R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x70ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(11)+0xffffffffffffffe0ull), R(1));
    R(0) = (uint32_t)(LD32((R(8))));
    R(1) = LD64((R(5)+0x4e0ull));
    ST32((R(11)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(11)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x48ull), R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xbull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(11)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xaull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(11)+0x51ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xaull)));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(11)+0x52ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(8)+0xaull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(11)+0x53ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    ST32((R(11)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a17182ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16fd0; }
    goto L_1a17188;
L_1a17188:
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(0) = (uint32_t)(LD32((R(5)+0x4f0ull)));
    R(3) = LDS64((R(4)+0x68ull));
    goto L_1a17197;
L_1a17197:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a171e4; }
    goto L_1a1719d;
L_1a1719d:
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x3_ = x6_;
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0xb0ull);
    R(0) = (R(4)+0x78ull);
    x2_ = x8_;
    R(1) = (R(5)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a171c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_19af6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x78ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(5)+0x4e8ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a171ea; }
    goto L_1a171dc;
L_1a171dc:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a171dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16ed8;
L_1a171e4:
    R(7) = (uint32_t)(LD32((R(5)+0x4e8ull)));
    goto L_1a171ea;
L_1a171ea:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = LD16((R(15)+0x4ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a171f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16ed3; }
    goto L_1a171fb;
L_1a171fb:
    R(13) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_1a17200;
L_1a17200:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xb0ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x3_ = x8_;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (R(5)+0xffffffffffffffc0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x28ull), R(13));
    R(0) = (R(5)+0x30ull);
    XSTS((R(4)+0x20ull), x6_, 4);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1a17236ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1a0ff40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(15)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a17241ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a17200; }
    goto L_1a17243;
L_1a17243:
    R(13) = LD64((R(5)+0x4d0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0x4e8ull), (uint64_t)(uint32_t)R(7));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x1a17253ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_1a16ed3;
}

void F_1a17260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1a17260:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(7) = (R(2)+0x8ull);
    x6_ = XLDS((R(5)+0xe0ull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(13) = R(2);
    x7_ = XLDS(0x1f6db6cull, 4);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLDS((R(5)+0xd8ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = x3_;
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = x2_;
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    ST64((R(1)+0x1e04ull), R(15));
    goto L_1a172e0;
L_1a172e0:
    { uint64_t a_ = LD8((R(7)+0x9dull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    ST32((R(5)+R(15)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(5)+R(15)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    ST32((R(5)+R(15)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(5)+R(15)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    ST32((R(7)+0xc0ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1a17346; }
    goto L_1a17314;
L_1a17314:
    R(8) = (uint32_t)(LD8((R(7)+0xb0ull)));
    R(0) = (R(7)+0x5cull);
    R(2) = LD64((R(7)+0xa8ull));
    R(9) = (R(7)+0x40ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1a1733eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_19a2f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17764; }
    goto L_1a17346;
L_1a17346:
    R(0) = (uint32_t)(LD32((R(3)+0x1e04ull)));
    x3_ = x7_;
    R(8) = (uint32_t)(LD32((R(7)+0x98ull)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x90ull));
    ST32((R(7)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a1736bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a16620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17764; }
    goto L_1a17373;
L_1a17373:
    R(0) = (uint32_t)(LD16((R(3)+0x1e04ull)));
    R(9) = (R(7)+0x5cull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(7)+0xc8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (R(7)+0x40ull);
    R(2) = LD64((R(7)+0x90ull));
    R(1) = R(3);
    ST16((R(7)+0xccull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc8ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x1a173b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a15b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a17764; }
    goto L_1a173c1;
L_1a173c1:
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    R(9) = (R(7)+0x5cull);
    R(2) = LD64((R(7)+0x90ull));
    R(8) = (R(7)+0x40ull);
    x0_ = x8_;
    R(1) = R(3);
    x_ADDSS(&x0_, XLD((R(7)+0xa0ull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1a173faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a1b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a17471; }
    goto L_1a1740a;
L_1a1740a:
    goto L_1a17410;
L_1a17410:
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = LD32((R(3)+R(9)*4+0x1d00ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a17465; }
    goto L_1a17422;
L_1a17422:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a1745f; }
    goto L_1a1742b;
L_1a1742b:
    goto L_1a17430;
L_1a17430:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4+0x1d00ull)));
    ST32((R(3)+R(1)*4+0x1d00ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(2)*4+0x1c80ull)));
    ST32((R(3)+R(1)*4+0x1c80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1745dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a17430; }
    goto L_1a1745f;
L_1a1745f:
    { uint64_t a_ = LD32((R(3)+0x1e08ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+0x1e08ull), r_);
    }
    goto L_1a17465;
L_1a17465:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1746full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a17410; }
    goto L_1a17471;
L_1a17471:
    R(0) = (uint32_t)(LD32((R(3)+0x1e08ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(7)+0xc4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a17495ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a172e0; }
    goto L_1a1749b;
L_1a1749b:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(13)+0xc8ull);
    R(13) = LDS64((R(5)+0xf0ull));
    R(15) = (R(5));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (R(4)+0x60ull);
    goto L_1a174c0;
L_1a174c0:
    R(1) = (uint32_t)(LD32((R(6))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)(LD32((R(6)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a174fb; }
    goto L_1a174d1;
L_1a174d1:
    R(8) = (R(3)+0x1d00ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(8)+R(1)*4);
    goto L_1a174e0;
L_1a174e0:
    R(1) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8)+0x4ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a174f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a174e0; }
    goto L_1a174fb;
L_1a174fb:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x68ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = R(10);
    ST32((R(12)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_BE(&F)) { goto L_1a17527; }
    goto L_1a1750d;
L_1a1750d:
    R(0) = LD64((R(13)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1a17519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(10) = (uint32_t)(0x0ull);
    if (CC_E(&F)) {
    R(0) = R(10);
    }
    goto L_1a17527;
L_1a17527:
    ST64((R(15)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17533; }
    goto L_1a1752e;
L_1a1752e:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a175a0; }
    goto L_1a17533;
L_1a17533:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a17549ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a174c0; }
    goto L_1a1754f;
L_1a1754f:
    R(6) = LDS64((R(5)+0xb8ull));
    R(8) = (R(4)+0x70ull);
    R(1) = R(6);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(10));
    R(9) = R(3);
    R(2) = (R(5)+0xb0ull);
    R(14) = R(10);
    R(4) -= 8; STS64(R(4), 0x1a17577ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a125e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a175c2; }
    goto L_1a17587;
L_1a17587:
    R(2) = (uint32_t)((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a175a5; }
    goto L_1a17592;
L_1a17592:
    R(15) = (uint32_t)(0x1ull);
    goto L_1a17598;
L_1a17598:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_1a17769;
L_1a175a0:
    goto L_1a17769;
L_1a175a5:
    R(0) = LD64((R(13)));
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a175aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(15);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a175c2; }
    goto L_1a175ba;
L_1a175ba:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a175bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a17598; }
    goto L_1a175bf;
L_1a175bf:
    R(14) = R(0);
    goto L_1a175c2;
L_1a175c2:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(6)+0xd6ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(7) = (R(5));
    R(11) = R(15);
    R(6) = (uint32_t)(0x4ull);
    goto L_1a175e0;
L_1a175e0:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)(LD8((R(4)+R(11)+0x60ull)));
    R(10) = LD64((R(2)+0xffffffffffffff3aull));
    ST64((R(2)+0xffffffffffffffdaull), R(1));
    ST8((R(2)+0xffffffffffffffe2ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a1769c; }
    goto L_1a17600;
L_1a17600:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(2)+0xfffffffffffffff6ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1769c; }
    goto L_1a1761e;
L_1a1761e:
    goto L_1a17620;
L_1a17620:
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(0)*4+0x1d00ull)), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17693; }
    goto L_1a17636;
L_1a17636:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0x68ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(3)+0xb00ull), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb30ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb40ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x1_ = XLD((R(0)+R(3)+0xb50ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(0)+R(3)+0xb60ull), 8);
    XST((R(1)+0x60ull), x0_, 8);
    { uint64_t a_ = R(1), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1a17693;
L_1a17693:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0xfffffffffffffff6ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a1769aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a17620; }
    goto L_1a1769c;
L_1a1769c:
    R(0) = (uint32_t)(LD16((R(4)+R(11)+0x70ull)));
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = LD16((R(2))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(2)), r_);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(10)+0x20ull), R(14));
    ST16((R(10)+0x1eull), (uint64_t)(uint16_t)R(12));
    R(0) = (uint32_t)(LD16((R(2)+0xffffffffffffffcaull)));
    ST16((R(10)+0x1cull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(2)+0xffffffffffffffeaull));
    { uint64_t a_ = R(2), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(10)+0x28ull), R(0));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1a176d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1a175e0; }
    goto L_1a176d8;
L_1a176d8:
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x10_;
    R(1) = LDS64((R(5)+0xb8ull));
    R(8) = R(14);
    STS64((R(4)+0x50ull), R(0));
    R(2) = R(3);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x38ull), R(0));
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe8ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS((R(5)+0xd0ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x1a17755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1a26a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    ST32((R(0)+R(14)), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((R(6)+0x2ull));
    goto L_1a17769;
L_1a17764:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a17769;
L_1a17769:
    R(14) = LDS64((R(4)+0x170ull));
    R(11) = (R(4)+0x178ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(6) = LDS64((R(4)+0x1c0ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1a177b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1a177b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(5)+0x4full), 4);
    R(9) = (R(2)+0x10ull);
    x5_ = XLD((R(5)+0x4full), 4);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(11) = R(8);
    x6_ = XLD((R(5)+0x4full), 4);
    R(8) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x7_ = XLD((R(5)+0x4full), 4);
    x_XORPS(&x2_, x2_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = x3_;
    R(0) = LD64((R(11)+0x10ull));
    x3_ = XLDS(0x1f6e0e4ull, 4);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(13));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0x100ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0x1f0ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = LD64((R(11)+0x2e0ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(13));
    R(0) = (R(2)+0x1020ull);
    R(2) = (R(11)+0xa5ull);
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x60ull), R(2));
    ST64((R(5)+0xffffffffffffffc7ull), R(0));
    goto L_1a17870;
L_1a17870:
    R(0) = (uint32_t)(LD32((R(9)+0x1000ull)));
    R(1) = LD64((R(2)+0xffffffffffffff6bull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)+0xfffffffffffffff3ull), R(0));
    R(0) = LD64((R(1)));
    R(0) = LD64((R(1)+0x8ull));
    R(8) = LD64((R(8)));
    R(12) = (uint32_t)(LD32((R(9)+0x1000ull)));
    R(0) = (uint32_t)(LD8((R(8)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a17c9a; }
    goto L_1a178b1;
L_1a178b1:
    rt_ucomi(&F, x2_.f[0], (XLD((R(2)+0x37ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a17c9a; }
    goto L_1a178bb;
L_1a178bb:
    rt_ucomi(&F, x2_.f[0], (XLD((R(2)+0x3bull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a17c9a; }
    goto L_1a178c5;
L_1a178c5:
    R(0) = LD64((R(2)+0xbull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a178ea; }
    goto L_1a178dd;
L_1a178dd:
    R(0) = LD64((R(8)));
    R(0) = LD64((R(8)+0x8ull));
    goto L_1a178ea;
L_1a178ea:
    R(0) = LD64((R(2)+0xffffffffffffff93ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = LD64((R(2)+0xffffffffffffff9bull));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = LD64((R(8)));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (uint32_t)(LD8((R(8)+0x18ull)));
    x1_ = XLD((R(0)+0xcull), 4);
    R(0) = (uint32_t)(LD8((R(8)+0x19ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x78ull), 0x0ull);
    x_MINSS(&x1_, XLD((R(1)+0xcull), 4));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17999; }
    goto L_1a1792b;
L_1a1792b:
    R(10) = (uint32_t)(LD8((R(11)+0x2bull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(8)+0x10ull));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(2) = LD64((R(8)+0x8ull));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff87ull), R(11));
    ST64((R(5)+0xffffffffffffff8full), R(2));
    R(15) = (R(0)+R(14)*4);
    ST64((R(5)+0xffffffffffffff97ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17971; }
    goto L_1a17969;
L_1a17969:
    R(13) = (uint32_t)(0x20ull);
    goto L_1a17982;
L_1a17971:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(13) = (uint32_t)(0x10ull);
    R(0) = (uint32_t)(0x40ull);
    if (CC_NE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    goto L_1a17982;
L_1a17982:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(10) = (R(10) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(10)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a179a5; }
    goto L_1a17992;
L_1a17992:
    R(7) = (uint32_t)(0x2ull);
    goto L_1a179a8;
L_1a17999:
    R(15) = LD64((R(5)+0xffffffffffffff97ull));
    R(2) = LD64((R(5)+0xffffffffffffff8full));
    R(11) = LD64((R(5)+0xffffffffffffff87ull));
    goto L_1a179a5;
L_1a179a5:
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(3));
    goto L_1a179a8;
L_1a179a8:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(8) = (uint32_t)(0x0ull);
    ST32((R(5)+0xffffffffffffffc3ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffafull), 0x30ull);
    ST32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    if (CC_NE(&F)) { goto L_1a17b6d; }
    goto L_1a179ed;
L_1a179ed:
    R(1) = (uint32_t)(LD8((R(11)+0x2bull)));
    x7_ = XLD((R(11)), 4);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x6_ = XLD((R(11)+0x8ull), 4);
    x5_ = XLD((R(11)+0x4ull), 4);
    x4_ = XLD((R(11)+0xcull), 4);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(5)+0x4full), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17b75; }
    goto L_1a17a26;
L_1a17a26:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17a4e; }
    goto L_1a17a2a;
L_1a17a2a:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a17a42; }
    goto L_1a17a34;
L_1a17a34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffff8full), R(2));
    goto L_1a17a42;
L_1a17a42:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(5)+0xffffffffffffff87ull), R(11));
    goto L_1a17a4e;
L_1a17a4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD8((R(11)+0x29ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(6));
    if (CC_BE(&F)) { goto L_1a17b5f; }
    goto L_1a17a61;
L_1a17a61:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17a77; }
    goto L_1a17a65;
L_1a17a65:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST64((R(5)+0xffffffffffffff8full), R(2));
    ST64((R(5)+0xffffffffffffff97ull), R(15));
    goto L_1a17a77;
L_1a17a77:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(10));
    ST8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17aaf; }
    goto L_1a17a9f;
L_1a17a9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17aaa; }
    goto L_1a17aa3;
L_1a17aa3:
    x0_ = XLD((R(2)+0x1cull), 4);
    goto L_1a17ab2;
L_1a17aaa:
    x0_ = x3_;
    goto L_1a17abb;
L_1a17aaf:
    x0_ = x1_;
    goto L_1a17ab2;
L_1a17ab2:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_E(&F)) { goto L_1a17b4a; }
    goto L_1a17abb;
L_1a17abb:
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    R(8) = (R(2)+0x10ull);
    ST32((R(1)+R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x14ull)));
    ST32((R(1)+R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    ST32((R(1)+R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+R(9)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(9)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(11)+0x2aull)));
    ST8((R(1)+R(9)+0x30ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+R(9)+0x1cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(11)+0x24ull)));
    ST32((R(1)+R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x20ull)));
    ST32((R(1)+R(9)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x1cull)));
    ST32((R(1)+R(9)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a17b2d; }
    goto L_1a17b28;
L_1a17b28:
    R(8) = (R(4)+0x70ull);
    goto L_1a17b2d;
L_1a17b2d:
    R(0) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(1)+R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(1)+R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(1)+R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_1a17b4a;
L_1a17b4a:
    R(0) = (uint32_t)(LD8((R(11)+0x29ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a17b52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a17a61; }
    goto L_1a17b58;
L_1a17b58:
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a17b5f;
L_1a17b5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a17b61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a17a26; }
    goto L_1a17b67;
L_1a17b67:
    R(1) = (uint32_t)(LD8((R(5)+0x4full)));
    goto L_1a17b75;
L_1a17b6d:
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(6));
    goto L_1a17b75;
L_1a17b75:
    ST32((R(9)+0x1000ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1a17c9a; }
    goto L_1a17b87;
L_1a17b87:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a17c9a; }
    goto L_1a17b8f;
L_1a17b8f:
    R(2) = LDS64((R(4)+0x60ull));
    x0_ = x7_;
    x1_ = x6_;
    { uint64_t a_ = LD8((R(2))), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffff5bull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(2)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, XLD((R(2)+0xffffffffffffff63ull), 4));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(2)+0xffffffffffffff73ull));
    XST((R(2)+0xffffffffffffff5bull), x0_, 4);
    XST((R(2)+0xffffffffffffff63ull), x1_, 4);
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17bda; }
    goto L_1a17bd5;
L_1a17bd5:
    x0_ = x2_;
    goto L_1a17bdd;
L_1a17bda:
    x0_ = x5_;
    goto L_1a17bdd;
L_1a17bdd:
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffff5full), 4));
    R(0) = LD64((R(2)+0xffffffffffffff7bull));
    XST((R(2)+0xffffffffffffff5full), x0_, 4);
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17bff; }
    goto L_1a17bfa;
L_1a17bfa:
    x0_ = x2_;
    goto L_1a17c02;
L_1a17bff:
    x0_ = x4_;
    goto L_1a17c02;
L_1a17c02:
    x_MULSS(&x0_, XLD((R(2)+0xffffffffffffff67ull), 4));
    R(13) = (uint32_t)(0x0ull);
    R(10) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(8) = LD64((R(5)+0x47ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(10));
    XST((R(2)+0xffffffffffffff67ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0x47ull), R(8));
    STS64((R(4)+0x60ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1a17c41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1a17870; }
    goto L_1a17c47;
L_1a17c47:
    x0_ = XLD((R(5)+0x87ull), 4);
    x2_ = x8_;
    x1_ = XLD((R(5)+0x7full), 4);
    R(0) = LD64((R(5)+0x8full));
    x3_ = XLD((R(5)+0x67ull), 4);
    R(2) = LD64((R(5)+0x57ull));
    R(1) = LD64((R(5)+0xffffffffffffffc7ull));
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(5)+0x77ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0x6full), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1a17c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1a17260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1a17c9f;
L_1a17c9a:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a17c9f;
L_1a17c9f:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x58ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1a17cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1a17cd0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x28ull));
    R(13) = R(1);
    R(15) = LD64((R(0)+0x8ull));
    R(14) = (R(0)+0x18ull);
    R(2) = R(15);
    STS64((R(4)+0xc8ull), R(14));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a17d03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a10860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = LD64((R(13)+0x28ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x1ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(LD32((R(7)+0x2f8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = LD64((R(7)+R(2)*8+0x240ull));
    R(1) = LD64((R(7)+R(0)*8+0x240ull));
    STS64((R(4)+0xd0ull), R(1));
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(14)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a17dd3; }
    goto L_1a17d3d;
L_1a17d3d:
    goto L_1a17d40;
L_1a17d40:
    R(2) = LD64((R(14)+0x18ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(2)+R(7)*8)));
    x1_ = XLD((R(2)+R(7)*8+0x4ull), 4);
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0x8ull));
    x0_ = XLD((R(0)+R(1)*8+0xcull), 4);
    R(8) = (R(0)+R(1)*8);
    R(0) = LD64((R(13)+0x28ull));
    x_MULSS(&x0_, XLD((R(0)+0x58ull), 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1a17dbf; }
    goto L_1a17d6f;
L_1a17d6f:
    XST((R(8)+0x20ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    R(1) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a17d90; }
    goto L_1a17d83;
L_1a17d83:
    R(2) = R(8);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1a17d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_19fd070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a17dbf;
L_1a17d90:
    R(0) = LD64((R(5)+0x8ull));
    R(1) = (R(1)+R(1)*4);
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17dbc; }
    goto L_1a17da1;
L_1a17da1:
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 8);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_1a17dbc;
L_1a17dbc:
    { uint64_t a_ = LD32((R(5)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x10ull), r_);
    }
    goto L_1a17dbf;
L_1a17dbf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a17dc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a17d40; }
    goto L_1a17dcb;
L_1a17dcb:
    R(1) = LDS64((R(4)+0xd0ull));
    goto L_1a17dd3;
L_1a17dd3:
    R(0) = LD64((R(13)+0x28ull));
    R(3) = LD64((R(0)+0x10ull));
    STS64((R(4)+0xd8ull), R(3));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(6));
    R(13) = LD64((R(13)+0x28ull));
    R(12) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(13), b_ = 0x250ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(15) = (uint32_t)(LD32((R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a18088; }
    goto L_1a17e02;
L_1a17e02:
    R(2) = R(1);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1a17e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a10860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(14) = (uint32_t)((R(15)+R(12)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a17e31; }
    goto L_1a17e26;
L_1a17e26:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x1a17e31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_18c0bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a17e31;
L_1a17e31:
    ST32((R(13)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17eb6; }
    goto L_1a17e3c;
L_1a17e3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1a17e7d; }
    goto L_1a17e42;
L_1a17e42:
    R(7) = LD64((R(13)));
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    R(0) = (R(7)+R(0)*4);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a17e58; }
    goto L_1a17e53;
L_1a17e53:
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a17e7d; }
    goto L_1a17e58;
L_1a17e58:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1a17e60;
L_1a17e60:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a17e65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a17e60; }
    goto L_1a17e67;
L_1a17e67:
    R(1) = (uint32_t)((R(0)+0x3ull));
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a17e7d;
L_1a17e7d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a17eb6; }
    goto L_1a17e82;
L_1a17e82:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1a17ea0;
L_1a17ea0:
    R(0) = LD64((R(13)));
    R(1) = (R(1)+0x4ull);
    ST32((R(1)+R(0)+0xfffffffffffffffcull), 0x1ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a17eb4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a17ea0; }
    goto L_1a17eb6;
L_1a17eb6:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17f27; }
    goto L_1a17ebd;
L_1a17ebd:
    R(3) = LDS64((R(4)+0xc8ull));
    R(14) = R(6);
    goto L_1a17ed0;
L_1a17ed0:
    R(8) = LD64((R(5)+0x8ull));
    R(9) = (R(4)+0xc8ull);
    R(2) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(8), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a17eefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a10ad0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17f0c; }
    goto L_1a17ef3;
L_1a17ef3:
    R(1) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(0) = LD64((R(13)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((R(7)+R(12)));
    R(0) = LD64((R(13)));
    ST32((R(0)+R(1)*4), (uint64_t)(uint32_t)R(6));
    goto L_1a17f0c;
L_1a17f0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a17f15ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a17ed0; }
    goto L_1a17f17;
L_1a17f17:
    R(3) = LDS64((R(4)+0xd8ull));
    R(14) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    goto L_1a17f27;
L_1a17f27:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a180b8; }
    goto L_1a17f30;
L_1a17f30:
    R(15) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    R(7) = R(6);
    R(14) = R(6);
    goto L_1a17f40;
L_1a17f40:
    R(0) = LD64((R(13)));
    { uint64_t a_ = LD32((R(14)+R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a17ff4; }
    goto L_1a17f4f;
L_1a17f4f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a17f68; }
    goto L_1a17f54;
L_1a17f54:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*4);
    R(0) = LDS64((R(4)+0xd0ull));
    R(0) = LD64((R(0)+0x8ull));
    goto L_1a17f75;
L_1a17f68:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(5)+0x8ull));
    goto L_1a17f75;
L_1a17f75:
    x0_ = XLD((R(0)+R(1)*8+0x20ull), 8);
    R(2) = (R(0)+R(1)*8);
    XSTS((R(4)+0x40ull), x0_, 8);
    x2_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a17fa5; }
    goto L_1a17f9b;
L_1a17f9b:
    STS32((R(4)+0x40ull), 0x0ull);
    goto L_1a17fb0;
L_1a17fa5:
    x0_ = XLD((R(2)+0x20ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    goto L_1a17fb0;
L_1a17fb0:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a17fd0; }
    goto L_1a17fbe;
L_1a17fbe:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a17fcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_19fd070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a18073;
L_1a17fd0:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(1)+R(1)*4);
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a18070; }
    goto L_1a17fe5;
L_1a17fe5:
    x0_ = XLDS((R(4)+0x40ull), 8);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x1_, 16);
    goto L_1a1806b;
L_1a17ff4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a18073; }
    goto L_1a17ff9;
L_1a17ff9:
    R(0) = LDS64((R(4)+0xd0ull));
    R(1) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(0) = LD64((R(0)+0x8ull));
    x2_ = XLD((R(7)+R(0)), 16);
    x3_ = XLD((R(7)+R(0)+0x10ull), 16);
    x0_ = XLD((R(7)+R(0)+0x20ull), 8);
    x1_ = XLD((R(7)+R(0)+0x20ull), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    XSTS((R(4)+0x68ull), x0_, 8);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x48ull), x2_, 16);
    XSTS((R(4)+0x58ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a1804d; }
    goto L_1a1803e;
L_1a1803e:
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a1804bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_19fd070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a18073;
L_1a1804d:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(1)+R(1)*4);
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a18070; }
    goto L_1a1805e;
L_1a1805e:
    x0_ = XLDS((R(4)+0x68ull), 8);
    XST((R(2)), x2_, 16);
    XST((R(2)+0x10ull), x3_, 16);
    goto L_1a1806b;
L_1a1806b:
    XST((R(2)+0x20ull), x0_, 8);
    goto L_1a18070;
L_1a18070:
    { uint64_t a_ = LD32((R(3)+0x10ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x10ull), r_);
    }
    goto L_1a18073;
L_1a18073:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1a18080ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1a17f40; }
    goto L_1a18086;
L_1a18086:
    goto L_1a180b8;
L_1a18088:
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a1809f; }
    goto L_1a18094;
L_1a18094:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1a1809full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1a00c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a1809f;
L_1a1809f:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((R(15)+R(15)*4));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(5)+0x8ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(4) -= 8; STS64(R(4), 0x1a180b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a180b8;
L_1a180b8:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}
