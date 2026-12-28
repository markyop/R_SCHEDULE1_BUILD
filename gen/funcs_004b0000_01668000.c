#define LIFTED 1
#include "rt.h"
void F_11b8fa0(CPU* __restrict);
void F_11bd520(CPU* __restrict);
void F_11bd820(CPU* __restrict);
void F_11bdb20(CPU* __restrict);
void F_11be120(CPU* __restrict);
void F_11be720(CPU* __restrict);
void F_11bed20(CPU* __restrict);
void F_11d0160(CPU* __restrict);
void F_11ec810(CPU* __restrict);
void F_11f4ef0(CPU* __restrict);
void F_122e540(CPU* __restrict);
void F_1231390(CPU* __restrict);
void F_1231660(CPU* __restrict);
void F_15b8140(CPU* __restrict);
void F_15c1bd0(CPU* __restrict);
void F_15f1c40(CPU* __restrict);
void F_15f2630(CPU* __restrict);
void F_15f3130(CPU* __restrict);
void F_165ff80(CPU* __restrict);
void F_1660060(CPU* __restrict);
void F_1664e10(CPU* __restrict);
void F_16673c0(CPU* __restrict);
void F_1668270(CPU* __restrict);
void F_1668350(CPU* __restrict);
void F_166a6b0(CPU* __restrict);
void F_166aac0(CPU* __restrict);
void F_166b040(CPU* __restrict);
void F_166b5c0(CPU* __restrict);
void F_166bc30(CPU* __restrict);
void F_166c1d0(CPU* __restrict);
void F_166c790(CPU* __restrict);
void F_166c870(CPU* __restrict);
void F_166c950(CPU* __restrict);
void F_166d300(CPU* __restrict);
void F_166dcb0(CPU* __restrict);
void F_166ded0(CPU* __restrict);
void F_166e0f0(CPU* __restrict);
void F_166e110(CPU* __restrict);
void F_166e730(CPU* __restrict);
void F_166f620(CPU* __restrict);
void F_166f870(CPU* __restrict);
void F_166fac0(CPU* __restrict);
void F_166fb40(CPU* __restrict);
void F_166fbb0(CPU* __restrict);
void F_166fc20(CPU* __restrict);
void F_166fca0(CPU* __restrict);
void F_16702c0(CPU* __restrict);
void F_1670ef0(CPU* __restrict);
void F_1671510(CPU* __restrict);
void F_1672360(CPU* __restrict);
void F_1673c10(CPU* __restrict);
void F_1675030(CPU* __restrict);
void F_16768d0(CPU* __restrict);
void F_1677ce0(CPU* __restrict);
void F_1677eb0(CPU* __restrict);
void F_1679500(CPU* __restrict);
void F_167ab50(CPU* __restrict);
void F_167c180(CPU* __restrict);
void F_167d7d0(CPU* __restrict);
void F_167ee20(CPU* __restrict);
void F_16831c0(CPU* __restrict);
void F_1684800(CPU* __restrict);
void F_1685e40(CPU* __restrict);
void F_1687430(CPU* __restrict);
void F_1688a70(CPU* __restrict);
void F_168a0b0(CPU* __restrict);
void F_168fdf0(CPU* __restrict);
void F_1691240(CPU* __restrict);
void F_16923d0(CPU* __restrict);
void F_1693700(CPU* __restrict);
void F_1694790(CPU* __restrict);
void F_1695990(CPU* __restrict);
void F_1696850(CPU* __restrict);
void F_1697940(CPU* __restrict);
void F_1698720(CPU* __restrict);
void F_16999f0(CPU* __restrict);
void F_169a9e0(CPU* __restrict);
void F_169bbf0(CPU* __restrict);
void F_169cb10(CPU* __restrict);
void F_169db80(CPU* __restrict);
void F_169e870(CPU* __restrict);
void F_169f800(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce13a0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_4f5d50(CPU* __restrict);
void F_4f6060(CPU* __restrict);
void F_6455b0(CPU* __restrict);
void F_6f6c10(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_8e64e0(CPU* __restrict);
void F_92cb90(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1668270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1668270:
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x170ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(0x4ull);
    R(5) = LD64((R(7)+0x8ull));
    R(9) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = LD64((R(2)+0x8ull));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(7);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(2) = LD64((R(2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x16682c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1668350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(5)+0x7e8ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166833a; }
    goto L_16682d8;
L_16682d8:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)(LD32((R(7))));
    STS64((R(4)+0x48ull), R(6));
    R(6) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668307; }
    goto L_16682ed;
L_16682ed:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x16682f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1231660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1668307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1668307;
L_1668307:
    R(3) = (uint32_t)(LD32((R(7))));
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(7)+0x10ull), 0x0ull);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668335; }
    goto L_166831b;
L_166831b:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1668323ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1231390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1668335ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1668335;
L_1668335:
    R(3) = LDS64((R(4)+0x40ull));
    goto L_166833a;
L_166833a:
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1668350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1668350:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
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
    R(0) = (uint32_t)(0x12e8ull);
    R(4) -= 8; STS64(R(4), 0x166837aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    XSTS((R(5)+0x1260ull), x6_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x1250ull), x7_, 16);
    R(9) = R(8);
    XSTS((R(5)+0x1240ull), x8_, 16);
    R(3) = R(1);
    XSTS((R(5)+0x1230ull), x9_, 16);
    XSTS((R(5)+0x1220ull), x10_, 16);
    XSTS((R(5)+0x1210ull), x11_, 16);
    XSTS((R(5)+0x1200ull), x12_, 16);
    XSTS((R(5)+0x11f0ull), x13_, 16);
    XSTS((R(5)+0x11e0ull), x14_, 16);
    XSTS((R(5)+0x11d0ull), x15_, 16);
    R(0) = LD64((R(1)+0x10ull));
    R(12) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(0), b_ = 0x1178ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x1c0ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = 0x1198ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x1c8ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    R(8) = (uint32_t)(LD32((R(0)+0x111cull)));
    STS32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(0)+0x1120ull), 4);
    XSTS((R(5)+0x1ecull), x0_, 4);
    x1_ = XLD((R(0)+0x1124ull), 4);
    XSTS((R(5)+0x1f0ull), x1_, 4);
    STS64((R(5)+0x1e0ull), R(10));
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668451; }
    goto L_1668445;
L_1668445:
    STS32((R(5)+0x1f4ull), 0x2ull);
    goto L_1668468;
L_1668451:
    R(0) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD8((R(0)+0x1135ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    STS32((R(5)+0x1f4ull), (uint64_t)(uint32_t)R(1));
    goto L_1668468;
L_1668468:
    R(0) = (uint32_t)(LD32((R(3)+0x168ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS8((R(5)+0x3b0ull), (uint64_t)(uint8_t)R(0));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x70ull), R(2));
    STS64((R(5)+0x78ull), R(9));
    STS64((R(5)+0x80ull), R(9));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(1) = LD64((R(12)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x10ull));
    STS64((R(5)+0x28ull), R(1));
    { uint64_t a_ = LD32((R(0)+0x10f0ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16684bc; }
    goto L_16684ae;
L_16684ae:
    R(15) = LD64((R(12)+0x6a8ull));
    R(6) = (R(15)+0x1ull);
    goto L_16684cf;
L_16684bc:
    R(15) = R(1);
    R(6) = R(1);
    { uint64_t a_ = LD8((R(0)+0x1137ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16684cf; }
    goto L_16684cb;
L_16684cb:
    R(6) = (R(1)+0x1ull);
    goto L_16684cf;
L_16684cf:
    R(7) = (uint32_t)(0x9ull);
    STS64((R(5)+0x98ull), R(10));
    R(2) = (R(6)+R(6)*2);
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(13) = 0x1dab61aull;
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(7));
    R(0) = R(10);
    R(8) = 0xffffffffffffff0ull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166856d; }
    goto L_1668502;
L_1668502:
    R(1) = (R(2)+0x3ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668534; }
    goto L_166850f;
L_166850f:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166851b; }
    goto L_1668518;
L_1668518:
    R(0) = R(8);
    goto L_166851b;
L_166851b:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1668524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(4)+0x70ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166856d; }
    goto L_1668534;
L_1668534:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0xcf8ull);
    STS64((R(4)+0x28ull), R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)((R(9)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x166855cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0x98ull), R(0));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0x38ull), 0x1ull);
    goto L_166856d;
L_166856d:
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x30ull), 0x36ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(13));
    STS64((R(5)+0x10ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = (R(5)+0x18ull);
    XSTS((R(5)+0x7f0ull), x0_, 16);
    x0_ = XLDS(0x1f6e2c0ull, 16);
    R(9) = (uint32_t)(0x1ull);
    STS64((R(5)+0x7c8ull), R(0));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x43ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x840ull), x0_, 16);
    x0_ = XLDS(0x1f6e2e0ull, 16);
    R(8) = (uint32_t)((R(9)+0xfull));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x7d0ull), R(10));
    STS64((R(5)+0x830ull), R(0));
    STS64((R(5)+0x7e8ull), R(10));
    STS32((R(5)+0x7d8ull), 0xffffffffull);
    R(0) = (R(0)+R(6)*4);
    STS64((R(5)+0x7e0ull), R(10));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x810ull), R(10));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)+0x800ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x858ull), R(0));
    STS64((R(5)+0x808ull), 0x40ull);
    STS64((R(5)+0x818ull), 0x8ull);
    R(1) = (R(0)+0x3ull);
    STS64((R(5)+0x820ull), R(10));
    R(1) = (R(1)+R(6)*4);
    STS64((R(5)+0x838ull), R(10));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(5)+0x828ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x880ull), R(1));
    STS64((R(5)+0x860ull), R(10));
    STS32((R(5)+0x850ull), (uint64_t)(uint32_t)R(10));
    R(0) = (R(1)+0x3ull);
    STS64((R(5)+0x868ull), 0x18ull);
    R(1) = LD64(0x21cbb60ull);
    R(0) = (R(0)+R(6)*8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x870ull), R(10));
    STS64((R(5)+0x8a8ull), R(0));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x888ull), R(10));
    STS32((R(5)+0x878ull), (uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0x890ull), x0_, 16);
    R(2) = (R(0)+R(6)*8);
    STS64((R(5)+0x8b0ull), R(10));
    STS64((R(5)+0x7b0ull), R(2));
    STS32((R(5)+0x8a0ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x7c0ull), 0x10ull);
    STS64((R(5)+0x7b8ull), 0x6ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(4) -= 8; STS64(R(4), 0x16686dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x7b8ull));
    R(6) = (R(5)+0x7c8ull);
    R(14) = R(0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), R(0));
    goto L_1668700;
L_1668700:
    R(1) = LD64((R(6)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1668719; }
    goto L_1668714;
L_1668714:
    R(13) = LD64((R(6)));
    goto L_1668733;
L_1668719:
    R(0) = LDS64((R(5)+0x20ull));
    R(1) = (R(2)+R(2)*4);
    R(13) = LD64((R(5)+R(1)*8+0x7e0ull));
    R(1) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(13), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1668733;
L_1668733:
    R(8) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668750; }
    goto L_166873c;
L_166873c:
    R(2) = LD64((R(6)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1668745ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x20ull));
    R(9) = LDS64((R(5)+0x7b8ull));
    goto L_1668750;
L_1668750:
    R(1) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(13)), R(1));
    STS64((R(5)+0x20ull), R(0));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1668766ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668700; }
    goto L_1668768;
L_1668768:
    x1_ = XLD((R(3)+0x150ull), 4);
    x_MULSS(&x1_, XLD((R(3)+0x154ull), 4));
    x0_ = XLD((R(3)+0x158ull), 4);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS(0x1f6da40ull, 4);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    R(4) -= 8; STS64(R(4), 0x1668798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(3)+0x1cull)));
    x7_ = x0_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x60ull), x0_, 4);
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_16687b9; }
    goto L_16687b1;
L_16687b1:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_16687c5;
L_16687b9:
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_16687c5;
L_16687c5:
    R(10) = LDS64((R(5)+0x28ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(14) = (uint32_t)(LDS32((R(5)+0x38ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(13) = R(10);
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(5)+0x3a8ull), (uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(13), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    R(0) = R(1);
    STS64((R(5)+0x90ull), R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0x3acull), (uint64_t)(uint32_t)R(0));
    R(0) = R(9);
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x8ull), R(10));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668892; }
    goto L_166880e;
L_166880e:
    R(1) = (R(13)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668844; }
    goto L_166881b;
L_166881b:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166882e; }
    goto L_1668824;
L_1668824:
    R(0) = 0xffffffffffffff0ull;
    goto L_166882e;
L_166882e:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1668837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x70ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166888e; }
    goto L_1668844;
L_1668844:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0xd0dull);
    R(2) = R(13);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x1668876ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x3a8ull)));
    R(6) = (uint32_t)(0x1ull);
    STS32((R(5)+0x64ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x90ull), R(0));
    goto L_166888e;
L_166888e:
    R(10) = LDS64((R(5)+0x8ull));
    goto L_1668892;
L_1668892:
    R(11) = (R(0)+0xfull);
    x_XORPS(&x8_, x8_);
    { uint64_t a_ = R(11), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = LDS8((R(5)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0x40ull), R(11));
    STS64((R(5)+0x1f8ull), R(11));
    if (CC_NE(&F)) { goto L_1668ea4; }
    goto L_16688b3;
L_16688b3:
    R(0) = LD64((R(3)+0x10ull));
    R(13) = R(9);
    { uint64_t a_ = LD8((R(0)+0x878ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668980; }
    goto L_16688c7;
L_16688c7:
    R(8) = 0xffffffffffffffaaull;
    R(1) = (R(3)+0x56ull);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_16688d5;
L_16688d5:
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x35ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668980; }
    goto L_16688e0;
L_16688e0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_16688f8; }
    goto L_16688e6;
L_16688e6:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(1));
    { uint64_t a_ = R(0), b_ = 0x35ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16688f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16688d5; }
    goto L_16688f3;
L_16688f3:
    goto L_1668980;
L_16688f8:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0xd1aull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(2) = R(10);
    R(8) = (uint32_t)((R(9)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x1668932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(3)+0x10ull));
    R(13) = R(0);
    R(9) = (uint32_t)(LD32((R(3)+0x168ull)));
    { uint64_t a_ = R(1), b_ = 0x870ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = R(13);
    R(2) = R(12);
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1668962; }
    goto L_166895b;
L_166895b:
    R(4) -= 8; STS64(R(4), 0x1668960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f1c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1668973;
L_1668962:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166896e; }
    goto L_1668967;
L_1668967:
    R(4) -= 8; STS64(R(4), 0x166896cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f2630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1668973;
L_166896e:
    R(4) -= 8; STS64(R(4), 0x1668973ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15f3130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1668973;
L_1668973:
    R(2) = (uint32_t)(LDS32((R(5)+0x3a8ull)));
    R(11) = LDS64((R(5)+0x40ull));
    goto L_1668980;
L_1668980:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668997; }
    goto L_166898c;
L_166898c:
    R(9) = (uint32_t)(LD8((R(12)+0x7d3ull)));
    goto L_166899a;
L_1668997:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_166899a;
L_166899a:
    x0_ = XLD((R(3)+0x164ull), 4);
    R(0) = (R(5)+0x200ull);
    STS8((R(4)+0x50ull), 0x0ull);
    R(1) = (R(3)+0x56ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(13));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(12));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(11);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x16689deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16689f8; }
    goto L_16689e3;
L_16689e3:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x16689f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_16689f8;
L_16689f8:
    R(9) = LDS64((R(5)+0x298ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668c17; }
    goto L_1668a0e;
L_1668a0e:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1668ae3; }
    goto L_1668a21;
L_1668a21:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668c17; }
    goto L_1668a2a;
L_1668a2a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1668a30;
L_1668a30:
    R(0) = LD64((R(12)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = LD64((R(12)+0x60ull));
    R(2) = LD64((R(12)+0x100ull));
    x1_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0xc0ull));
    x0_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0xa0ull));
    x_ADDSS(&x0_, XLD((R(1)+R(8)*4), 4));
    x2_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0x80ull));
    x_ADDSS(&x2_, XLD((R(2)+R(8)*4), 4));
    x_ADDSS(&x1_, XLD((R(0)+R(8)*4), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0xe8ull), x2_, 4);
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xe0ull), x0_, 8);
    memcpy(&x1_, &x0_, 8);
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    XST((R(0)+R(9)), x1_, 4);
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(9)+0x8ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668c15; }
    goto L_1668ad7;
L_1668ad7:
    R(9) = LDS64((R(5)+0x298ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1668adeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668a30;
L_1668ae3:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668c17; }
    goto L_1668aec;
L_1668aec:
    x5_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x8_, 4);
    x4_ = x5_;
    x_PSHUFD(&x0_, x1_, 0);
    R(8) = R(1);
    x_ANDPS(&x4_, x0_);
    goto L_1668b10;
L_1668b10:
    R(1) = LD64((R(12)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = LD64((R(12)+0xe0ull));
    R(2) = LD64((R(12)+0x100ull));
    x0_ = XLD((R(1)+R(8)*4), 4);
    R(1) = LD64((R(12)+0xa0ull));
    x2_ = XLD((R(1)+R(8)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(8)*4), 4));
    R(1) = LD64((R(12)+0x80ull));
    x1_ = XLD((R(1)+R(8)*4), 4);
    x_ADDSS(&x1_, XLD((R(0)+R(8)*4), 4));
    R(1) = LD64((R(12)+0x60ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    XSTS((R(5)+0xf4ull), x2_, 4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_ADDSS(&x0_, XLD((R(1)+R(8)*4), 4));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0xecull), x0_, 8);
    memcpy(&x1_, &x0_, 8);
    x3_ = XLD((R(3)+0x130ull), 16);
    x1_.q[1] = x2_.q[0];
    x2_ = x5_;
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 255);
    x_MULPS(&x1_, XLD((R(3)+0x140ull), 16));
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_PSHUFD(&x2_, x2_, 0);
    x_MULPS(&x2_, XLD((R(3)+0x110ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(3)+0x120ull), 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(5)+0x790ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(0)+R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    x2_.q[0] = x2_.q[1];
    XST((R(0)+R(9)+0x8ull), x2_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668c15; }
    goto L_1668c09;
L_1668c09:
    R(9) = LDS64((R(5)+0x298ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1668c10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668b10;
L_1668c15:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1668c17;
L_1668c17:
    R(9) = LDS64((R(5)+0x2a0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668eb8; }
    goto L_1668c27;
L_1668c27:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1668d3a; }
    goto L_1668c3a;
L_1668c3a:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668eb8; }
    goto L_1668c43;
L_1668c43:
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x8_, 4);
    x3_ = x4_;
    x_PSHUFD(&x0_, x1_, 0);
    R(8) = R(1);
    x_ANDPS(&x3_, x0_);
    goto L_1668c61;
L_1668c61:
    R(0) = LD64((R(12)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = LD64((R(12)+0x80ull));
    R(2) = LD64((R(12)+0x60ull));
    x2_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0xe0ull));
    x1_ = XLD((R(0)+R(8)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(8)*4), 4));
    R(0) = LD64((R(12)+0xc0ull));
    x0_ = XLD((R(0)+R(8)*4), 4);
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4), 4));
    R(0) = LD64((R(12)+0xa0ull));
    x_ADDSS(&x2_, XLD((R(0)+R(8)*4), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0xf8ull), x0_, 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x100ull), x2_, 4);
    x1_.q[1] = x2_.q[0];
    x2_ = x4_;
    x_MULPS(&x1_, x1_);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_SQRTPS(&x1_, x2_);
    XST((R(0)+R(9)), x1_, 4);
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    XSTS((R(5)+0x4e0ull), x1_, 16);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(9)+0x8ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668eb8; }
    goto L_1668d2e;
L_1668d2e:
    R(9) = LDS64((R(5)+0x2a0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1668d35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668c61;
L_1668d3a:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668eb8; }
    goto L_1668d43;
L_1668d43:
    x7_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x5_, x5_);
    memcpy(&x5_, &x8_, 4);
    x6_ = x7_;
    x_PSHUFD(&x0_, x5_, 0);
    R(8) = R(1);
    x_ANDPS(&x6_, x0_);
    goto L_1668d61;
L_1668d61:
    R(0) = LD64((R(12)+0x100ull));
    x_XORPS(&x2_, x2_);
    R(1) = LD64((R(12)+0x80ull));
    x4_ = x7_;
    R(2) = LD64((R(12)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x3_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0xe0ull));
    x1_ = XLD((R(0)+R(8)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(8)*4), 4));
    R(0) = LD64((R(12)+0xc0ull));
    x0_ = XLD((R(0)+R(8)*4), 4);
    x_ADDSS(&x0_, XLD((R(2)+R(8)*4), 4));
    R(0) = LD64((R(12)+0xa0ull));
    x_ADDSS(&x3_, XLD((R(0)+R(8)*4), 4));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x2_, &x0_, 8);
    XSTS((R(5)+0x104ull), x0_, 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x10cull), x3_, 4);
    x0_ = x7_;
    x2_.q[1] = x3_.q[0];
    x3_ = XLD((R(3)+0x130ull), 16);
    x_ANDNPS(&x4_, x2_);
    x2_ = XLD((R(3)+0x110ull), 16);
    x_PSHUFD(&x1_, x5_, 0);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    x_ANDPS(&x0_, x1_);
    x1_ = XLD((R(3)+0x140ull), 16);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 255);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(3)+0x120ull), 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x2_, x0_);
    x0_ = x7_;
    XSTS((R(5)+0x4f0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x500ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x6_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_SQRTPS(&x2_, x1_);
    XST((R(0)+R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    XSTS((R(5)+0x510ull), x2_, 16);
    x2_.q[0] = x2_.q[1];
    XST((R(0)+R(9)+0x8ull), x2_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1668e9d; }
    goto L_1668e91;
L_1668e91:
    R(9) = LDS64((R(5)+0x2a0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1668e98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668d61;
L_1668e9d:
    x7_ = XLDS((R(5)+0x60ull), 4);
    goto L_1668eb8;
L_1668ea4:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x200ull);
    R(8) = (uint32_t)(0x1a8ull);
    R(4) -= 8; STS64(R(4), 0x1668eb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1668eb8;
L_1668eb8:
    { uint64_t a_ = LD8((R(12)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1668ed1; }
    goto L_1668ec3;
L_1668ec3:
    R(1) = (R(12)+0x300ull);
    STS64((R(5)+0x8ull), R(1));
    goto L_1668edd;
L_1668ed1:
    R(0) = (R(12)+0x2a0ull);
    STS64((R(5)+0x8ull), R(0));
    goto L_1668edd;
L_1668edd:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x10f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669584; }
    goto L_1668eee;
L_1668eee:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(5)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166a607; }
    goto L_1668efc;
L_1668efc:
    x7_ = XLDS(0x1f6df80ull, 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    x9_ = XLDS((R(5)+0x60ull), 4);
    R(14) = LDS64((R(5)+0x8ull));
    R(6) = (uint32_t)(LDS32((R(5)+0x12e8ull)));
    goto L_1668f20;
L_1668f20:
    R(0) = LD64((R(12)+0x660ull));
    R(13) = LD64((R(0)+R(7)*8));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166956b; }
    goto L_1668f39;
L_1668f39:
    R(2) = LD64((R(12)+0x6a8ull));
    R(10) = (uint32_t)((R(13)+0xfffffffffffffffeull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(12)+0x600ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x12d0ull), R(2));
    R(0) = LD64((R(12)+0x640ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(7)*8)));
    STS32((R(5)+0x12c0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_16690f8; }
    goto L_1668f7a;
L_1668f7a:
    R(11) = R(1);
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16690a0; }
    goto L_1668f87;
L_1668f87:
    R(8) = LDS64((R(5)+0x10ull));
    R(0) = (R(9)+R(9)*2);
    R(8) = (R(8)+R(0)*4);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1668fb0;
L_1668fb0:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16690f8; }
    goto L_1668fbc;
L_1668fbc:
    x2_ = XLD((R(2)+0xffffffffffffffecull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0xfffffffffffffff0ull), 4);
    x1_ = XLD((R(2)+0xffffffffffffffe8ull), 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)+0x18ull), x1_, 8);
    ST32((R(8)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166923e; }
    goto L_1668fee;
L_1668fee:
    x2_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)+0xcull), x1_, 8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1669235; }
    goto L_166901f;
L_166901f:
    x2_ = XLD((R(2)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x10ull), 4);
    x1_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(5)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)), x1_, 8);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166922c; }
    goto L_1669050;
L_1669050:
    x2_ = XLD((R(2)+0x1cull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+0x20ull), 4);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(2)+0x18ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x48ull), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)+0xfffffffffffffff4ull), x1_, 8);
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166908eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668fb0; }
    goto L_1669094;
L_1669094:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_16690f8; }
    goto L_1669099;
L_1669099:
    R(2) = LDS64((R(5)+0x12d0ull));
    goto L_16690a0;
L_16690a0:
    R(8) = LDS64((R(5)+0x10ull));
    R(0) = (R(9)+0x1ull);
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (R(8)+R(0)*4);
    goto L_16690bb;
L_16690bb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16690f8; }
    goto L_16690c3;
L_16690c3:
    x2_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x1_ = XLD((R(2)+0xfffffffffffffff8ull), 4);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)), x1_, 8);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16690f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16690bb; }
    goto L_16690f8;
L_16690f8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1669246; }
    goto L_1669109;
L_1669109:
    R(10) = LDS64((R(5)+0x12d0ull));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16691e0; }
    goto L_166911a;
L_166911a:
    R(1) = LDS64((R(5)+0x10ull));
    R(9) = (R(8)+0x1ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = (R(8)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*2);
    R(2) = (R(1)+R(2)*4);
    R(11) = (R(9)*4);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(10)+0x18ull);
    goto L_1669141;
L_1669141:
    x2_ = XLD((R(1)+0xffffffffffffffecull), 4);
    R(2) = (R(2)+0xffffffffffffffd0ull);
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x1_ = XLD((R(1)+0xffffffffffffffe8ull), 4);
    R(1) = (R(1)+0x40ull);
    XSTS((R(5)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x48ull), x1_, 8);
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xffffffffffffffbcull), 4);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 4);
    x1_ = XLD((R(1)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x3cull), x1_, 8);
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xffffffffffffffccull), 4);
    x0_ = XLD((R(1)+0xffffffffffffffd0ull), 4);
    x1_ = XLD((R(1)+0xffffffffffffffc8ull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x30ull), x1_, 8);
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(1)+0xffffffffffffffdcull), 4);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 4);
    x1_ = XLD((R(1)+0xffffffffffffffd8ull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0x24ull), x1_, 8);
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16691d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1669141; }
    goto L_16691db;
L_16691db:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1669246; }
    goto L_16691e0;
L_16691e0:
    R(9) = LDS64((R(5)+0x10ull));
    R(0) = (R(8)+0x1ull);
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(1) = (R(10)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+R(0)*4);
    goto L_16691fb;
L_16691fb:
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(1)), 4);
    R(2) = (R(2)+0xfffffffffffffff4ull);
    x1_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    R(1) = (R(1)+0x10ull);
    XSTS((R(5)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x58ull)));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(2)+0xcull), x1_, 8);
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669228ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16691fb; }
    goto L_166922a;
L_166922a:
    goto L_166924a;
L_166922c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669230ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16690f8;
L_1669235:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669239ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16690f8;
L_166923e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669241ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16690f8;
L_1669246:
    R(9) = LDS64((R(5)+0x10ull));
    goto L_166924a;
L_166924a:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669280; }
    goto L_1669256;
L_1669256:
    R(0) = LD64((R(12)+0x3c0ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1669280; }
    goto L_1669268;
L_1669268:
    x0_ = XLD((R(9)+0xcull), 8);
    XST((R(9)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_166934f;
L_1669280:
    R(0) = LD64((R(12)+0x40ull));
    x_XORPS(&x4_, x4_);
    x0_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x2_ = x0_;
    x1_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x118ull), x0_, 4);
    x0_ = XLD((R(0)+R(7)*4), 4);
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(5)+0x110ull), x0_, 8);
    memcpy(&x4_, &x0_, 8);
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x4_.q[1] = x2_.q[0];
    if (CC_E(&F)) { goto L_1669336; }
    goto L_16692c9;
L_16692c9:
    x2_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x6_, 4);
    x3_ = x2_;
    x_PSHUFD(&x0_, x1_, 0);
    x_ANDNPS(&x3_, x4_);
    x_ANDPS(&x2_, x0_);
    x_ORPS(&x3_, x2_);
    x2_ = XLD((R(3)+0x130ull), 16);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x1_, x3_, 255);
    x_MULPS(&x1_, XLD((R(3)+0x140ull), 16));
    x_PSHUFD(&x0_, x3_, 85);
    x_PSHUFD(&x4_, x3_, 0);
    x_MULPS(&x4_, XLD((R(3)+0x110ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(3)+0x120ull), 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(5)+0x520ull), x2_, 16);
    x_ADDPS(&x4_, x1_);
    XSTS((R(5)+0x530ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    goto L_1669336;
L_1669336:
    XST((R(9)), x4_, 4);
    x_PSHUFD(&x0_, x4_, 85);
    x4_.q[0] = x4_.q[1];
    XST((R(9)+0x4ull), x0_, 4);
    XST((R(9)+0x8ull), x4_, 4);
    goto L_166934f;
L_166934f:
    { uint64_t a_ = R(13), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1669446; }
    goto L_1669359;
L_1669359:
    R(1) = LD64((R(3)+0x10ull));
    R(9) = R(14);
    { uint64_t a_ = R(1), b_ = 0x10e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(7);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x1669372ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11ec810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x12c0ull)));
    x5_ = x0_;
    R(2) = LDS64((R(5)+0x12d0ull));
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLD((R(2)+R(0)*8+0xcull), 4);
    R(0) = (R(15)+0xffffffffffffffffull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166939e; }
    goto L_1669398;
L_1669398:
    R(0) = (uint32_t)((R(8)+0x1ull));
    goto L_16693a0;
L_166939e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_16693a0;
L_16693a0:
    R(1) = LDS64((R(5)+0x10ull));
    x_CVTPS2PD(&x0_, x4_);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = XLD((R(2)+R(0)*8+0xcull), 4);
    R(0) = LD64((R(3)+0x10ull));
    x_SUBSS(&x3_, x4_);
    x1_ = XLD((R(0)+0x11e0ull), 8);
    R(0) = (R(13)*2);
    x_SUBSD(&x1_, x0_);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLD((R(1)+R(0)*4+0xffffffffffffffe8ull), 8);
    x0_ = XLD((R(1)+R(0)*4+0xfffffffffffffff0ull), 4);
    x_CVTPD2PS(&x2_, x1_);
    x4_.q[1] = x0_.q[0];
    x1_ = x8_;
    x0_ = XLD((R(1)+R(0)*4+0xfffffffffffffffcull), 4);
    x_SUBSS(&x2_, x5_);
    XSTS((R(5)+0x550ull), x4_, 16);
    x_DIVSS(&x2_, x3_);
    x3_ = x6_;
    x_MAXSS(&x1_, x2_);
    x2_ = XLD((R(1)+R(0)*4+0xfffffffffffffff4ull), 8);
    x2_.q[1] = x0_.q[0];
    x_SUBPS(&x4_, x2_);
    XSTS((R(5)+0x560ull), x2_, 16);
    x_MINSS(&x3_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x4_, x3_);
    XSTS((R(5)+0x540ull), x3_, 16);
    x_ADDPS(&x4_, x2_);
    XST((R(1)+R(0)*4+0xfffffffffffffff4ull), x4_, 4);
    x_PSHUFD(&x0_, x4_, 85);
    x4_.q[0] = x4_.q[1];
    XST((R(1)+R(0)*4+0xfffffffffffffff8ull), x0_, 4);
    XST((R(1)+R(0)*4+0xfffffffffffffffcull), x4_, 4);
    goto L_1669446;
L_1669446:
    R(9) = R(3);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(8) = R(7);
    R(1) = (R(5)+0x1c0ull);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x1669462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166a6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x10ull));
    R(1) = (R(3)+0xd0ull);
    R(0) = LD64((R(12)+0x680ull));
    R(2) = (R(3)+0x90ull);
    R(9) = LDS64((R(5)+0x18ull));
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x8_, 4);
    x2_ = XLD((R(8)+0xcull), 8);
    x4_ = XLD((R(8)), 8);
    x0_ = XLD((R(8)+0x14ull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x8ull), 4);
    x4_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(5)+0x580ull), x4_, 16);
    x_SUBPS(&x4_, x2_);
    XSTS((R(5)+0x570ull), x2_, 16);
    x2_ = XLDS(0x1f70450ull, 16);
    x3_ = x2_;
    x_ANDPS(&x2_, x0_);
    x_MULPS(&x4_, x4_);
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x_PSHUFD(&x1_, x3_, 57);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(7)*4), 4);
    R(0) = (uint32_t)(LD32((R(3)+0x168ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_SQRTPS(&x1_, x1_);
    XSTS((R(5)+0x590ull), x1_, 16);
    x_ADDPS(&x0_, x1_);
    XSTS((R(5)+0x5a0ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(3)+0x160ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(8));
    R(8) = (R(5)+0x34ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166955f; }
    goto L_1669554;
L_1669554:
    R(2) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x166955dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166c950(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166956b;
L_166955f:
    R(2) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x166956bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166d300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166956b;
L_166956b:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669572ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1668f20; }
    goto L_1669578;
L_1669578:
    R(6) = (uint32_t)(LDS32((R(5)+0x64ull)));
    R(14) = (uint32_t)(LDS32((R(5)+0x38ull)));
    goto L_166a607;
L_1669584:
    R(9) = LDS64((R(5)+0x28ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(9);
    STS64((R(5)+0x40ull), R(8));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669619; }
    goto L_166959e;
L_166959e:
    R(1) = (R(15)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_16695d4; }
    goto L_16695ab;
L_16695ab:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_16695be; }
    goto L_16695b4;
L_16695b4:
    R(0) = 0xffffffffffffff0ull;
    goto L_16695be;
L_16695be:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x16695c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x70ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669619; }
    goto L_16695d4;
L_16695d4:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0xd8eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(15);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((R(9)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x1669606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x28ull));
    R(7) = (uint32_t)(0x1ull);
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x40ull), R(0));
    goto L_1669619;
L_1669619:
    R(10) = (R(0)+0x7ull);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x8ull), R(10));
    { uint64_t a_ = LD8((R(0)+0x1136ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166969b; }
    goto L_1669632;
L_1669632:
    { uint64_t a_ = LD8((R(12)+0x7dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166969b; }
    goto L_166963d;
L_166963d:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16696dc; }
    goto L_1669646;
L_1669646:
    goto L_1669650;
L_1669650:
    R(0) = LD64((R(12)+0x3c0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0x3e0ull));
    x_DIVSS(&x0_, XLD((R(0)+R(8)*4), 4));
    R(0) = LD64((R(12)+0x3a0ull));
    R(2) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    XST((R(10)+R(1)*8+0x8ull), x0_, 4);
    ST32((R(10)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1669650; }
    goto L_1669699;
L_1669699:
    goto L_16696dc;
L_166969b:
    R(2) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16696dc; }
    goto L_16696a3;
L_16696a3:
    R(0) = LD64((R(12)+0x3c0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(0) = LD64((R(12)+0x3e0ull));
    x_DIVSS(&x0_, XLD((R(0)+R(2)*4), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST32((R(10)+R(1)*8), (uint64_t)(uint32_t)R(0));
    XST((R(10)+R(1)*8+0x8ull), x0_, 4);
    ST32((R(10)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x16696daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16696a3; }
    goto L_16696dc;
L_16696dc:
    R(9) = (uint32_t)(LDS8((R(5)+0x12c0ull)));
    R(2) = (R(15)+R(10));
    R(8) = R(2);
    R(1) = R(10);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x16696faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1677ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x15cull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(5)+0x1c0ull));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(LDS32((R(5)+0x12e8ull)));
    R(15) = (uint32_t)(0x1ull);
    x_MULSS(&x2_, x7_);
    STS32((R(5)+0x184ull), 0x7f800000ull);
    STS32((R(5)+0x180ull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x188ull), (uint64_t)(uint32_t)R(8));
    x_MULSS(&x2_, XLD((R(0)+0xcull), 4));
    STS32((R(5)+0x1a0ull), 0x7f800000ull);
    XSTS((R(5)+0x18cull), x0_, 16);
    STS32((R(5)+0x19cull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x1a4ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x1a8ull), x0_, 16);
    R(0) = LD64((R(3)+0x10ull));
    XSTS((R(5)+0x4ull), x2_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x1128ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(15) = R(1);
    }
    STS64((R(5)+0x50ull), R(15));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a568; }
    goto L_1669786;
L_1669786:
    x15_ = XLDS(0x1f6db88ull, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x12_ = XLDS(0x1f6dfd4ull, 4);
    R(6) = LDS64((R(5)+0x8ull));
    R(14) = LDS64((R(5)+0x28ull));
    goto L_16697b0;
L_16697b0:
    STS64((R(5)+0x8ull), R(7));
    R(10) = R(7);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166a54c; }
    goto L_16697c0;
L_16697c0:
    R(0) = LD64((R(3)+0x10ull));
    R(13) = R(8);
    STS64((R(5)+0x20ull), R(8));
    { uint64_t a_ = LD8((R(0)+0x1136ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16698d2; }
    goto L_16697d8;
L_16697d8:
    R(7) = R(10);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1669893; }
    goto L_16697e4;
L_16697e4:
    R(8) = LDS64((R(5)+0x10ull));
    R(2) = (R(6)+0xcull);
    R(0) = R(10);
    R(11) = R(15);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(15);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1669806;
L_1669806:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669813; }
    goto L_166980b;
L_166980b:
    R(0) = (uint32_t)(LD32((R(2)+R(9)*8)));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166988b; }
    goto L_1669813;
L_1669813:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(12)+0x40ull));
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x20ull), R(13));
    STS64((R(5)+0x8ull), R(10));
    x0_ = XLD((R(0)+R(1)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x2_ = x0_;
    x1_ = XLD((R(0)+R(1)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x124ull), x0_, 4);
    x0_ = XLD((R(0)+R(1)*4), 4);
    R(0) = R(8);
    x_UNPCKLPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0x11cull), x0_, 8);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XST((R(0)), x1_, 4);
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669885ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1669806; }
    goto L_166988b;
L_166988b:
    x2_ = XLDS((R(5)+0x4ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1669893;
L_1669893:
    R(11) = LDS64((R(5)+0x10ull));
    goto L_1669897;
L_1669897:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x1137ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16699b5; }
    goto L_16698a8;
L_16698a8:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669970; }
    goto L_16698b8;
L_16698b8:
    x0_ = XLD((R(3)+0x140ull), 16);
    R(1) = (R(5)+0x3d0ull);
    XSTS((R(5)+0x3d0ull), x0_, 16);
    goto L_1669981;
L_16698d2:
    R(11) = LDS64((R(5)+0x10ull));
    R(9) = R(15);
    R(2) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = R(11);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_16698f0;
L_16698f0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2))));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    R(0) = LD64((R(12)+0x40ull));
    { uint64_t a_ = R(10), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)+R(1)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x2_ = x0_;
    x1_ = XLD((R(0)+R(1)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x130ull), x0_, 4);
    x0_ = XLD((R(0)+R(1)*4), 4);
    R(0) = R(8);
    x_UNPCKLPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(5)+0x128ull), x0_, 8);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XST((R(0)), x1_, 4);
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)+0x8ull), x1_, 4);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1669959ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16698f0; }
    goto L_166995b;
L_166995b:
    x2_ = XLDS((R(5)+0x4ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(10));
    STS64((R(5)+0x20ull), R(13));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166996bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1669897;
L_1669970:
    x_XORPS(&x0_, x0_);
    R(1) = (R(5)+0x3e0ull);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    goto L_1669981;
L_1669981:
    x0_ = XLD((R(1)), 16);
    R(0) = (R(13)*2);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    STS64((R(5)+0x20ull), R(13));
    XST((R(11)+R(0)*4), x0_, 4);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 85);
    XST((R(11)+R(0)*4+0x4ull), x1_, 4);
    x0_ = XLD((R(1)), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(11)+R(0)*4+0x8ull), x0_, 4);
    goto L_16699b5;
L_16699b5:
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166a538; }
    goto L_16699bf;
L_16699bf:
    R(1) = (uint32_t)(LDS32((R(5)+0x1e0ull)));
    R(2) = (R(5)+0xc0ull);
    R(0) = LDS64((R(5)+0x18ull));
    R(9) = R(11);
    XSTS((R(4)+0x20ull), x2_, 4);
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x18ull));
    R(1) = (uint32_t)(LDS32((R(5)+0x1e4ull)));
    ST32((R(0)+0x2cull), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(5)+0x18ull));
    ST64((R(0)+0x30ull), R(13));
    R(0) = LDS64((R(5)+0x18ull));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(8));
    R(8) = (R(3)+0x90ull);
    R(0) = LDS64((R(5)+0x18ull));
    ST8((R(0)+0x3cull), 0x0ull);
    R(1) = LDS64((R(5)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x1669a11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(5)+0xc0ull), 16);
    x3_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (uint32_t)(LDS32((R(5)+0x1e8ull)));
    x10_ = x3_;
    x4_ = XLDS(0x1f6fb00ull, 16);
    x_RCPPS(&x2_, x11_);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x1_ = x4_;
    XSTS((R(5)+0x5e0ull), x2_, 16);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x10_, x2_);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x10_, x1_);
    XSTS((R(5)+0x5b0ull), x10_, 16);
    x0_ = x10_;
    XSTS((R(5)+0x5c0ull), x10_, 16);
    XSTS((R(5)+0x5d0ull), x10_, 16);
    x_CMPPS(&x0_, x10_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x10_, x0_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x10_, x0_);
    XSTS((R(5)+0x5f0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1669ab2; }
    goto L_1669aa9;
L_1669aa9:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS8((R(5)), (uint64_t)(uint8_t)R(8));
    goto L_1669af2;
L_1669ab2:
    R(1) = (R(13)+0xffffffffffffffffull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    STS8((R(5)), (uint64_t)(uint8_t)R(8));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1669acc; }
    goto L_1669ac5;
L_1669ac5:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_1669ae1;
L_1669acc:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_1669ae1;
L_1669ae1:
    x11_ = x0_;
    x_SHUFPS(&x11_, x11_, 0);
    XSTS((R(5)+0xc0ull), x11_, 16);
    goto L_1669af2;
L_1669af2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669b00; }
    goto L_1669af6;
L_1669af6:
    XSTS((R(5)+0x600ull), x11_, 16);
    goto L_1669b10;
L_1669b00:
    x11_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x610ull), x11_, 16);
    goto L_1669b10;
L_1669b10:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669ba9; }
    goto L_1669b19;
L_1669b19:
    R(1) = (R(13)+0xffffffffffffffffull);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1669b2c; }
    goto L_1669b25;
L_1669b25:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_1669b41;
L_1669b2c:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ADDSS(&x0_, x0_);
    goto L_1669b41;
L_1669b41:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    XSTS((R(5)+0x650ull), x2_, 16);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x3_, x4_);
    x0_ = x3_;
    XSTS((R(5)+0x620ull), x3_, 16);
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x9_ = x0_;
    XSTS((R(5)+0x630ull), x3_, 16);
    x_ANDNPS(&x9_, x2_);
    XSTS((R(5)+0x640ull), x3_, 16);
    x_ANDPS(&x0_, x3_);
    x_ORPS(&x9_, x0_);
    XSTS((R(5)+0x660ull), x9_, 16);
    XSTS((R(5)+0x670ull), x9_, 16);
    goto L_1669bb5;
L_1669ba9:
    x_XORPS(&x9_, x9_);
    XSTS((R(5)+0x680ull), x9_, 16);
    goto L_1669bb5;
L_1669bb5:
    x13_ = XLDS(0x1f6f970ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(5)+0x50ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x14_, x14_);
    goto L_1669bd0;
L_1669bd0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669c14; }
    goto L_1669bd5;
L_1669bd5:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1669bef; }
    goto L_1669bdd;
L_1669bdd:
    x0_.f[0] = (float)((int64_t)(int64_t)R(15));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x9_);
    goto L_1669c32;
L_1669bef:
    R(0) = R(15);
    R(1) = R(15);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x9_);
    goto L_1669c32;
L_1669c14:
    R(0) = LDS64((R(5)+0x18ull));
    R(1) = LD64((R(0)+0x8ull));
    x0_ = XLD((R(1)+R(15)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x9_, x0_);
    x1_ = x9_;
    x_MULPS(&x1_, x10_);
    goto L_1669c32;
L_1669c32:
    x0_ = x14_;
    XSTS((R(5)+0x6a0ull), x13_, 16);
    x_MAXPS(&x0_, x1_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULPS(&x1_, x11_);
    x6_ = x13_;
    XSTS((R(5)+0x690ull), x0_, 16);
    x_MINPS(&x6_, x0_);
    XSTS((R(5)+0xb0ull), x1_, 16);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x1137ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669c7b; }
    goto L_1669c6a;
L_1669c6a:
    R(0) = (R(13)+0xfffffffffffffffeull);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    STS64((R(5)+0x4d0ull), R(0));
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_1669c7b;
L_1669c7b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = R(3);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x20ull), x7_, 4);
    R(2) = R(12);
    R(1) = (R(5)+0x1c0ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*8)));
    R(8) = R(0);
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x1669caaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166a6b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x1c8ull));
    R(0) = (uint32_t)(LD16((R(2)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669cc9; }
    goto L_1669cbb;
L_1669cbb:
    R(0) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)(LD8((R(0)+0xa2ull)));
    goto L_1669cda;
L_1669cc9:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669cda; }
    goto L_1669cd4;
L_1669cd4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669cf2; }
    goto L_1669cda;
L_1669cda:
    R(0) = LD64((R(2)+0x10ull));
    R(1) = (uint32_t)(LD8((R(0)+0xa2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669dab; }
    goto L_1669cee;
L_1669cee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669d35; }
    goto L_1669cf2;
L_1669cf2:
    x0_ = XLDS((R(5)+0x1d4ull), 4);
    R(9) = (R(5)+0x3f0ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(8) = (R(5)+0x400ull);
    x8_ = x6_;
    XSTS((R(5)+0x3f0ull), x0_, 16);
    x_SHUFPS(&x8_, x8_, 0);
    R(1) = (R(5)+0x6b0ull);
    XSTS((R(5)+0x400ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1669d30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669d35:
    x0_ = XLDS((R(5)+0x1d4ull), 4);
    x8_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669d7d; }
    goto L_1669d4f;
L_1669d4f:
    R(9) = (R(5)+0x410ull);
    XSTS((R(5)+0x410ull), x0_, 16);
    R(8) = (R(5)+0x420ull);
    XSTS((R(5)+0x420ull), x8_, 16);
    R(1) = (R(5)+0x6c0ull);
    R(4) -= 8; STS64(R(4), 0x1669d78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669d7d:
    R(9) = (R(5)+0x430ull);
    XSTS((R(5)+0x430ull), x0_, 16);
    R(8) = (R(5)+0x440ull);
    XSTS((R(5)+0x440ull), x8_, 16);
    R(1) = (R(5)+0x6d0ull);
    R(4) -= 8; STS64(R(4), 0x1669da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bdb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669dab:
    x0_ = XLDS((R(5)+0x1d4ull), 4);
    x8_ = x6_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669df0; }
    goto L_1669dc5;
L_1669dc5:
    R(9) = (R(5)+0x450ull);
    XSTS((R(5)+0x450ull), x0_, 16);
    R(8) = (R(5)+0x460ull);
    XSTS((R(5)+0x460ull), x8_, 16);
    R(1) = (R(5)+0x6e0ull);
    R(4) -= 8; STS64(R(4), 0x1669deeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669df0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1669e1f; }
    goto L_1669df4;
L_1669df4:
    R(9) = (R(5)+0x470ull);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x480ull), x8_, 16);
    R(1) = (R(5)+0x6f0ull);
    R(4) -= 8; STS64(R(4), 0x1669e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669e1f:
    R(9) = (R(5)+0x490ull);
    XSTS((R(5)+0x490ull), x0_, 16);
    R(8) = (R(5)+0x4a0ull);
    XSTS((R(5)+0x4a0ull), x8_, 16);
    R(1) = (R(5)+0x700ull);
    R(4) -= 8; STS64(R(4), 0x1669e48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bed20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1669e48;
L_1669e48:
    R(0) = (uint32_t)(LD32((R(0))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LDS8((R(5)+0x1dcull)));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS8((R(5)+0x1deull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS8((R(5)+0x1dfull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LDS8((R(5)+0x1ddull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0x12c0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(0)+0x168ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1669f5c; }
    goto L_1669ecc;
L_1669ecc:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_DIVSS(&x0_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x7_, x12_);
    x_DIVSS(&x6_, x12_);
    R(4) -= 8; STS64(R(4), 0x1669f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xa0ull), x0_, 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1669f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xa4ull), x0_, 4);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1669f28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(5)+0xa8ull), x0_, 4);
    R(2) = (R(5)+0xa0ull);
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = (R(5)+0x30ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x12_);
    XSTS((R(5)+0xacull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1669f57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f5d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(5)+0x60ull), 4);
    goto L_1669f5c;
L_1669f5c:
    R(3) = LDS64((R(5)+0x378ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1669f8b; }
    goto L_1669f68;
L_1669f68:
    R(2) = (R(5)+0x30ull);
    R(1) = (R(5)+0x710ull);
    R(4) -= 8; STS64(R(4), 0x1669f78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_165ff80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+R(3)), x0_, 8);
    goto L_1669f8b;
L_1669f8b:
    R(1) = LDS64((R(5)+0x250ull));
    R(3) = LDS64((R(5)+0x12c0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a0de; }
    goto L_1669fa2;
L_1669fa2:
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(12)+0x40ull));
    if (CC_E(&F)) { goto L_166a014; }
    goto L_1669fb3;
L_1669fb3:
    x2_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x13cull), x2_, 4);
    x0_ = XLD((R(0)+R(13)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0x134ull), x0_, 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(0)+R(1)), x1_, 4);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x1_, 4);
    goto L_166a0de;
L_166a014:
    x5_ = XLD((R(0)+R(13)*4), 4);
    x_XORPS(&x4_, x4_);
    R(0) = LD64((R(12)+0x20ull));
    x3_ = XLDS(0x1f70450ull, 16);
    x1_ = XLD((R(0)+R(13)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x148ull), x5_, 4);
    x0_ = XLD((R(0)+R(13)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x140ull), x0_, 8);
    memcpy(&x4_, &x0_, 8);
    memcpy(&x1_, &x15_, 4);
    x4_.q[1] = x5_.q[0];
    x_PSHUFD(&x2_, x1_, 0);
    x5_ = x3_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x5_, x4_);
    x_ORPS(&x5_, x3_);
    x3_ = XLD((R(3)+0x130ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_PSHUFD(&x1_, x5_, 255);
    x_MULPS(&x1_, XLD((R(3)+0x140ull), 16));
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x2_, XLD((R(3)+0x110ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(3)+0x120ull), 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(5)+0x720ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x730ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(0)+R(1)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    XST((R(0)+R(1)+0x8ull), x2_, 4);
    goto L_166a0de;
L_166a0de:
    R(9) = LDS64((R(5)+0x388ull));
    R(2) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a279; }
    goto L_166a0f2;
L_166a0f2:
    R(0) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    { uint64_t a_ = LD8((R(0)+0x1137ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a11a; }
    goto L_166a103;
L_166a103:
    R(0) = (R(2)+0xfffffffffffffffeull);
    R(1) = (R(15)+0x1ull);
    STS64((R(5)+0x4d8ull), R(0));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_166a11e;
L_166a11a:
    R(1) = (uint32_t)((R(15)+0x1ull));
    goto L_166a11e;
L_166a11e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*8)));
    R(0) = LD64((R(12)+0x40ull));
    if (CC_E(&F)) { goto L_166a1ab; }
    goto L_166a147;
L_166a147:
    x2_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x1_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x154ull), x2_, 4);
    x0_ = XLD((R(0)+R(8)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0x14cull), x0_, 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(0)+R(9)), x1_, 4);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    XST((R(0)+R(9)+0x8ull), x1_, 4);
    goto L_166a279;
L_166a1ab:
    x5_ = XLD((R(0)+R(8)*4), 4);
    x_XORPS(&x4_, x4_);
    R(0) = LD64((R(12)+0x20ull));
    x1_ = XLD((R(0)+R(8)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x160ull), x5_, 4);
    x0_ = XLD((R(0)+R(8)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x158ull), x0_, 8);
    memcpy(&x4_, &x0_, 8);
    memcpy(&x1_, &x15_, 4);
    x4_.q[1] = x5_.q[0];
    x5_ = XLDS(0x1f70450ull, 16);
    x_PSHUFD(&x3_, x1_, 0);
    x_ANDNPS(&x5_, x4_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ORPS(&x5_, x3_);
    x3_ = XLD((R(3)+0x130ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x5_, 170);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_PSHUFD(&x1_, x5_, 255);
    x_MULPS(&x1_, XLD((R(3)+0x140ull), 16));
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x2_, XLD((R(3)+0x110ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(3)+0x120ull), 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(5)+0x740ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(5)+0x750ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(0)+R(9)), x2_, 4);
    x_PSHUFD(&x0_, x2_, 85);
    x2_.q[0] = x2_.q[1];
    XST((R(0)+R(9)+0x4ull), x0_, 4);
    XST((R(0)+R(9)+0x8ull), x2_, 4);
    goto L_166a279;
L_166a279:
    R(8) = LDS64((R(5)+0x390ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a406; }
    goto L_166a289;
L_166a289:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x1137ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a2ad; }
    goto L_166a296;
L_166a296:
    R(0) = (R(2)+0xfffffffffffffffeull);
    R(1) = (R(15)+0xffffffffffffffffull);
    STS64((R(5)+0x3c0ull), R(0));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_166a2b1;
L_166a2ad:
    R(1) = (uint32_t)((R(15)+0xffffffffffffffffull));
    goto L_166a2b1;
L_166a2b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x0ull);
    if (CC_S(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(14), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(3)+0x168ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+R(0)*8)));
    R(0) = LD64((R(12)+0x40ull));
    if (CC_E(&F)) { goto L_166a33e; }
    goto L_166a2dd;
L_166a2dd:
    x2_ = XLD((R(0)+R(2)*4), 4);
    R(0) = LD64((R(12)+0x20ull));
    x1_ = XLD((R(0)+R(2)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x16cull), x2_, 4);
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(5)+0x164ull), x0_, 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x1_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x1_, 85);
    XST((R(0)+R(8)), x1_, 4);
    x1_.q[0] = x1_.q[1];
    XST((R(0)+R(8)+0x4ull), x0_, 4);
    XST((R(0)+R(8)+0x8ull), x1_, 4);
    goto L_166a406;
L_166a33e:
    x5_ = XLD((R(0)+R(2)*4), 4);
    x_XORPS(&x4_, x4_);
    R(0) = LD64((R(12)+0x20ull));
    x1_ = XLD((R(0)+R(2)*4), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x178ull), x5_, 4);
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x170ull), x0_, 8);
    memcpy(&x1_, &x15_, 4);
    x_PSHUFD(&x3_, x1_, 0);
    memcpy(&x4_, &x0_, 8);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x4_.q[1] = x5_.q[0];
    x5_ = XLDS(0x1f70450ull, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x5_, x4_);
    x_ORPS(&x5_, x3_);
    x3_ = XLD((R(3)+0x110ull), 16);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x5_, 255);
    x_MULPS(&x1_, XLD((R(3)+0x140ull), 16));
    x_PSHUFD(&x2_, x5_, 170);
    x_MULPS(&x2_, XLD((R(3)+0x130ull), 16));
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x120ull), 16));
    XSTS((R(5)+0x760ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x770ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(0)+R(8)), x3_, 4);
    x_PSHUFD(&x0_, x3_, 85);
    x3_.q[0] = x3_.q[1];
    XST((R(0)+R(8)+0x4ull), x0_, 4);
    XST((R(0)+R(8)+0x8ull), x3_, 4);
    goto L_166a406;
L_166a406:
    R(1) = LDS64((R(5)+0x398ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a429; }
    goto L_166a412;
L_166a412:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    x0_ = XLDS((R(5)+0xb0ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x0_, 4);
    goto L_166a429;
L_166a429:
    x0_ = XLDS((R(5)+0x1d0ull), 4);
    R(0) = (R(5)+0x4b0ull);
    R(2) = LDS64((R(5)+0x1c0ull));
    R(9) = (R(5)+0x4c0ull);
    x6_ = XLDS((R(5)+0x1d8ull), 4);
    R(8) = (R(5)+0x180ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(5)+0x780ull);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    XSTS((R(5)+0x4c0ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x166a479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x3a0ull));
    x0_ = XLD((R(0)), 16);
    x_MULSS(&x0_, x6_);
    x_PSHUFD(&x2_, x0_, 0);
    XSTS((R(5)+0xd0ull), x2_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a4a8; }
    goto L_166a498;
L_166a498:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x3a8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(13), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x2_, 4);
    goto L_166a4a8;
L_166a4a8:
    { uint64_t a_ = LDS32((R(5)+0x12e8ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(5)+0x34ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(2) = (R(5)+0x70ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(15);
    STS64((R(4)+0x48ull), R(13));
    R(0) = (R(5)+0x1c0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x18ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(3)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_166a50c; }
    goto L_166a501;
L_166a501:
    R(8) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x166a50aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166a518;
L_166a50c:
    R(8) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x166a518ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166ded0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166a518;
L_166a518:
    R(13) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    R(8) = (uint32_t)(LDS8((R(5))));
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166a527ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1669bd0; }
    goto L_166a52d;
L_166a52d:
    R(10) = LDS64((R(5)+0x8ull));
    R(15) = R(14);
    R(14) = LDS64((R(5)+0x28ull));
    goto L_166a538;
L_166a538:
    x2_ = XLDS((R(5)+0x4ull), 4);
    R(8) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166a546ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16697c0; }
    goto L_166a54c;
L_166a54c:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166a552ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16697b0; }
    goto L_166a558;
L_166a558:
    R(7) = (uint32_t)(LDS32((R(5)+0x68ull)));
    R(6) = (uint32_t)(LDS32((R(5)+0x64ull)));
    R(14) = (uint32_t)(LDS32((R(5)+0x38ull)));
    R(2) = (uint32_t)(LDS32((R(5)+0x12e8ull)));
    goto L_166a568;
L_166a568:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x1136ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a5f4; }
    goto L_166a575;
L_166a575:
    R(0) = (uint32_t)(LDS32((R(5)+0x88ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(5)+0x12d8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(5)+0x12d0ull));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x12c8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x70ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x12e0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166a5c5; }
    goto L_166a59f;
L_166a59f:
    R(3) = (R(1)+R(0)*2);
    R(1) = LDS64((R(5)+0x78ull));
    R(8) = R(3);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166a5bf; }
    goto L_166a5b5;
L_166a5b5:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x166a5bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166a5bf;
L_166a5bf:
    STS64((R(5)+0x78ull), R(3));
    goto L_166a5f4;
L_166a5c5:
    R(3) = (R(1)+R(0)*4);
    R(1) = LDS64((R(5)+0x80ull));
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166a5ed; }
    goto L_166a5df;
L_166a5df:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166a5edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166a5ed;
L_166a5ed:
    STS64((R(5)+0x80ull), R(3));
    goto L_166a5f4;
L_166a5f4:
    R(2) = LDS64((R(5)+0x40ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166a607ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166a607;
L_166a607:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)(0x1ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166a61dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x90ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166a633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x98ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166a649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0x1260ull), 16);
    x7_ = XLDS((R(5)+0x1250ull), 16);
    x8_ = XLDS((R(5)+0x1240ull), 16);
    x9_ = XLDS((R(5)+0x1230ull), 16);
    x10_ = XLDS((R(5)+0x1220ull), 16);
    x11_ = XLDS((R(5)+0x1210ull), 16);
    x12_ = XLDS((R(5)+0x1200ull), 16);
    x13_ = XLDS((R(5)+0x11f0ull), 16);
    x14_ = XLDS((R(5)+0x11e0ull), 16);
    x15_ = XLDS((R(5)+0x11d0ull), 16);
    R(4) = (R(5)+0x1278ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_166a6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_166a6b0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(7) = R(8);
    R(2) = (R(5)+0xffffffffffffff9bull);
    R(14) = R(1);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x166a6fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_122e540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(6)+0x10ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = LD8((R(0)+0x1132ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a7e6; }
    goto L_166a716;
L_166a716:
    { uint64_t a_ = LD8((R(3)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x7d2ull)));
    if (CC_E(&F)) { goto L_166a7cd; }
    goto L_166a72a;
L_166a72a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a74f; }
    goto L_166a72e;
L_166a72e:
    R(0) = LD64((R(3)+0x300ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(3)+0x320ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(3)+0x340ull));
    goto L_166a76e;
L_166a74f:
    R(0) = LD64((R(3)+0x2a0ull));
    x0_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(3)+0x2c0ull));
    x1_ = XLD((R(0)+R(7)*4), 4);
    R(0) = LD64((R(3)+0x2e0ull));
    goto L_166a76e;
L_166a76e:
    { uint64_t a_ = LD32((R(6)+0x168ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffff8full), x0_, 4);
    x0_ = XLD((R(0)+R(7)*4), 4);
    R(0) = (R(5)+0xffffffffffffff8full);
    XST((R(5)+0xffffffffffffff97ull), x0_, 4);
    XST((R(5)+0xffffffffffffff93ull), x1_, 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(0)), 4));
    if (CC_E(&F)) { goto L_166a7b2; }
    goto L_166a79b;
L_166a79b:
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x1_ = XLDS(0x1f6da40ull, 4);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x166a7b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_166a7e6;
L_166a7b2:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_166a7c3; }
    goto L_166a7ba;
L_166a7ba:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_166a7e6;
L_166a7c3:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x166a7cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_166a7e6;
L_166a7cd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a7da; }
    goto L_166a7d1;
L_166a7d1:
    R(0) = LD64((R(3)+0x300ull));
    goto L_166a7e1;
L_166a7da:
    R(0) = LD64((R(3)+0x2a0ull));
    goto L_166a7e1;
L_166a7e1:
    x0_ = XLD((R(0)+R(7)*4), 4);
    goto L_166a7e6;
L_166a7e6:
    x_MULSS(&x0_, XLD((R(5)+0x7full), 4));
    x_XORPS(&x7_, x7_);
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffffull)));
    x8_ = XLDS(0x1f6d898ull, 4);
    x6_ = XLD((R(5)+0xbull), 4);
    XST((R(14)+0x18ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((R(7)+0xfffffffffedc345bull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x8_);
    XST((R(14)+0x10ull), x0_, 4);
    R(8) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD8((R(8)+0x1134ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a967; }
    goto L_166a856;
L_166a856:
    { uint64_t a_ = LD8((R(8)+0x828ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a936; }
    goto L_166a864;
L_166a864:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_166a870; }
    goto L_166a869;
L_166a869:
    if (CC_NE(&F)) { goto L_166a870; }
    goto L_166a86b;
L_166a86b:
    x_XORPS(&x2_, x2_);
    goto L_166a87c;
L_166a870:
    x2_ = x6_;
    x_SUBSS(&x2_, XLD((R(5)+0x7ull), 4));
    x_DIVSS(&x2_, x6_);
    goto L_166a87c;
L_166a87c:
    R(0) = (uint32_t)((R(7)+0x591bc05cull));
    x_XORPS(&x3_, x3_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MAXSS(&x2_, x7_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(5)+0x7full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(8)+0x830ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x3_, x8_);
    R(4) -= 8; STS64(R(4), 0x166a8c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11b8fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (uint32_t)(LD32((R(5)+0xfffffffffffffffbull)));
    R(9) = R(0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)(LD8((R(0)+0x2ull)));
    R(2) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(9)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffffcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(3));
    goto L_166a939;
L_166a936:
    R(3) = (uint32_t)(LD32((R(5)+0xfffffffffffffffbull)));
    goto L_166a939;
L_166a939:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = LD8((R(1)+0xf78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166a974; }
    goto L_166a946;
L_166a946:
    { uint64_t a_ = R(1), b_ = 0xf70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(5)+0xfffffffffffffffbull);
    R(2) = (R(5)+0xffffffffffffff9bull);
    R(4) -= 8; STS64(R(4), 0x166a95aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11f4ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLD((R(5)+0xbull), 4);
    R(7) = (uint32_t)(LD32((R(5)+0xffffffffffffffffull)));
    R(3) = (uint32_t)(LD32((R(5)+0xfffffffffffffffbull)));
    goto L_166a974;
L_166a967:
    ST32((R(5)+0x7full), 0xffffffffull);
    R(3) = (uint32_t)(LD32((R(5)+0x7full)));
    ST32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(3));
    goto L_166a974;
L_166a974:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_166a980; }
    goto L_166a979;
L_166a979:
    if (CC_NE(&F)) { goto L_166a980; }
    goto L_166a97b;
L_166a97b:
    x_XORPS(&x2_, x2_);
    goto L_166a98c;
L_166a980:
    x2_ = x6_;
    x_SUBSS(&x2_, XLD((R(5)+0x7ull), 4));
    x_DIVSS(&x2_, x6_);
    goto L_166a98c;
L_166a98c:
    R(0) = (uint32_t)((R(7)+0x591bc05cull));
    x_XORPS(&x3_, x3_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    x_MAXSS(&x2_, x7_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(5)+0x7full);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(6)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x1138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x3_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x3_, x8_);
    R(4) -= 8; STS64(R(4), 0x166a9ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_11b8fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = R(0);
    R(11) = (R(4)+0xe0ull);
    R(6) = LD64((R(11)+0x18ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD8((R(0)+0x2ull)));
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(LD8((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(0)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LD64((R(11)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(5)+0xfffffffffffffffcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0x6cf2ac20ull));
    R(7) = LD64((R(11)+0x20ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x6ab51b9dull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x714acb3full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    XST((R(14)+0x14ull), x0_, 4);
    R(14) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_166aac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_166aac0:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x358ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(6) = LDS64((R(5)+0x350ull));
    x_XORPS(&x5_, x5_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(3) = R(2);
    R(13) = R(8);
    R(15) = (uint32_t)(0x1ull);
    R(8) = LD64((R(8)+0x10ull));
    R(14) = R(1);
    x2_ = XLD((R(6)+0x140ull), 4);
    R(1) = (uint32_t)(0x2a0ull);
    x_SUBSS(&x2_, XLD((R(6)+0x134ull), 4));
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x300ull);
    x3_ = XLD((R(6)+0x148ull), 4);
    R(12) = R(9);
    x_SUBSS(&x3_, XLD((R(6)+0x13cull), 4));
    x1_ = XLD((R(6)+0x144ull), 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SUBSS(&x1_, XLD((R(6)+0x138ull), 4));
    x4_ = XLD((R(6)+0x28ull), 8);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x20ull), R(0));
    x_MULSS(&x3_, x0_);
    STS64((R(5)+0x10ull), R(8));
    x_MULSS(&x1_, x0_);
    R(7) = (uint32_t)((R(9)+0x9ull));
    STS64((R(5)+0x18ull), R(9));
    x0_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x5_, &x0_, 8);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x34ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(6)+0x3cull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x128ull), 4);
    XSTS((R(5)+0x70ull), x2_, 16);
    x2_ = XLD((R(2)+0x120ull), 8);
    R(2) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_.q[1] = x3_.q[0];
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x5_, x4_);
    R(0) = (R(8)+0x3ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x60ull), x2_, 16);
    STS32((R(5)+0x340ull), (uint64_t)(uint32_t)R(2));
    x_MULPS(&x5_, XLDS(0x1f6fb00ull, 16));
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    XSTS((R(5)+0x80ull), x5_, 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166ac8a; }
    goto L_166ac10;
L_166ac10:
    R(1) = (R(15)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166ac46; }
    goto L_166ac1d;
L_166ac1d:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166ac30; }
    goto L_166ac26;
L_166ac26:
    R(0) = 0xffffffffffffff0ull;
    goto L_166ac30;
L_166ac30:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166ac39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ac8a; }
    goto L_166ac46;
L_166ac46:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x7acull);
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x166ac78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(1) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    goto L_166ac8a;
L_166ac8a:
    R(0) = (uint32_t)(LD8((R(14)+0x2fcull)));
    R(15) = (R(1)+0xfull);
    x0_ = XLD((R(3)+0x140ull), 4);
    R(1) = (R(6)+0x86ull);
    R(9) = (uint32_t)(LD8((R(13)+0x7d3ull)));
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166acefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x2fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x1_, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    if (CC_NE(&F)) { goto L_166afb1; }
    goto L_166ad2e;
L_166ad2e:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166afb1; }
    goto L_166ad3b;
L_166ad3b:
    R(0) = LD64(0x20daf80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(0)+0x15cull)));
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166b00c; }
    goto L_166ad5b;
L_166ad5b:
    R(6) = LDS64((R(5)+0x368ull));
    R(8) = (R(3)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0x38ull), R(8));
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (R(3)+0x80ull);
    R(10) = (uint32_t)(0xffffull);
    STS64((R(5)+0x40ull), R(9));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(0));
    goto L_166ad90;
L_166ad90:
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166ada0; }
    goto L_166ad9a;
L_166ad9a:
    R(12) = (uint32_t)(LD32((R(0)+R(2))));
    goto L_166ada3;
L_166ada0:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_166ada3;
L_166ada3:
    R(0) = LDS64((R(5)+0x348ull));
    R(2) = (R(5)+0xc0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(0)));
    R(3) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(5)+0x50ull);
    R(0) = LDS64((R(5)+0x338ull));
    STS64((R(4)+0x60ull), R(1));
    R(1) = LDS64((R(5)+0x20ull));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xf0ull);
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0x80ull);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x166ae22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166e730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166ae2e; }
    goto L_166ae2a;
L_166ae2a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166ae75;
L_166ae2e:
    { uint64_t a_ = LD8((R(13)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { goto L_166ae5c; }
    goto L_166ae3b;
L_166ae3b:
    R(0) = LD64((R(13)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166ae5c; }
    goto L_166ae48;
L_166ae48:
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166ae55; }
    goto L_166ae51;
L_166ae51:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166ae75;
L_166ae55:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166ae75;
L_166ae5c:
    R(0) = LD64((R(13)+0x380ull));
    R(8) = (R(14)+0x8ull);
    x3_ = XLD((R(14)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(4) -= 8; STS64(R(4), 0x166ae75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166ae75;
L_166ae75:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166b00c; }
    goto L_166ae9c;
L_166ae9c:
    R(2) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(1) = (R(5)+0x360ull);
    R(0) = LDS64((R(5)+0x338ull));
    R(9) = LDS64((R(5)+0x348ull));
    R(8) = R(0);
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(5)+0x130ull);
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xc0ull);
    { uint64_t a_ = LD32((R(0)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(5)+0x358ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(5)+0x350ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(14)+0x18ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166af23; }
    goto L_166af1c;
L_166af1c:
    R(4) -= 8; STS64(R(4), 0x166af21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af28;
L_166af23:
    R(4) -= 8; STS64(R(4), 0x166af28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af28;
L_166af28:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x330ull));
    R(8) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(2) = LD64((R(14)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2e0ull)));
    if (CC_NE(&F)) { goto L_166af5d; }
    goto L_166af47;
L_166af47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166af56; }
    goto L_166af4f;
L_166af4f:
    R(4) -= 8; STS64(R(4), 0x166af54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af71;
L_166af56:
    R(4) -= 8; STS64(R(4), 0x166af5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af71;
L_166af5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166af6c; }
    goto L_166af65;
L_166af65:
    R(4) -= 8; STS64(R(4), 0x166af6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af71;
L_166af6c:
    R(4) -= 8; STS64(R(4), 0x166af71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166af71;
L_166af71:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(6) = R(0);
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LDS64((R(5)+0x330ull));
    R(12) = LDS64((R(5)+0x348ull));
    R(8) = LDS64((R(5)+0x38ull));
    R(9) = LDS64((R(5)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x8ull), R(2));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x166afa9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_166ad90; }
    goto L_166afaf;
L_166afaf:
    goto L_166b00c;
L_166afb1:
    R(0) = (R(5)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(2) = R(3);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x360ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x166b00cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166e110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b00c;
L_166b00c:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166b01full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) = (R(5)+0x2e8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_166b040(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_166b040:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x358ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(6) = LDS64((R(5)+0x350ull));
    x_XORPS(&x5_, x5_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(3) = R(2);
    R(13) = R(8);
    R(15) = (uint32_t)(0x1ull);
    R(8) = LD64((R(8)+0x10ull));
    R(14) = R(1);
    x2_ = XLD((R(6)+0x140ull), 4);
    R(1) = (uint32_t)(0x2a0ull);
    x_SUBSS(&x2_, XLD((R(6)+0x134ull), 4));
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x300ull);
    x3_ = XLD((R(6)+0x148ull), 4);
    R(12) = R(9);
    x_SUBSS(&x3_, XLD((R(6)+0x13cull), 4));
    x1_ = XLD((R(6)+0x144ull), 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SUBSS(&x1_, XLD((R(6)+0x138ull), 4));
    x4_ = XLD((R(6)+0x28ull), 8);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x20ull), R(0));
    x_MULSS(&x3_, x0_);
    STS64((R(5)+0x10ull), R(8));
    x_MULSS(&x1_, x0_);
    R(7) = (uint32_t)((R(9)+0x9ull));
    STS64((R(5)+0x18ull), R(9));
    x0_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x5_, &x0_, 8);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x34ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(6)+0x3cull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x128ull), 4);
    XSTS((R(5)+0x70ull), x2_, 16);
    x2_ = XLD((R(2)+0x120ull), 8);
    R(2) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_.q[1] = x3_.q[0];
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x5_, x4_);
    R(0) = (R(8)+0x3ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x60ull), x2_, 16);
    STS32((R(5)+0x340ull), (uint64_t)(uint32_t)R(2));
    x_MULPS(&x5_, XLDS(0x1f6fb00ull, 16));
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    XSTS((R(5)+0x80ull), x5_, 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166b20a; }
    goto L_166b190;
L_166b190:
    R(1) = (R(15)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166b1c6; }
    goto L_166b19d;
L_166b19d:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166b1b0; }
    goto L_166b1a6;
L_166b1a6:
    R(0) = 0xffffffffffffff0ull;
    goto L_166b1b0;
L_166b1b0:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166b1b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166b20a; }
    goto L_166b1c6;
L_166b1c6:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x7acull);
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x166b1f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(1) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    goto L_166b20a;
L_166b20a:
    R(0) = (uint32_t)(LD8((R(14)+0x2fcull)));
    R(15) = (R(1)+0xfull);
    x0_ = XLD((R(3)+0x140ull), 4);
    R(1) = (R(6)+0x86ull);
    R(9) = (uint32_t)(LD8((R(13)+0x7d3ull)));
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166b26full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x2fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x1_, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    if (CC_NE(&F)) { goto L_166b531; }
    goto L_166b2ae;
L_166b2ae:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166b531; }
    goto L_166b2bb;
L_166b2bb:
    R(0) = LD64(0x20daf80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(0)+0x15cull)));
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166b58c; }
    goto L_166b2db;
L_166b2db:
    R(6) = LDS64((R(5)+0x368ull));
    R(8) = (R(3)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0x38ull), R(8));
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (R(3)+0x80ull);
    R(10) = (uint32_t)(0xffffull);
    STS64((R(5)+0x40ull), R(9));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(0));
    goto L_166b310;
L_166b310:
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166b320; }
    goto L_166b31a;
L_166b31a:
    R(12) = (uint32_t)(LD32((R(0)+R(2))));
    goto L_166b323;
L_166b320:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_166b323;
L_166b323:
    R(0) = LDS64((R(5)+0x348ull));
    R(2) = (R(5)+0xc0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(0)));
    R(3) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(5)+0x50ull);
    R(0) = LDS64((R(5)+0x338ull));
    STS64((R(4)+0x60ull), R(1));
    R(1) = LDS64((R(5)+0x20ull));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xf0ull);
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0x80ull);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x166b3a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_16702c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166b3ae; }
    goto L_166b3aa;
L_166b3aa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166b3f5;
L_166b3ae:
    { uint64_t a_ = LD8((R(13)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { goto L_166b3dc; }
    goto L_166b3bb;
L_166b3bb:
    R(0) = LD64((R(13)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166b3dc; }
    goto L_166b3c8;
L_166b3c8:
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166b3d5; }
    goto L_166b3d1;
L_166b3d1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166b3f5;
L_166b3d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166b3f5;
L_166b3dc:
    R(0) = LD64((R(13)+0x380ull));
    R(8) = (R(14)+0x8ull);
    x3_ = XLD((R(14)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(4) -= 8; STS64(R(4), 0x166b3f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b3f5;
L_166b3f5:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166b58c; }
    goto L_166b41c;
L_166b41c:
    R(2) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(1) = (R(5)+0x360ull);
    R(0) = LDS64((R(5)+0x338ull));
    R(9) = LDS64((R(5)+0x348ull));
    R(8) = R(0);
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(5)+0x130ull);
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xc0ull);
    { uint64_t a_ = LD32((R(0)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0xf0ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(5)+0x358ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(5)+0x350ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(14)+0x18ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166b4a3; }
    goto L_166b49c;
L_166b49c:
    R(4) -= 8; STS64(R(4), 0x166b4a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4a8;
L_166b4a3:
    R(4) -= 8; STS64(R(4), 0x166b4a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4a8;
L_166b4a8:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x330ull));
    R(8) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(2) = LD64((R(14)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2e0ull)));
    if (CC_NE(&F)) { goto L_166b4dd; }
    goto L_166b4c7;
L_166b4c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166b4d6; }
    goto L_166b4cf;
L_166b4cf:
    R(4) -= 8; STS64(R(4), 0x166b4d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4f1;
L_166b4d6:
    R(4) -= 8; STS64(R(4), 0x166b4dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4f1;
L_166b4dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166b4ec; }
    goto L_166b4e5;
L_166b4e5:
    R(4) -= 8; STS64(R(4), 0x166b4eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4f1;
L_166b4ec:
    R(4) -= 8; STS64(R(4), 0x166b4f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b4f1;
L_166b4f1:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(6) = R(0);
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LDS64((R(5)+0x330ull));
    R(12) = LDS64((R(5)+0x348ull));
    R(8) = LDS64((R(5)+0x38ull));
    R(9) = LDS64((R(5)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x8ull), R(2));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x166b529ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_166b310; }
    goto L_166b52f;
L_166b52f:
    goto L_166b58c;
L_166b531:
    R(0) = (R(5)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0x340ull)));
    R(2) = R(3);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x360ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x166b58cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166b58c;
L_166b58c:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166b59full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) = (R(5)+0x2e8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_166b5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_166b5c0:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x378ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(6) = LDS64((R(5)+0x370ull));
    R(14) = R(2);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x5_, x5_);
    R(13) = R(8);
    XSTS((R(5)+0x2f0ull), x6_, 16);
    R(8) = LD64((R(8)+0x10ull));
    R(3) = R(1);
    x2_ = XLD((R(6)+0x140ull), 4);
    R(1) = (uint32_t)(0x2a0ull);
    x_SUBSS(&x2_, XLD((R(6)+0x134ull), 4));
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x300ull);
    x3_ = XLD((R(6)+0x148ull), 4);
    R(12) = R(9);
    x_SUBSS(&x3_, XLD((R(6)+0x13cull), 4));
    x1_ = XLD((R(6)+0x144ull), 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SUBSS(&x1_, XLD((R(6)+0x138ull), 4));
    x4_ = XLD((R(6)+0x28ull), 8);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x2e0ull), x7_, 16);
    XSTS((R(5)+0x2d0ull), x8_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x3_, x0_);
    R(7) = (uint32_t)((R(9)+0x9ull));
    STS64((R(5)+0x20ull), R(0));
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    STS64((R(5)+0x10ull), R(8));
    x_XORPS(&x2_, x2_);
    STS64((R(5)+0x18ull), R(9));
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x5_, &x0_, 8);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x34ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(6)+0x3cull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x128ull), 4);
    XSTS((R(5)+0x90ull), x2_, 16);
    x2_ = XLD((R(2)+0x120ull), 8);
    R(2) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_.q[1] = x3_.q[0];
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x5_, x4_);
    R(0) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x360ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x40ull), x2_, 16);
    x_MULPS(&x5_, XLDS(0x1f6fb00ull, 16));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x3ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0xa0ull), x5_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166b799; }
    goto L_166b728;
L_166b728:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166b75e; }
    goto L_166b735;
L_166b735:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166b748; }
    goto L_166b73e;
L_166b73e:
    R(0) = 0xffffffffffffff0ull;
    goto L_166b748;
L_166b748:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166b751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166b799; }
    goto L_166b75e;
L_166b75e:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x7acull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x166b78dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    goto L_166b799;
L_166b799:
    R(0) = (uint32_t)(LD8((R(3)+0x2fcull)));
    R(15) = (R(1)+0xfull);
    x0_ = XLD((R(14)+0x140ull), 4);
    R(1) = (R(6)+0x86ull);
    R(8) = (uint32_t)(LDS32((R(5)+0x360ull)));
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(9) = (uint32_t)(LD8((R(13)+0x7d3ull)));
    R(2) = R(15);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(3));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166b802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1cull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_166b846; }
    goto L_166b80f;
L_166b80f:
    x0_ = XLD((R(14)+0x80ull), 16);
    x1_ = XLD((R(14)+0x90ull), 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    x0_ = XLD((R(14)+0xa0ull), 16);
    XSTS((R(5)+0x70ull), x1_, 16);
    x1_ = XLDS(0x1f6e830ull, 16);
    XSTS((R(5)+0x80ull), x0_, 16);
    XSTS((R(5)+0x40ull), x1_, 16);
    goto L_166b902;
L_166b846:
    x7_ = XLD((R(14)+0xd0ull), 16);
    x2_ = XLDS(0x1f6e890ull, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    x3_ = XLDS(0x1f6e410ull, 16);
    x4_ = XLDS(0x1f6e4f0ull, 16);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x7_, 113);
    x_PSHUFD(&x8_, x7_, 142);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x7_, 0);
    x_PSHUFD(&x6_, x7_, 219);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x60ull), x3_, 16);
    x3_ = XLDS(0x1f6e800ull, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x6_);
    XSTS((R(5)+0x70ull), x4_, 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x80ull), x3_, 16);
    goto L_166b902;
L_166b902:
    { uint64_t a_ = LD8((R(3)+0x2fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x50ull), x0_, 16);
    if (CC_NE(&F)) { goto L_166bb90; }
    goto L_166b916;
L_166b916:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166bb90; }
    goto L_166b91e;
L_166b91e:
    R(0) = LD64(0x20daf80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(0)+0x15cull)));
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166bbe8; }
    goto L_166b93e;
L_166b93e:
    R(6) = LDS64((R(5)+0x388ull));
    R(8) = (R(14)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(9) = (R(14)+0x80ull);
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)(0xffffull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(0));
    goto L_166b970;
L_166b970:
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166b980; }
    goto L_166b97a;
L_166b97a:
    R(12) = (uint32_t)(LD32((R(2)+R(0))));
    goto L_166b983;
L_166b980:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_166b983;
L_166b983:
    R(0) = LDS64((R(5)+0x368ull));
    R(2) = (R(5)+0xb0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(0)));
    R(3) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(5)+0x50ull);
    R(0) = (uint32_t)(LD32((R(14)+0x148ull)));
    STS64((R(4)+0x60ull), R(1));
    R(1) = LDS64((R(5)+0x20ull));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xe0ull);
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x90ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x166b9fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_16702c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(5)+0x350ull));
    R(2) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166ba0f; }
    goto L_166ba0b;
L_166ba0b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166ba56;
L_166ba0f:
    { uint64_t a_ = LD8((R(13)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { goto L_166ba3d; }
    goto L_166ba1c;
L_166ba1c:
    R(0) = LD64((R(13)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166ba3d; }
    goto L_166ba29;
L_166ba29:
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166ba36; }
    goto L_166ba32;
L_166ba32:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166ba56;
L_166ba36:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166ba56;
L_166ba3d:
    R(0) = LD64((R(13)+0x380ull));
    R(8) = (R(14)+0x8ull);
    x3_ = XLD((R(14)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(4) -= 8; STS64(R(4), 0x166ba56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166ba56;
L_166ba56:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166bbe8; }
    goto L_166ba7d;
L_166ba7d:
    R(1) = (uint32_t)(LDS32((R(5)+0x360ull)));
    R(0) = (R(5)+0x380ull);
    R(8) = LDS64((R(5)+0x358ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = LDS64((R(5)+0x368ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    { uint64_t a_ = LD32((R(8)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(1));
    R(1) = (R(14)+0x18ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x378ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x370ull));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166bb02; }
    goto L_166bafb;
L_166bafb:
    R(4) -= 8; STS64(R(4), 0x166bb00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb07;
L_166bb02:
    R(4) -= 8; STS64(R(4), 0x166bb07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166f870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb07;
L_166bb07:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(3) = LDS64((R(5)+0x350ull));
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(2) = LD64((R(14)+0x20ull));
    R(0) = (uint32_t)(LD32((R(3)+0x2e0ull)));
    if (CC_NE(&F)) { goto L_166bb3c; }
    goto L_166bb29;
L_166bb29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166bb35; }
    goto L_166bb2e;
L_166bb2e:
    R(4) -= 8; STS64(R(4), 0x166bb33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166fac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb4d;
L_166bb35:
    R(4) -= 8; STS64(R(4), 0x166bb3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166fb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb4d;
L_166bb3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166bb48; }
    goto L_166bb41;
L_166bb41:
    R(4) -= 8; STS64(R(4), 0x166bb46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166fbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb4d;
L_166bb48:
    R(4) -= 8; STS64(R(4), 0x166bb4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166fc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bb4d;
L_166bb4d:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(6) = R(0);
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = LDS64((R(5)+0x358ull));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(12) = LDS64((R(5)+0x368ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (R(14)+0x40ull);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(9) = (R(14)+0x80ull);
    STS64((R(5)+0x8ull), R(2));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x166bb88ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_166b970; }
    goto L_166bb8e;
L_166bb8e:
    goto L_166bbe8;
L_166bb90:
    R(0) = (R(5)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0x360ull)));
    R(2) = R(14);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x380ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x166bbe8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_166fca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166bbe8;
L_166bbe8:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166bbfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(5)+0x2f0ull), 16);
    x7_ = XLDS((R(5)+0x2e0ull), 16);
    x8_ = XLDS((R(5)+0x2d0ull), 16);
    R(4) = (R(5)+0x308ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_166bc30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_166bc30:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x368ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(6) = LDS64((R(5)+0x360ull));
    x_XORPS(&x5_, x5_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(3) = R(2);
    R(13) = R(8);
    R(15) = (uint32_t)(0x1ull);
    R(8) = LD64((R(8)+0x10ull));
    R(14) = R(1);
    x2_ = XLD((R(6)+0x140ull), 4);
    R(1) = (uint32_t)(0x2a0ull);
    x_SUBSS(&x2_, XLD((R(6)+0x134ull), 4));
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x300ull);
    x3_ = XLD((R(6)+0x148ull), 4);
    R(12) = R(9);
    x_SUBSS(&x3_, XLD((R(6)+0x13cull), 4));
    x1_ = XLD((R(6)+0x144ull), 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SUBSS(&x1_, XLD((R(6)+0x138ull), 4));
    x4_ = XLD((R(6)+0x28ull), 8);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x20ull), R(0));
    x_MULSS(&x3_, x0_);
    STS64((R(5)+0x10ull), R(8));
    x_MULSS(&x1_, x0_);
    R(7) = (uint32_t)((R(9)+0x9ull));
    STS64((R(5)+0x18ull), R(9));
    x0_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x5_, &x0_, 8);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x34ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(6)+0x3cull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x128ull), 4);
    XSTS((R(5)+0x70ull), x2_, 16);
    x2_ = XLD((R(2)+0x120ull), 8);
    R(2) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_.q[1] = x3_.q[0];
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x5_, x4_);
    R(0) = (R(8)+0x3ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x60ull), x2_, 16);
    STS32((R(5)+0x350ull), (uint64_t)(uint32_t)R(2));
    x_MULPS(&x5_, XLDS(0x1f6fb00ull, 16));
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    XSTS((R(5)+0x80ull), x5_, 16);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166bdfa; }
    goto L_166bd80;
L_166bd80:
    R(1) = (R(15)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166bdb6; }
    goto L_166bd8d;
L_166bd8d:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166bda0; }
    goto L_166bd96;
L_166bd96:
    R(0) = 0xffffffffffffff0ull;
    goto L_166bda0;
L_166bda0:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166bda9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166bdfa; }
    goto L_166bdb6;
L_166bdb6:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x7acull);
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x166bde8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x350ull)));
    R(1) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    goto L_166bdfa;
L_166bdfa:
    R(0) = (uint32_t)(LD8((R(14)+0x2fcull)));
    R(15) = (R(1)+0xfull);
    x0_ = XLD((R(3)+0x140ull), 4);
    R(1) = (R(6)+0x86ull);
    R(9) = (uint32_t)(LD8((R(13)+0x7d3ull)));
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(15);
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166be5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0xa0ull), x1_, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    if (CC_NE(&F)) { goto L_166beb4; }
    goto L_166be96;
L_166be96:
    R(8) = (R(3)+0x60ull);
    R(2) = (R(3)+0xc0ull);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x166beadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    goto L_166beb4;
L_166beb4:
    { uint64_t a_ = LD8((R(14)+0x2fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c145; }
    goto L_166bec2;
L_166bec2:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166c145; }
    goto L_166becf;
L_166becf:
    R(0) = LD64(0x20daf80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(0)+0x15cull)));
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166c1a0; }
    goto L_166beef;
L_166beef:
    R(6) = LDS64((R(5)+0x378ull));
    R(8) = (R(3)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0x38ull), R(8));
    R(0) = (uint32_t)(0xffffffffull);
    R(9) = (R(3)+0x80ull);
    R(10) = (uint32_t)(0xffffull);
    STS64((R(5)+0x40ull), R(9));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(0));
    goto L_166bf24;
L_166bf24:
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166bf34; }
    goto L_166bf2e;
L_166bf2e:
    R(12) = (uint32_t)(LD32((R(0)+R(2))));
    goto L_166bf37;
L_166bf34:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_166bf37;
L_166bf37:
    R(0) = LDS64((R(5)+0x358ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(0)));
    R(3) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(5)+0x50ull);
    R(0) = LDS64((R(5)+0x348ull));
    STS64((R(4)+0x60ull), R(1));
    R(1) = LDS64((R(5)+0x20ull));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0x100ull);
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0x80ull);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x166bfb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1671510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166bfc2; }
    goto L_166bfbe;
L_166bfbe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166c009;
L_166bfc2:
    { uint64_t a_ = LD8((R(13)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { goto L_166bff0; }
    goto L_166bfcf;
L_166bfcf:
    R(0) = LD64((R(13)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166bff0; }
    goto L_166bfdc;
L_166bfdc:
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166bfe9; }
    goto L_166bfe5;
L_166bfe5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166c009;
L_166bfe9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166c009;
L_166bff0:
    R(0) = LD64((R(13)+0x380ull));
    R(8) = (R(14)+0x8ull);
    x3_ = XLD((R(14)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(4) -= 8; STS64(R(4), 0x166c009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c009;
L_166c009:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166c1a0; }
    goto L_166c030;
L_166c030:
    R(2) = (uint32_t)(LDS32((R(5)+0x350ull)));
    R(1) = (R(5)+0x370ull);
    R(0) = LDS64((R(5)+0x348ull));
    R(9) = LDS64((R(5)+0x358ull));
    R(8) = R(0);
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(5)+0x140ull);
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xd0ull);
    { uint64_t a_ = LD32((R(0)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x100ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(5)+0x368ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(5)+0x360ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(14)+0x18ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166c0b7; }
    goto L_166c0b0;
L_166c0b0:
    R(4) -= 8; STS64(R(4), 0x166c0b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c0bc;
L_166c0b7:
    R(4) -= 8; STS64(R(4), 0x166c0bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c0bc;
L_166c0bc:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x340ull));
    R(8) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(2) = LD64((R(14)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2e0ull)));
    if (CC_NE(&F)) { goto L_166c0f1; }
    goto L_166c0db;
L_166c0db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166c0ea; }
    goto L_166c0e3;
L_166c0e3:
    R(4) -= 8; STS64(R(4), 0x166c0e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c105;
L_166c0ea:
    R(4) -= 8; STS64(R(4), 0x166c0efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c105;
L_166c0f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166c100; }
    goto L_166c0f9;
L_166c0f9:
    R(4) -= 8; STS64(R(4), 0x166c0feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c105;
L_166c100:
    R(4) -= 8; STS64(R(4), 0x166c105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c105;
L_166c105:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(6) = R(0);
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LDS64((R(5)+0x340ull));
    R(12) = LDS64((R(5)+0x358ull));
    R(8) = LDS64((R(5)+0x38ull));
    R(9) = LDS64((R(5)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x8ull), R(2));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x166c13dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_166bf24; }
    goto L_166c143;
L_166c143:
    goto L_166c1a0;
L_166c145:
    R(0) = (R(5)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0x350ull)));
    R(2) = R(3);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x370ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x166c1a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1670ef0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c1a0;
L_166c1a0:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166c1b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) = (R(5)+0x2f8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_166c1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_166c1d0:
    STS64((R(4)+0x20ull), R(9));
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
    { uint64_t a_ = R(4), b_ = 0x368ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(6) = LDS64((R(5)+0x360ull));
    R(3) = R(2);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x5_, x5_);
    R(13) = R(8);
    R(14) = R(1);
    R(8) = LD64((R(8)+0x10ull));
    R(1) = (uint32_t)(0x2a0ull);
    x2_ = XLD((R(6)+0x140ull), 4);
    R(0) = (uint32_t)(0x300ull);
    x_SUBSS(&x2_, XLD((R(6)+0x134ull), 4));
    { uint64_t a_ = LD8((R(13)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(12) = R(9);
    x3_ = XLD((R(6)+0x148ull), 4);
    x_SUBSS(&x3_, XLD((R(6)+0x13cull), 4));
    x1_ = XLD((R(6)+0x144ull), 4);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SUBSS(&x1_, XLD((R(6)+0x138ull), 4));
    x4_ = XLD((R(6)+0x28ull), 8);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSS(&x2_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS64((R(5)+0x20ull), R(0));
    x_MULSS(&x3_, x0_);
    STS64((R(5)+0x10ull), R(8));
    x_MULSS(&x1_, x0_);
    R(7) = (uint32_t)((R(9)+0x9ull));
    STS64((R(5)+0x18ull), R(9));
    x0_ = x2_;
    x_XORPS(&x2_, x2_);
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x5_, &x0_, 8);
    x0_ = XLD((R(6)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x_UNPCKLPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x34ull), 8);
    x4_.q[1] = x0_.q[0];
    x0_ = XLD((R(6)+0x3cull), 4);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(2)+0x128ull), 4);
    XSTS((R(5)+0x70ull), x2_, 16);
    x2_ = XLD((R(2)+0x120ull), 8);
    R(2) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x5_.q[1] = x3_.q[0];
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x5_, x4_);
    R(0) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(2) = (uint32_t)R(2); }
    x2_.q[1] = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(5)+0x350ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(5)+0x60ull), x2_, 16);
    x_MULPS(&x5_, XLDS(0x1f6fb00ull, 16));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(8)+0x3ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0x80ull), x5_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166c390; }
    goto L_166c31f;
L_166c31f:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166c355; }
    goto L_166c32c;
L_166c32c:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_166c33f; }
    goto L_166c335;
L_166c335:
    R(0) = 0xffffffffffffff0ull;
    goto L_166c33f;
L_166c33f:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x166c348ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (R(4)+0x70ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c390; }
    goto L_166c355;
L_166c355:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x7acull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((R(9)+0xfull));
    R(4) -= 8; STS64(R(4), 0x166c384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    STS64((R(5)+0x18ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    goto L_166c390;
L_166c390:
    R(0) = (uint32_t)(LD8((R(14)+0x2fcull)));
    R(15) = (R(1)+0xfull);
    x0_ = XLD((R(3)+0x140ull), 4);
    R(1) = (R(6)+0x86ull);
    R(8) = (uint32_t)(LDS32((R(5)+0x350ull)));
    { uint64_t a_ = R(15), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(9) = (uint32_t)(LD8((R(13)+0x7d3ull)));
    R(2) = R(15);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(12)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166c3f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(3)+0x40ull);
    x0_ = XLD((R(8)), 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    x3_ = XLDS(0x1f70450ull, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_MULPS(&x0_, XLD((R(8)+0x20ull), 16));
    STS64((R(5)+0x38ull), R(8));
    XSTS((R(5)+0xa0ull), x1_, 16);
    x1_ = x3_;
    x_ANDPS(&x3_, XLD((R(8)+0x20ull), 16));
    x_ANDNPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ORPS(&x1_, x3_);
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(5)+0xb0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_166c470; }
    goto L_166c44e;
L_166c44e:
    R(8) = (R(3)+0x60ull);
    R(2) = (R(3)+0xc0ull);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x166c465ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(3)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0x50ull), x0_, 16);
    goto L_166c470;
L_166c470:
    { uint64_t a_ = LD8((R(14)+0x2fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c701; }
    goto L_166c47e;
L_166c47e:
    { uint64_t a_ = LD32((R(3)+0x148ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166c701; }
    goto L_166c48b;
L_166c48b:
    R(0) = LD64(0x20daf80ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD8((R(0)+0x15cull)));
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166c75c; }
    goto L_166c4ab;
L_166c4ab:
    R(6) = LDS64((R(5)+0x378ull));
    R(9) = (R(3)+0x80ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    STS64((R(5)+0x40ull), R(9));
    R(0) = (uint32_t)(0xffffffffull);
    R(10) = (uint32_t)(0xffffull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(0));
    goto L_166c4e0;
L_166c4e0:
    R(0) = LD64((R(12)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166c4f0; }
    goto L_166c4ea;
L_166c4ea:
    R(12) = (uint32_t)(LD32((R(0)+R(2))));
    goto L_166c4f3;
L_166c4f0:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_166c4f3;
L_166c4f3:
    R(0) = LDS64((R(5)+0x358ull));
    R(2) = (R(5)+0xd0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(0)));
    R(3) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(1) = (R(5)+0x50ull);
    R(0) = LDS64((R(5)+0x348ull));
    STS64((R(4)+0x60ull), R(1));
    R(1) = LDS64((R(5)+0x20ull));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0x100ull);
    R(0) = (uint32_t)(LD32((R(0)+0x148ull)));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x38ull), R(8));
    R(8) = (R(5)+0x80ull);
    STS64((R(4)+0x30ull), R(9));
    R(9) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x166c572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_16702c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166c57e; }
    goto L_166c57a;
L_166c57a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166c5c5;
L_166c57e:
    { uint64_t a_ = LD8((R(13)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    if (CC_E(&F)) { goto L_166c5ac; }
    goto L_166c58b;
L_166c58b:
    R(0) = LD64((R(13)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(1)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166c5ac; }
    goto L_166c598;
L_166c598:
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166c5a5; }
    goto L_166c5a1;
L_166c5a1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166c5c5;
L_166c5a5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166c5c5;
L_166c5ac:
    R(0) = LD64((R(13)+0x380ull));
    R(8) = (R(14)+0x8ull);
    x3_ = XLD((R(14)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(4) -= 8; STS64(R(4), 0x166c5c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c5c5;
L_166c5c5:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = LD64((R(14)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_166c75c; }
    goto L_166c5ec;
L_166c5ec:
    R(2) = (uint32_t)(LDS32((R(5)+0x350ull)));
    R(1) = (R(5)+0x370ull);
    R(0) = LDS64((R(5)+0x348ull));
    R(9) = LDS64((R(5)+0x358ull));
    R(8) = R(0);
    STS64((R(4)+0x60ull), R(1));
    R(1) = (R(5)+0x140ull);
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xd0ull);
    { uint64_t a_ = LD32((R(0)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x50ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x48ull), R(13));
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0x100ull);
    STS64((R(4)+0x38ull), R(1));
    R(1) = LDS64((R(5)+0x368ull));
    STS64((R(4)+0x30ull), R(1));
    R(1) = LDS64((R(5)+0x360ull));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(14)+0x18ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166c673; }
    goto L_166c66c;
L_166c66c:
    R(4) -= 8; STS64(R(4), 0x166c671ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c678;
L_166c673:
    R(4) -= 8; STS64(R(4), 0x166c678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166f870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c678;
L_166c678:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = LDS64((R(5)+0x340ull));
    R(8) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(2) = LD64((R(14)+0x20ull));
    R(1) = (uint32_t)(LD32((R(0)+0x2e0ull)));
    if (CC_NE(&F)) { goto L_166c6ad; }
    goto L_166c697;
L_166c697:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166c6a6; }
    goto L_166c69f;
L_166c69f:
    R(4) -= 8; STS64(R(4), 0x166c6a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c6c1;
L_166c6a6:
    R(4) -= 8; STS64(R(4), 0x166c6abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fb40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c6c1;
L_166c6ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) { goto L_166c6bc; }
    goto L_166c6b5;
L_166c6b5:
    R(4) -= 8; STS64(R(4), 0x166c6baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c6c1;
L_166c6bc:
    R(4) -= 8; STS64(R(4), 0x166c6c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fc20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c6c1;
L_166c6c1:
    R(1) = (uint32_t)(LDS32((R(5))));
    R(6) = R(0);
    R(2) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(5)+0x30ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = LDS64((R(5)+0x340ull));
    R(12) = LDS64((R(5)+0x358ull));
    R(8) = LDS64((R(5)+0x38ull));
    R(9) = LDS64((R(5)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0x8ull), R(2));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x166c6f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_166c4e0; }
    goto L_166c6ff;
L_166c6ff:
    goto L_166c75c;
L_166c701:
    R(0) = (R(5)+0x50ull);
    R(9) = R(12);
    STS64((R(4)+0x58ull), R(0));
    R(8) = R(13);
    R(0) = (uint32_t)(LDS32((R(5)+0x350ull)));
    R(2) = R(3);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x370ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x166c75cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_166fca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166c75c;
L_166c75c:
    R(2) = LDS64((R(5)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x166c76full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(4) = (R(5)+0x2f8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_166c790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10];
L_166c790:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c83d; }
    goto L_166c7a1;
L_166c7a1:
    R(10) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    { uint64_t a_ = LD8((R(10)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166c7f6; }
    goto L_166c7b4;
L_166c7b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c7ce; }
    goto L_166c7b9;
L_166c7b9:
    { uint64_t a_ = LD32((R(2)+0x148ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c7ce; }
    goto L_166c7c5;
L_166c7c5:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1677eb0(c); return;
L_166c7ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_NE(&F)) { goto L_166c7ec; }
    goto L_166c7e2;
L_166c7e2:
    R(4) -= 8; STS64(R(4), 0x166c7e7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_1679500(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c7ec:
    R(4) -= 8; STS64(R(4), 0x166c7f1ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_167ab50(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c7f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c815; }
    goto L_166c7fb;
L_166c7fb:
    { uint64_t a_ = LD32((R(2)+0x148ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c815; }
    goto L_166c807;
L_166c807:
    STS64((R(4)+0x60ull), R(10));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_167c180(c); return;
L_166c815:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_NE(&F)) { goto L_166c833; }
    goto L_166c829;
L_166c829:
    R(4) -= 8; STS64(R(4), 0x166c82eull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_167d7d0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c833:
    R(4) -= 8; STS64(R(4), 0x166c838ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_167ee20(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c83d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c84c; }
    goto L_166c843;
L_166c843:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1672360(c); return;
L_166c84c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c85b; }
    goto L_166c852;
L_166c852:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1673c10(c); return;
L_166c85b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c86a; }
    goto L_166c861;
L_166c861:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1673c10(c); return;
L_166c86a:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_166c870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10];
L_166c870:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(8))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c91d; }
    goto L_166c881;
L_166c881:
    R(10) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)(LD32((R(8)+0x24ull)));
    { uint64_t a_ = LD8((R(10)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166c8d6; }
    goto L_166c894;
L_166c894:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c8ae; }
    goto L_166c899;
L_166c899:
    { uint64_t a_ = LD32((R(2)+0x148ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c8ae; }
    goto L_166c8a5;
L_166c8a5:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_16831c0(c); return;
L_166c8ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_NE(&F)) { goto L_166c8cc; }
    goto L_166c8c2;
L_166c8c2:
    R(4) -= 8; STS64(R(4), 0x166c8c7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_1684800(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c8cc:
    R(4) -= 8; STS64(R(4), 0x166c8d1ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_1685e40(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c8d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c8f5; }
    goto L_166c8db;
L_166c8db:
    { uint64_t a_ = LD32((R(2)+0x148ull)), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c8f5; }
    goto L_166c8e7;
L_166c8e7:
    STS64((R(4)+0x60ull), R(10));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1687430(c); return;
L_166c8f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_NE(&F)) { goto L_166c913; }
    goto L_166c909;
L_166c909:
    R(4) -= 8; STS64(R(4), 0x166c90eull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_1688a70(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c913:
    R(4) -= 8; STS64(R(4), 0x166c918ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; F_168a0b0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
L_166c91d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c92c; }
    goto L_166c923;
L_166c923:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_1675030(c); return;
L_166c92c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c93b; }
    goto L_166c932;
L_166c932:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_16768d0(c); return;
L_166c93b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166c94a; }
    goto L_166c941;
L_166c941:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; TAIL F_16768d0(c); return;
L_166c94a:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_166c950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_166c950:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x220ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(14) = LD64((R(5)+0x248ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(5)+0x240ull));
    R(12) = R(9);
    R(8) = LD64((R(5)+0x230ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST8((R(9)+0x3cull), (uint64_t)(uint8_t)R(1));
    R(1) = R(12);
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x30ull), R(14));
    R(9) = R(3);
    x0_ = XLD((R(7)+0x18ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166c9e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    x2_ = x5_;
    x6_ = XLDS(0x1f6fb00ull, 16);
    x_RCPPS(&x3_, x4_);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x1_ = x6_;
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x13_, x3_);
    x_ORPS(&x13_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166ca54; }
    goto L_166ca4a;
L_166ca4a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x220ull), (uint64_t)(uint8_t)R(0));
    goto L_166ca91;
L_166ca54:
    R(1) = (R(14)+0xffffffffffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x220ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166ca6f; }
    goto L_166ca68;
L_166ca68:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_166ca86;
L_166ca6f:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x0_, x0_);
    goto L_166ca86;
L_166ca86:
    x4_ = x0_;
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    goto L_166ca91;
L_166ca91:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ca9c; }
    goto L_166ca95;
L_166ca95:
    x4_ = XLDS(0x1f6f970ull, 16);
    goto L_166ca9c;
L_166ca9c:
    x11_ = XLD((R(7)+0x2cull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x11_, x4_);
    ST32((R(5)+0xffffffffffffffb4ull), 0x7f800000ull);
    XSTS((R(4)+0x260ull), x10_, 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xffffffffffffffbcull), x0_, 16);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166cb52; }
    goto L_166cae4;
L_166cae4:
    R(1) = (R(14)+0xffffffffffffffffull);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166caf7; }
    goto L_166caf0;
L_166caf0:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_166cb13;
L_166caf7:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x220ull)));
    x_ADDSS(&x0_, x0_);
    goto L_166cb13;
L_166cb13:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x10_, x2_);
    x_ORPS(&x10_, x5_);
    goto L_166cb56;
L_166cb52:
    x_XORPS(&x10_, x10_);
    goto L_166cb56;
L_166cb56:
    x_XORPS(&x14_, x14_);
    R(6) = R(8);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d2c6; }
    goto L_166cb66;
L_166cb66:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(1) = (R(3)+0xfffffffffffffff4ull);
    STS64((R(4)+0x2c0ull), R(13));
    R(13) = LD64((R(5)+0x238ull));
    STS64((R(4)+0x2b8ull), R(15));
    R(15) = LD64((R(5)+0x228ull));
    XSTS((R(4)+0x290ull), x7_, 16);
    x7_ = XLDS(0x1f70480ull, 16);
    XSTS((R(4)+0x270ull), x9_, 16);
    XSTS((R(4)+0x240ull), x12_, 16);
    x12_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x210ull), x15_, 16);
    x15_ = XLD((R(5)+0x250ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x68ull), R(8));
    STS64((R(4)+0x60ull), R(1));
    XSTS((R(4)+0x280ull), x8_, 16);
    goto L_166cbe4;
L_166cbe4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166cc24; }
    goto L_166cbe8;
L_166cbe8:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166cbfe; }
    goto L_166cbf0;
L_166cbf0:
    x0_.f[0] = (float)((int64_t)(int64_t)R(6));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    goto L_166cc3a;
L_166cbfe:
    R(0) = R(6);
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = LDS64((R(4)+0x60ull));
    x_ADDSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    goto L_166cc3a;
L_166cc24:
    R(0) = LD64((R(12)+0x8ull));
    x1_ = x13_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x10_, x0_);
    goto L_166cc3a;
L_166cc3a:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x10_);
    x4_ = x3_;
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x4_, x0_);
    if (CC_NE(&F)) { goto L_166ccbb; }
    goto L_166cc50;
L_166cc50:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166cca8; }
    goto L_166cc55;
L_166cc55:
    x2_ = XLD((R(1)), 8);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 8);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x14ull), 4);
    x3_.q[1] = x0_.q[0];
    x_SUBPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 0);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_ADDPS(&x14_, x0_);
    goto L_166cca8;
L_166cca8:
    x0_ = XLD((R(5)+0x260ull), 4);
    x1_ = x14_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    goto L_166ccbb;
L_166ccbb:
    R(2) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(7)+0x14ull), 4);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(2)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cd29; }
    goto L_166ccd6;
L_166ccd6:
    R(0) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)(LD8((R(0)+0xa2ull)));
    goto L_166cce2;
L_166cce2:
    R(0) = LD64((R(2)+0x10ull));
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0xa2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cd8a; }
    goto L_166ccfa;
L_166ccfa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cd3b; }
    goto L_166ccfe;
L_166ccfe:
    x9_ = x4_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (R(5));
    XST((R(5)), x9_, 16);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x166cd24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cd29:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166cd2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166cce2; }
    goto L_166cd2f;
L_166cd2f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166cd33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166cce2; }
    goto L_166cd35;
L_166cd35:
    x_SHUFPS(&x0_, x0_, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166cd39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166ccfe;
L_166cd3b:
    x9_ = x4_;
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cd6b; }
    goto L_166cd49;
L_166cd49:
    R(9) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    R(8) = (R(5)+0x20ull);
    XST((R(5)+0x20ull), x9_, 16);
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x166cd66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cd6b:
    R(9) = (R(5)+0x30ull);
    XST((R(5)+0x30ull), x0_, 16);
    R(8) = (R(5)+0x40ull);
    XST((R(5)+0x40ull), x9_, 16);
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x166cd88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bdb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cd8a:
    x9_ = x4_;
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cdb7; }
    goto L_166cd98;
L_166cd98:
    R(9) = (R(5)+0x50ull);
    XST((R(5)+0x50ull), x0_, 16);
    R(8) = (R(5)+0x60ull);
    XST((R(5)+0x60ull), x9_, 16);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x166cdb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cdb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166cde0; }
    goto L_166cdbb;
L_166cdbb:
    R(9) = (R(5)+0x70ull);
    XST((R(5)+0x70ull), x0_, 16);
    R(8) = (R(5)+0x80ull);
    XST((R(5)+0x80ull), x9_, 16);
    R(1) = (R(5)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x166cddeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cde0:
    R(9) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x70ull), x9_, 16);
    R(1) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x166cdffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bed20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166cdff;
L_166cdff:
    R(0) = (uint32_t)(LD32((R(0))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD8((R(7)+0x1eull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD8((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(7)+0x1full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(7)+0x1dull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(5)+0x258ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(5)+0x218ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166cf8c; }
    goto L_166ce77;
L_166ce77:
    R(0) = (uint32_t)(LD8((R(5)+0x218ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_DIVSS(&x0_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x7_, x12_);
    x_DIVSS(&x6_, x12_);
    R(4) -= 8; STS64(R(4), 0x166ceb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x166cec3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x166ceceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x1_, x1_);
    x_MAXSS(&x1_, x8_);
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    x8_ = XLDS(0x1f6da9cull, 4);
    x3_ = x0_;
    x_XORPS(&x0_, x0_);
    x2_ = x6_;
    x_MAXSS(&x0_, x7_);
    x7_ = XLDS(0x1f70480ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_MINSS(&x2_, x1_);
    x1_ = x6_;
    x_CVTDQ2PS(&x4_, x4_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x2_, x12_);
    x_DIVSS(&x4_, x12_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x2_).f[0]);
    ST8((R(5)+0x218ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x219ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x21aull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0x21bull), (uint64_t)(uint8_t)R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x218ull)));
    goto L_166cf8c;
L_166cf8c:
    R(14) = LD64((R(7)+0x1b8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166cfbf; }
    goto L_166cf98;
L_166cf98:
    R(2) = (R(5)+0x218ull);
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x166cfabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_165ff80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(14)), x0_, 8);
    goto L_166cfbf;
L_166cfbf:
    R(1) = LD64((R(7)+0x90ull));
    R(14) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d03a; }
    goto L_166cfd0;
L_166cfd0:
    R(0) = LD64((R(12)));
    x3_ = XLD((R(13)+0x30ull), 16);
    x4_ = XLD((R(13)+0x10ull), 16);
    x2_ = XLD((R(14)+R(0)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(1)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(1)+0x8ull), x4_, 4);
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    goto L_166d03a;
L_166d03a:
    R(2) = LD64((R(7)+0x1c8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d0ca; }
    goto L_166d04a;
L_166d04a:
    x3_ = XLD((R(13)+0x30ull), 16);
    R(0) = (uint32_t)((R(6)+0x1ull));
    x4_ = XLD((R(13)+0x10ull), 16);
    R(1) = LD64((R(5)+0x248ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(2)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(2)+0x8ull), x4_, 4);
    XST((R(0)+R(2)+0x4ull), x0_, 4);
    goto L_166d0ca;
L_166d0ca:
    R(2) = LD64((R(7)+0x1d0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d152; }
    goto L_166d0d6;
L_166d0d6:
    x3_ = XLD((R(13)+0x30ull), 16);
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    x4_ = XLD((R(13)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x0ull);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(2)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(2)+0x8ull), x4_, 4);
    XST((R(0)+R(2)+0x4ull), x0_, 4);
    goto L_166d152;
L_166d152:
    R(1) = LD64((R(7)+0x1d8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d17e; }
    goto L_166d15e;
L_166d15e:
    x0_ = XLD((R(7)+0x2cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x1_, 4);
    goto L_166d17e;
L_166d17e:
    x0_ = XLD((R(7)+0x10ull), 4);
    R(0) = (R(4)+0x70ull);
    R(2) = LD64((R(7)));
    R(9) = (R(5)+0xffffffffffffff80ull);
    x6_ = XLD((R(7)+0x18ull), 4);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(5)+0x100ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x166d1b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1e0ull));
    x1_ = XLD((R(0)), 16);
    x_MULSS(&x1_, x6_);
    x_PSHUFD(&x3_, x1_, 0);
    XSTS((R(4)+0x70ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d1e4; }
    goto L_166d1d4;
L_166d1d4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x3_, 4);
    goto L_166d1e4;
L_166d1e4:
    R(0) = LD64((R(12)));
    x2_ = x7_;
    R(9) = LD64((R(5)+0x210ull));
    x0_ = x7_;
    R(8) = LD64((R(5)+0x208ull));
    R(1) = R(6);
    R(2) = LD64((R(5)+0x200ull));
    x_ANDPS(&x0_, XLD((R(14)+R(0)), 16));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(7));
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x3_, XLD((R(14)+R(0)), 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(14)+R(0)), x2_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x166d24full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166dcb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x3_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(5)+0x220ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = (uint32_t)(0x0ull);
    STS64((R(4)+0x60ull), R(1));
    STS64((R(4)+0x68ull), R(14));
    { uint64_t a_ = R(6), b_ = LD64((R(5)+0x248ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166d284ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166cbe4; }
    goto L_166d28a;
L_166d28a:
    x15_ = XLDS((R(4)+0x210ull), 16);
    x12_ = XLDS((R(4)+0x240ull), 16);
    x9_ = XLDS((R(4)+0x270ull), 16);
    x8_ = XLDS((R(4)+0x280ull), 16);
    x7_ = XLDS((R(4)+0x290ull), 16);
    R(15) = LDS64((R(4)+0x2b8ull));
    R(13) = LDS64((R(4)+0x2c0ull));
    goto L_166d2c6;
L_166d2c6:
    x10_ = XLDS((R(4)+0x260ull), 16);
    R(11) = (R(4)+0x2c8ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_166d300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_166d300:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2c8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0x220ull));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(14) = LD64((R(5)+0x248ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(5)+0x240ull));
    R(12) = R(9);
    R(8) = LD64((R(5)+0x230ull));
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(9)+0x38ull), (uint64_t)(uint32_t)R(1));
    ST8((R(9)+0x3cull), (uint64_t)(uint8_t)R(1));
    R(1) = R(12);
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(0));
    ST64((R(9)+0x30ull), R(14));
    R(9) = R(3);
    x0_ = XLD((R(7)+0x18ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166d396ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_92cb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x5_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (uint32_t)(LD32((R(7)+0x28ull)));
    x2_ = x5_;
    x6_ = XLDS(0x1f6fb00ull, 16);
    x_RCPPS(&x3_, x4_);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffdull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    x1_ = x6_;
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x13_, x3_);
    x_ORPS(&x13_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_166d404; }
    goto L_166d3fa;
L_166d3fa:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(5)+0x220ull), (uint64_t)(uint8_t)R(0));
    goto L_166d441;
L_166d404:
    R(1) = (R(14)+0xffffffffffffffffull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(5)+0x220ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166d41f; }
    goto L_166d418;
L_166d418:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_166d436;
L_166d41f:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x0_, x0_);
    goto L_166d436;
L_166d436:
    x4_ = x0_;
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    goto L_166d441;
L_166d441:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d44c; }
    goto L_166d445;
L_166d445:
    x4_ = XLDS(0x1f6f970ull, 16);
    goto L_166d44c;
L_166d44c:
    x11_ = XLD((R(7)+0x2cull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x11_, x4_);
    ST32((R(5)+0xffffffffffffffb4ull), 0x7f800000ull);
    XSTS((R(4)+0x260ull), x10_, 16);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xffffffffffffffbcull), x0_, 16);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d502; }
    goto L_166d494;
L_166d494:
    R(1) = (R(14)+0xffffffffffffffffull);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166d4a7; }
    goto L_166d4a0;
L_166d4a0:
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    goto L_166d4c3;
L_166d4a7:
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
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0x220ull)));
    x_ADDSS(&x0_, x0_);
    goto L_166d4c3;
L_166d4c3:
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_RCPPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x5_;
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x_CMPPS(&x0_, x5_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x10_, x2_);
    x_ORPS(&x10_, x5_);
    goto L_166d506;
L_166d502:
    x_XORPS(&x10_, x10_);
    goto L_166d506;
L_166d506:
    x_XORPS(&x14_, x14_);
    R(6) = R(8);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dc76; }
    goto L_166d516;
L_166d516:
    x3_ = XLDS(0x1f6f970ull, 16);
    R(1) = (R(3)+0xfffffffffffffff4ull);
    STS64((R(4)+0x2c0ull), R(13));
    R(13) = LD64((R(5)+0x238ull));
    STS64((R(4)+0x2b8ull), R(15));
    R(15) = LD64((R(5)+0x228ull));
    XSTS((R(4)+0x290ull), x7_, 16);
    x7_ = XLDS(0x1f70480ull, 16);
    XSTS((R(4)+0x270ull), x9_, 16);
    XSTS((R(4)+0x240ull), x12_, 16);
    x12_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x210ull), x15_, 16);
    x15_ = XLD((R(5)+0x250ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x68ull), R(8));
    STS64((R(4)+0x60ull), R(1));
    XSTS((R(4)+0x280ull), x8_, 16);
    goto L_166d594;
L_166d594:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d5d4; }
    goto L_166d598;
L_166d598:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_166d5ae; }
    goto L_166d5a0;
L_166d5a0:
    x0_.f[0] = (float)((int64_t)(int64_t)R(6));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    goto L_166d5ea;
L_166d5ae:
    R(0) = R(6);
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = LDS64((R(4)+0x60ull));
    x_ADDSS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    goto L_166d5ea;
L_166d5d4:
    R(0) = LD64((R(12)+0x8ull));
    x1_ = x13_;
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x10_, x0_);
    goto L_166d5ea;
L_166d5ea:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x10_);
    x4_ = x3_;
    x_MAXPS(&x0_, x1_);
    x_MINPS(&x4_, x0_);
    if (CC_NE(&F)) { goto L_166d66b; }
    goto L_166d600;
L_166d600:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d658; }
    goto L_166d605;
L_166d605:
    x2_ = XLD((R(1)), 8);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 8);
    x2_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0x14ull), 4);
    x3_.q[1] = x0_.q[0];
    x_SUBPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 0);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_ADDPS(&x14_, x0_);
    goto L_166d658;
L_166d658:
    x0_ = XLD((R(5)+0x260ull), 4);
    x1_ = x14_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x1_, x0_);
    goto L_166d66b;
L_166d66b:
    R(2) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(7)+0x14ull), 4);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(0) = (uint32_t)(LD16((R(2)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d6d9; }
    goto L_166d686;
L_166d686:
    R(0) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)(LD8((R(0)+0xa2ull)));
    goto L_166d692;
L_166d692:
    R(0) = LD64((R(2)+0x10ull));
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0xa2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d73a; }
    goto L_166d6aa;
L_166d6aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d6eb; }
    goto L_166d6ae;
L_166d6ae:
    x9_ = x4_;
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    R(9) = (R(5)+0xfffffffffffffff0ull);
    R(8) = (R(5));
    XST((R(5)), x9_, 16);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x166d6d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d6d9:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166d6ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166d692; }
    goto L_166d6df;
L_166d6df:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166d6e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166d692; }
    goto L_166d6e5;
L_166d6e5:
    x_SHUFPS(&x0_, x0_, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166d6e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166d6ae;
L_166d6eb:
    x9_ = x4_;
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d71b; }
    goto L_166d6f9;
L_166d6f9:
    R(9) = (R(5)+0x10ull);
    XST((R(5)+0x10ull), x0_, 16);
    R(8) = (R(5)+0x20ull);
    XST((R(5)+0x20ull), x9_, 16);
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x166d716ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bd820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d71b:
    R(9) = (R(5)+0x30ull);
    XST((R(5)+0x30ull), x0_, 16);
    R(8) = (R(5)+0x40ull);
    XST((R(5)+0x40ull), x9_, 16);
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x166d738ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bdb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d73a:
    x9_ = x4_;
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d767; }
    goto L_166d748;
L_166d748:
    R(9) = (R(5)+0x50ull);
    XST((R(5)+0x50ull), x0_, 16);
    R(8) = (R(5)+0x60ull);
    XST((R(5)+0x60ull), x9_, 16);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x166d765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d767:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166d790; }
    goto L_166d76b;
L_166d76b:
    R(9) = (R(5)+0x70ull);
    XST((R(5)+0x70ull), x0_, 16);
    R(8) = (R(5)+0x80ull);
    XST((R(5)+0x80ull), x9_, 16);
    R(1) = (R(5)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x166d78eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11be720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d790:
    R(9) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x70ull), x9_, 16);
    R(1) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x166d7afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11bed20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166d7af;
L_166d7af:
    R(0) = (uint32_t)(LD32((R(0))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(LD8((R(7)+0x1eull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD8((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(7)+0x1full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xff0000ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(7)+0x1dull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(5)+0x258ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(5)+0x218ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_166d93c; }
    goto L_166d827;
L_166d827:
    R(0) = (uint32_t)(LD8((R(5)+0x218ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_DIVSS(&x0_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x7_, x12_);
    x_DIVSS(&x6_, x12_);
    R(4) -= 8; STS64(R(4), 0x166d867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x166d873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x166d87eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_4f6060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x1_, x1_);
    x_MAXSS(&x1_, x8_);
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    x8_ = XLDS(0x1f6da9cull, 4);
    x3_ = x0_;
    x_XORPS(&x0_, x0_);
    x2_ = x6_;
    x_MAXSS(&x0_, x7_);
    x7_ = XLDS(0x1f70480ull, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_MINSS(&x2_, x1_);
    x1_ = x6_;
    x_CVTDQ2PS(&x4_, x4_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x2_, x12_);
    x_DIVSS(&x4_, x12_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x2_).f[0]);
    ST8((R(5)+0x218ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x219ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x21aull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x8_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0x21bull), (uint64_t)(uint8_t)R(0));
    R(3) = (uint32_t)(LD32((R(5)+0x218ull)));
    goto L_166d93c;
L_166d93c:
    R(14) = LD64((R(7)+0x1b8ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d96f; }
    goto L_166d948;
L_166d948:
    R(2) = (R(5)+0x218ull);
    R(1) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x166d95bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_165ff80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(14)), x0_, 8);
    goto L_166d96f;
L_166d96f:
    R(1) = LD64((R(7)+0x90ull));
    R(14) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166d9ea; }
    goto L_166d980;
L_166d980:
    R(0) = LD64((R(12)));
    x3_ = XLD((R(13)+0x30ull), 16);
    x4_ = XLD((R(13)+0x10ull), 16);
    x2_ = XLD((R(14)+R(0)), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(1)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(1)+0x8ull), x4_, 4);
    XST((R(0)+R(1)+0x4ull), x0_, 4);
    goto L_166d9ea;
L_166d9ea:
    R(2) = LD64((R(7)+0x1c8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166da7a; }
    goto L_166d9fa;
L_166d9fa:
    x3_ = XLD((R(13)+0x30ull), 16);
    R(0) = (uint32_t)((R(6)+0x1ull));
    x4_ = XLD((R(13)+0x10ull), 16);
    R(1) = LD64((R(5)+0x248ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(2)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(2)+0x8ull), x4_, 4);
    XST((R(0)+R(2)+0x4ull), x0_, 4);
    goto L_166da7a;
L_166da7a:
    R(2) = LD64((R(7)+0x1d0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166db02; }
    goto L_166da86;
L_166da86:
    x3_ = XLD((R(13)+0x30ull), 16);
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    x4_ = XLD((R(13)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x0ull);
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(0)+R(1)*8), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x0_, x2_, 255);
    x_MULPS(&x3_, x0_);
    x0_ = XLD((R(13)+0x20ull), 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 85);
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(13)), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(2)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(2)+0x8ull), x4_, 4);
    XST((R(0)+R(2)+0x4ull), x0_, 4);
    goto L_166db02;
L_166db02:
    R(1) = LD64((R(7)+0x1d8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166db2e; }
    goto L_166db0e;
L_166db0e:
    x0_ = XLD((R(7)+0x2cull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x1_, 4);
    goto L_166db2e;
L_166db2e:
    x0_ = XLD((R(7)+0x10ull), 4);
    R(0) = (R(4)+0x70ull);
    R(2) = LD64((R(7)));
    R(9) = (R(5)+0xffffffffffffff80ull);
    x6_ = XLD((R(7)+0x18ull), 4);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(1) = (R(5)+0x100ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x166db67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x1e0ull));
    x1_ = XLD((R(0)), 16);
    x_MULSS(&x1_, x6_);
    x_PSHUFD(&x3_, x1_, 0);
    XSTS((R(4)+0x70ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166db94; }
    goto L_166db84;
L_166db84:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x1e8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(15), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x3_, 4);
    goto L_166db94;
L_166db94:
    R(0) = LD64((R(12)));
    x2_ = x7_;
    R(9) = LD64((R(5)+0x210ull));
    x0_ = x7_;
    R(8) = LD64((R(5)+0x208ull));
    R(1) = R(6);
    R(2) = LD64((R(5)+0x200ull));
    x_ANDPS(&x0_, XLD((R(14)+R(0)), 16));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(7));
    x_MULPS(&x3_, x15_);
    x_ADDPS(&x3_, XLD((R(14)+R(0)), 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(14)+R(0)), x2_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(13));
    R(4) -= 8; STS64(R(4), 0x166dbffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_166ded0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x3_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD8((R(5)+0x220ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = (uint32_t)(0x0ull);
    STS64((R(4)+0x60ull), R(1));
    STS64((R(4)+0x68ull), R(14));
    { uint64_t a_ = R(6), b_ = LD64((R(5)+0x248ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x166dc34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_166d594; }
    goto L_166dc3a;
L_166dc3a:
    x15_ = XLDS((R(4)+0x210ull), 16);
    x12_ = XLDS((R(4)+0x240ull), 16);
    x9_ = XLDS((R(4)+0x270ull), 16);
    x8_ = XLDS((R(4)+0x280ull), 16);
    x7_ = XLDS((R(4)+0x290ull), 16);
    R(15) = LDS64((R(4)+0x2b8ull));
    R(13) = LDS64((R(4)+0x2c0ull));
    goto L_166dc76;
L_166dc76:
    x10_ = XLDS((R(4)+0x260ull), 16);
    R(11) = (R(4)+0x2c8ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_166dcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_166dcb0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = R(9);
    R(9) = LDS64((R(4)+0xf8ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    R(0) = LDS64((R(4)+0x100ull));
    x2_ = XLD((R(0)), 16);
    x_MULPS(&x2_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dd11; }
    goto L_166dd01;
L_166dd01:
    R(0) = LD64((R(9)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dd11; }
    goto L_166dd0d;
L_166dd0d:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_166dd13;
L_166dd11:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_166dd13;
L_166dd13:
    R(5) = LDS64((R(4)+0x110ull));
    R(0) = (R(7)+0x1ull);
    R(1) = LD64((R(9)+0x30ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x1_ = XLD((R(5)+0x30ull), 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = x1_;
    R(0) = LD64((R(9)+0x18ull));
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_MULPS(&x1_, x3_);
    x4_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(7);
    R(0) = LD64((R(9)));
    x_ADDPS(&x0_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x50ull), x4_, 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x7_ = XLD((R(0)+R(1)*8), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dd83; }
    goto L_166dd77;
L_166dd77:
    R(0) = LD64((R(9)+0x20ull));
    x6_ = XLD((R(0)+R(7)*8+0xfffffffffffffff8ull), 8);
    goto L_166dd8d;
L_166dd83:
    x6_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x6_, x4_);
    goto L_166dd8d;
L_166dd8d:
    R(1) = (uint32_t)(LD32((R(3))));
    x0_ = x7_;
    R(14) = LDS64((R(4)+0x108ull));
    R(2) = R(5);
    R(9) = LDS64((R(4)+0xf0ull));
    R(8) = LDS64((R(4)+0x118ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(1) = R(13);
    x_MULPS(&x6_, x2_);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_SUBPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x0_, x7_, 164);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x166ddfdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_16673c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x1f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166de66; }
    goto L_166de06;
L_166de06:
    R(0) = (uint32_t)(LD32((R(3))));
    x_ADDPS(&x6_, x7_);
    R(9) = LDS64((R(4)+0xf0ull));
    R(2) = R(5);
    R(8) = LDS64((R(4)+0x118ull));
    R(1) = R(13);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_SHUFPS(&x6_, x7_, 164);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x166de66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_16673c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_166de66;
L_166de66:
    { uint64_t a_ = LD32((R(3))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dea3; }
    goto L_166de6d;
L_166de6d:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(LD16((R(3))));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    ST16((R(2)), (uint64_t)(uint16_t)R(0));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    ST16((R(2)+0x2ull), (uint64_t)(uint16_t)R(1));
    ST16((R(2)+0x4ull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(2)+0xcull);
    ST16((R(2)+0x8ull), (uint64_t)(uint16_t)R(1));
    ST64((R(6)), R(0));
    ST16((R(2)+0xaull), (uint64_t)(uint16_t)R(8));
    goto L_166dea3;
L_166dea3:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_166ded0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7];
L_166ded0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = R(9);
    R(9) = LDS64((R(4)+0xf8ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(13) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    R(0) = LDS64((R(4)+0x100ull));
    x2_ = XLD((R(0)), 16);
    x_MULPS(&x2_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166df31; }
    goto L_166df21;
L_166df21:
    R(0) = LD64((R(9)+0x30ull));
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166df31; }
    goto L_166df2d;
L_166df2d:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_166df33;
L_166df31:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_166df33;
L_166df33:
    R(5) = LDS64((R(4)+0x110ull));
    R(0) = (R(7)+0x1ull);
    R(1) = LD64((R(9)+0x30ull));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x1_ = XLD((R(5)+0x30ull), 4);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x_SHUFPS(&x1_, x1_, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = x1_;
    R(0) = LD64((R(9)+0x18ull));
    x_MULPS(&x0_, XLDS(0x1f70160ull, 16));
    x_MULPS(&x1_, x3_);
    x4_ = XLD((R(0)+R(1)*8), 8);
    R(1) = R(7);
    R(0) = LD64((R(9)));
    x_ADDPS(&x0_, x3_);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x50ull), x4_, 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x7_ = XLD((R(0)+R(1)*8), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166dfa3; }
    goto L_166df97;
L_166df97:
    R(0) = LD64((R(9)+0x20ull));
    x6_ = XLD((R(0)+R(7)*8+0xfffffffffffffff8ull), 8);
    goto L_166dfad;
L_166dfa3:
    x6_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x6_, x4_);
    goto L_166dfad;
L_166dfad:
    R(1) = (uint32_t)(LD32((R(3))));
    x0_ = x7_;
    R(14) = LDS64((R(4)+0x108ull));
    R(2) = R(5);
    R(9) = LDS64((R(4)+0xf0ull));
    R(8) = LDS64((R(4)+0x118ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(1) = R(13);
    x_MULPS(&x6_, x2_);
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_SUBPS(&x0_, x6_);
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x0_, x7_, 164);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x166e01dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_16673c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD8((R(5)+0x1f0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e086; }
    goto L_166e026;
L_166e026:
    R(0) = (uint32_t)(LD32((R(3))));
    x_ADDPS(&x6_, x7_);
    R(9) = LDS64((R(4)+0xf0ull));
    R(2) = R(5);
    R(8) = LDS64((R(4)+0x118ull));
    R(1) = R(13);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(4)+0x80ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(4)+0x120ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    x_SHUFPS(&x6_, x7_, 164);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x70ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x166e086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; F_16673c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_166e086;
L_166e086:
    { uint64_t a_ = LD32((R(3))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)), r_);
    }
    R(8) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e0bb; }
    goto L_166e090;
L_166e090:
    R(2) = LD64((R(6)));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffcull));
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffdull));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+0xffffffffffffffffull));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(2)+0x18ull);
    ST64((R(6)), R(0));
    goto L_166e0bb;
L_166e0bb:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_166e0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_166e0f0:
    R(2) = (uint32_t)(0x8ull);
    R(1) = 0x20f7500ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_8e64e0(c); return;
}

void F_166e110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_166e110:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0x90ull));
    x_XORPS(&x4_, x4_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(12) = R(1);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(10) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)(0x300ull);
    x2_ = XLD((R(15)+0x140ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, XLD((R(15)+0x134ull), 4));
    x3_ = XLD((R(15)+0x148ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x3_, XLD((R(15)+0x13cull), 4));
    x1_ = XLD((R(15)+0x144ull), 4);
    R(11) = R(9);
    x_SUBSS(&x1_, XLD((R(15)+0x138ull), 4));
    R(9) = LD64((R(8)+0x10ull));
    R(7) = R(8);
    x_MULSS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, x0_);
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x2a0ull);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(15)+0x34ull), 8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(12))));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x80ull), R(9));
    memcpy(&x4_, &x0_, 8);
    x0_ = XLD((R(15)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(15)+0x28ull), 8);
    x_UNPCKLPS(&x0_, x1_);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(15)+0x3cull), 4);
    x_MULPS(&x4_, x3_);
    STS64((R(5)+0x70ull), R(1));
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)), x2_, 16);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    x_MULPS(&x4_, XLDS(0x1f6fb00ull, 16));
    XSTS((R(5)+0x10ull), x4_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166e253; }
    goto L_166e227;
L_166e227:
    R(1) = (uint32_t)(0x1ull);
    R(2) = (R(12)+0x28ull);
    goto L_166e231;
L_166e231:
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0xb0ull);
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x166e248ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166e231; }
    goto L_166e24a;
L_166e24a:
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = LDS64((R(5)+0x70ull));
    goto L_166e253;
L_166e253:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e714; }
    goto L_166e25e;
L_166e25e:
    STS64((R(4)+0x130ull), R(3));
    R(2) = (R(10)+0x40ull);
    STS64((R(4)+0x128ull), R(13));
    R(8) = (R(10)+0x80ull);
    R(13) = LDS64((R(5)+0xb0ull));
    goto L_166e280;
L_166e280:
    R(0) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e28e; }
    goto L_166e289;
L_166e289:
    R(3) = (uint32_t)(LD32((R(0)+R(6)*8)));
    goto L_166e291;
L_166e28e:
    R(3) = R(6);
    goto L_166e291;
L_166e291:
    R(0) = (uint32_t)(LD32((R(10)+0x148ull)));
    R(9) = LDS64((R(5)+0xc8ull));
    STS64((R(4)+0x60ull), R(9));
    R(9) = (R(5));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0xa8ull));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS64((R(4)+0x38ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x166e2f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_166e730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166e2ff; }
    goto L_166e2fb;
L_166e2fb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166e344;
L_166e2ff:
    { uint64_t a_ = LD8((R(7)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e329; }
    goto L_166e308;
L_166e308:
    R(0) = LD64((R(7)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(3)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e329; }
    goto L_166e315;
L_166e315:
    R(0) = (uint32_t)(LD32((R(0)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166e322; }
    goto L_166e31e;
L_166e31e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166e344;
L_166e322:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166e344;
L_166e329:
    R(0) = LD64((R(7)+0x380ull));
    R(8) = (R(12)+0x8ull);
    x3_ = XLD((R(12)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    R(4) -= 8; STS64(R(4), 0x166e344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_166e344;
L_166e344:
    R(10) = LDS64((R(5)+0x78ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(10)+0x148ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166e36d; }
    goto L_166e356;
L_166e356:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x70ull)));
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_166e378;
L_166e36d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    goto L_166e378;
L_166e378:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(12)+0x2f4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(13))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166e39c; }
    goto L_166e38e;
L_166e38e:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166e42f; }
    goto L_166e39c;
L_166e39c:
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)(0xcull);
    XST((R(8)), x0_, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffff90ull), 16), 85);
    XST((R(8)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(8)+0xcull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 16), 85);
    XST((R(8)+0x10ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(8)+0x18ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffb0ull), 16), 85);
    XST((R(8)+0x1cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x20ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(8)+0x24ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(8)+0x28ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x2cull), x0_, 4);
    goto L_166e42f;
L_166e42f:
    { uint64_t a_ = LD64((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166e440; }
    goto L_166e436;
L_166e436:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166e459; }
    goto L_166e440;
L_166e440:
    R(11) = LDS64((R(5)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    ST32((R(8)+R(2)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166e460;
L_166e459:
    R(11) = LDS64((R(5)+0x88ull));
    goto L_166e460;
L_166e460:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166e4a2; }
    goto L_166e46a;
L_166e46a:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e48c; }
    goto L_166e476;
L_166e476:
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_MULSS(&x0_, XLD((R(10)+0x140ull), 4));
    XST((R(8)+R(2)*4), x0_, 4);
    goto L_166e494;
L_166e48c:
    ST32((R(8)+R(2)*4), 0x0ull);
    goto L_166e494;
L_166e494:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e6e5; }
    goto L_166e4a2;
L_166e4a2:
    R(10) = LD64((R(13)+0x98ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e55a; }
    goto L_166e4b2;
L_166e4b2:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x4_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(10)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(10)+0x8ull), x4_, 4);
    XST((R(0)+R(10)+0x4ull), x0_, 4);
    goto L_166e560;
L_166e55a:
    R(2) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    goto L_166e560;
L_166e560:
    R(10) = LD64((R(13)+0xa0ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e633; }
    goto L_166e570;
L_166e570:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_SQRTPS(&x1_, x1_);
    XST((R(0)+R(10)), x1_, 4);
    goto L_166e633;
L_166e633:
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166e665; }
    goto L_166e63c;
L_166e63c:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(0)+R(1)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(1)+0x8ull), x0_, 4);
    goto L_166e665;
L_166e665:
    R(10) = (uint32_t)(LDS32((R(5)+0x90ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xb8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(8)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_166e6c4; }
    goto L_166e68a;
L_166e68a:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_166e6a0;
L_166e6a0:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x166e6c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166e6a0; }
    goto L_166e6c4;
L_166e6c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166e6e1; }
    goto L_166e6c9;
L_166e6c9:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_166e6d2;
L_166e6d2:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x166e6dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166e6d2; }
    goto L_166e6e1;
L_166e6e1:
    R(10) = LDS64((R(5)+0x78ull));
    goto L_166e6e5;
L_166e6e5:
    R(1) = LDS64((R(5)+0x70ull));
    R(2) = (R(10)+0x40ull);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = (R(10)+0x80ull);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x166e6feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166e280; }
    goto L_166e704;
L_166e704:
    R(13) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_166e714;
L_166e714:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_166e730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_166e730:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff738ull);
    { uint64_t a_ = R(4), b_ = 0x9a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = LD64((R(5)+0x918ull));
    R(15) = R(2);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x8f0ull)));
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(1) = (R(5)+0x20ull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = LD64((R(13)+0x380ull));
    R(2) = (uint32_t)(LD32((R(0)+R(14)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x11b0d43full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x166e7c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(13)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS(0x1f70220ull, 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    x0_ = XLD((R(0)), 16);
    x_CMPPS(&x0_, XLD((R(3)), 16), 1);
    XST((R(5)+0x50ull), x0_, 16);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0x30ull), x6_, 16);
    XST((R(5)+0x60ull), x6_, 16);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, x10_);
    XST((R(5)+0x40ull), x10_, 16);
    x_ORPS(&x6_, x0_);
    XST((R(5)+0x70ull), x10_, 16);
    if (CC_E(&F)) { goto L_166e833; }
    goto L_166e80f;
L_166e80f:
    R(1) = LD64((R(5)+0x928ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x166e822ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x166e831ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_166e84f;
L_166e833:
    R(0) = LD64((R(5)+0x928ull));
    R(1) = LD64((R(0)));
    R(0) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(1)+R(14)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    goto L_166e84f;
L_166e84f:
    x7_ = XLDS(0x1f70450ull, 16);
    x0_ = XLD((R(0)), 16);
    x1_ = x7_;
    x_ANDPS(&x1_, XLD((R(0)), 16));
    R(0) = LD64((R(13)+0x3c0ull));
    x_MULPS(&x0_, x6_);
    x6_ = x7_;
    x_ANDNPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(14)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    x_ORPS(&x6_, x1_);
    XSTS((R(4)+0x70ull), x6_, 16);
    if (CC_B(&F)) { goto L_166e88f; }
    goto L_166e887;
L_166e887:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_166e88f;
L_166e88f:
    R(8) = R(14);
    R(2) = (R(5)+0xffffffffffffffdcull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x166e89eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x166e8adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)+0x900ull));
    R(1) = (R(13)+0xc0ull);
    x8_ = XLDS(0x1f6e800ull, 16);
    R(2) = (R(5)+0xffffffffffffffe8ull);
    x9_ = XLDS(0x1f6e4f0ull, 16);
    R(8) = R(14);
    x6_ = XLDS(0x1f6e410ull, 16);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)), 16), 85);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x60ull), x8_, 16);
    XST((R(5)+0xc0ull), x8_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0xa0ull), x3_, 16);
    XST((R(5)+0xd0ull), x9_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    XST((R(5)+0xe0ull), x6_, 16);
    XST((R(5)+0x670ull), x6_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x680ull), x9_, 16);
    XST((R(5)+0x690ull), x8_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x166e956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(13)+0x60ull);
    R(8) = R(14);
    R(2) = (R(5)+0xfffffffffffffff4ull);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x166e969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x8ull), 4);
    R(2) = (R(4)+0x20ull);
    x1_ = XLD((R(3)+0x4ull), 4);
    R(1) = (R(5)+0xf0ull);
    x0_ = XLD((R(3)), 4);
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(0)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XSTS((R(4)+0x28ull), x2_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x166e9a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(7)+0x20ull), 16);
    x12_ = XLDS(0x1f6f270ull, 16);
    XST((R(5)+0x120ull), x8_, 16);
    x3_ = x12_;
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)), 16), 85);
    x_MULPS(&x4_, XLD((R(7)+0x10ull), 16));
    x_MULPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x1_, x0_, 0);
    x11_ = x0_;
    x_ANDPS(&x1_, x7_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XST((R(5)+0x100ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x110ull), x2_, 16);
    x2_ = x7_;
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x2_, x1_);
    XST((R(5)+0x140ull), x3_, 16);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x14_ = x3_;
    XST((R(5)+0x160ull), x8_, 16);
    x_ANDNPS(&x3_, x8_);
    XST((R(5)+0x190ull), x6_, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x8_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x2_;
    XST((R(5)+0x1d0ull), x6_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x2_ = x7_;
    XST((R(5)+0x130ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ANDPS(&x14_, x1_);
    XST((R(5)+0x150ull), x1_, 16);
    x_ORPS(&x14_, x3_);
    x1_ = x9_;
    x_PSHUFD(&x0_, x14_, 146);
    x3_ = x12_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x9_, 146);
    x_MULPS(&x0_, x14_);
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 16);
    XST((R(5)+0x6c0ull), x14_, 16);
    XST((R(5)+0x180ull), x0_, 16);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x1_, x11_, 0);
    x_ANDPS(&x1_, x7_);
    x_PSHUFD(&x4_, x0_, 146);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_CMPPS(&x3_, x1_, 1);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    XST((R(5)+0x1b0ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x13_ = x3_;
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_ANDNPS(&x13_, x6_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x8_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 146);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x1a0ull), x1_, 16);
    x_ANDPS(&x3_, x4_);
    XST((R(5)+0x1c0ull), x4_, 16);
    x_ORPS(&x13_, x3_);
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x13_, 146);
    x_MULPS(&x1_, x14_);
    XST((R(5)+0x1f0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x13_, 16);
    XST((R(5)+0x6a0ull), x13_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x6d0ull), x13_, 16);
    x_PSHUFD(&x15_, x0_, 146);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 16);
    XST((R(5)+0x6b0ull), x15_, 16);
    XST((R(5)+0x6e0ull), x15_, 16);
    { uint64_t a_ = LD8((R(13)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(14);
    XST((R(5)+0x6f0ull), x14_, 16);
    if (CC_E(&F)) { goto L_166ee93; }
    goto L_166ebc9;
L_166ebc9:
    R(1) = (R(13)+0x1e0ull);
    R(2) = (R(5));
    R(4) -= 8; STS64(R(4), 0x166ebd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x166ebe6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x920ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LD64((R(5)+0x930ull));
    x0_ = x3_;
    x4_ = XLDS(0x1f70480ull, 16);
    x_ANDPS(&x3_, XLDS(0x1f70480ull, 16));
    x_SUBPS(&x0_, XLD((R(0)), 16));
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x3_);
    XSTS((R(4)+0x30ull), x4_, 16);
    if (CC_E(&F)) { goto L_166ec2d; }
    goto L_166ec1b;
L_166ec1b:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x4_);
    x4_ = x0_;
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_166ec2d;
L_166ec2d:
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x12_ = XLDS(0x1f702d0ull, 16);
    x3_ = x11_;
    x_MULPS(&x9_, x4_);
    x_MULPS(&x9_, XLDS(0x1f6f530ull, 16));
    x_CVTPS2DQ(&x0_, x9_);
    x2_ = x9_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x9_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    XST((R(5)+0x200ull), x4_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x12_;
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x230ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bbb30ull, 16));
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x210ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x_PSHUFD(&x1_, x0_, 78);
    x5_.q[1] = x2_.q[0];
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x240ull), x1_, 16);
    x_MULPS(&x0_, XLD(0x21bbb20ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x5_, x0_, 78);
    x_PSHUFD(&x3_, x0_, 219);
    x_PSHUFD(&x6_, x0_, 36);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x2_ = XLDS(0x1f6e890ull, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x_PSHUFD(&x4_, x0_, 113);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x260ull), x2_, 16);
    XST((R(5)+0x250ull), x7_, 16);
    XST((R(5)+0x290ull), x8_, 16);
    XST((R(5)+0x270ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    XST((R(5)+0x280ull), x1_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x2a0ull), x2_, 16);
    x_PSHUFD(&x0_, x5_, 85);
    XST((R(5)+0x2d0ull), x3_, 16);
    XST((R(5)+0x2b0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x300ull), x1_, 16);
    goto L_166f314;
L_166ee93:
    R(1) = (R(13)+0x180ull);
    XST((R(5)+0x310ull), x9_, 16);
    R(2) = (R(5)+0xcull);
    R(4) -= 8; STS64(R(4), 0x166eeabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x320ull);
    R(4) -= 8; STS64(R(4), 0x166eebaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6f530ull, 16);
    x2_ = x7_;
    x10_ = XLDS(0x1f6f6c0ull, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    x0_ = XLD((R(0)), 16);
    x3_ = x14_;
    x4_ = XLD((R(0)), 16);
    R(0) = LD64((R(13)+0x220ull));
    x13_ = XLDS(0x1f6fd00ull, 16);
    x_MULPS(&x0_, x0_);
    x_PSHUFD(&x1_, x11_, 0);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    x_ANDPS(&x1_, x7_);
    XST((R(5)+0x360ull), x9_, 16);
    x_ANDNPS(&x2_, x0_);
    XST((R(5)+0x390ull), x5_, 16);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_CMPPS(&x12_, x1_, 1);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    XST((R(5)+0x340ull), x12_, 16);
    { XMM t_ = x12_; x_PSRAD(&t_, immx(31)); x12_ = t_; }
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e940ull, 16);
    XST((R(5)+0x370ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x8_, x0_);
    x0_ = XLD((R(0)+R(14)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x8_, x2_);
    XST((R(5)+0x380ull), x10_, 16);
    x_MULPS(&x10_, x5_);
    x_MULPS(&x4_, x8_);
    XST((R(5)+0x330ull), x8_, 16);
    x8_ = XLDS(0x1f702d0ull, 16);
    x_ADDPS(&x10_, x1_);
    XST((R(5)+0x350ull), x4_, 16);
    x_ANDPS(&x4_, x12_);
    x_ANDNPS(&x12_, x9_);
    x9_ = XLDS(0x1f6fd80ull, 16);
    x_ORPS(&x4_, x12_);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    x_CVTPS2DQ(&x0_, x10_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x10_, x1_);
    x_ANDPS(&x10_, x12_);
    x_SUBPS(&x3_, x10_);
    x10_ = XLDS(0x1f702a0ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x1_, x2_, 255);
    R(0) = LD64((R(5)+0x930ull));
    x15_ = x7_;
    x0_ = XLDS(0x1f70010ull, 16);
    x_ANDPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_ANDNPS(&x15_, x4_);
    x_XORPS(&x4_, x4_);
    x_ORPS(&x15_, x7_);
    x_XORPS(&x0_, XLD((R(0)), 16));
    x3_ = x14_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x4_, x1_);
    x_MULPS(&x4_, XLDS(0x1f6f6c0ull, 16));
    x_MULPS(&x4_, x5_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x7_, x9_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x2_, x1_);
    x4_ = x7_;
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_ANDPS(&x2_, x12_);
    x_MULSS(&x4_, x3_);
    x_SUBPS(&x14_, x2_);
    x2_ = x7_;
    XST((R(5)+0x3a0ull), x4_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x8_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x3d0ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bbab0ull, 16));
    XST((R(5)+0x3b0ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x3e0ull), x1_, 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x4_ = x15_;
    x4_.q[1] = x15_.q[0];
    x_PSHUFD(&x2_, x15_, 175);
    x_PSHUFD(&x0_, x7_, 85);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x470ull), x7_, 16);
    XST((R(5)+0x4b0ull), x8_, 16);
    x_MULPS(&x0_, XLD(0x21bbaa0ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x3f0ull), x0_, 16);
    x_PSHUFD(&x3_, x1_, 78);
    x_PSHUFD(&x1_, x1_, 95);
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x410ull), x2_, 16);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x15_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XST((R(5)+0x420ull), x1_, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    XST((R(5)+0x430ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6e890ull, 16);
    XST((R(5)+0x400ull), x4_, 16);
    XST((R(5)+0x440ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x450ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x460ull), x0_, 16);
    x_PSHUFD(&x6_, x15_, 210);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x3_, x6_, 113);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x6_, 142);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x6_, 0);
    XST((R(5)+0x480ull), x2_, 16);
    x_PSHUFD(&x4_, x6_, 219);
    XST((R(5)+0x490ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    XST((R(5)+0x4a0ull), x1_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x4c0ull), x2_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x4f0ull), x3_, 16);
    XST((R(5)+0x4d0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    XST((R(5)+0x4e0ull), x1_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x500ull), x2_, 16);
    XST((R(5)+0x510ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x520ull), x1_, 16);
    goto L_166f314;
L_166f314:
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x910ull));
    x5_ = x13_;
    XST((R(6)), x7_, 16);
    XST((R(6)+0x10ull), x8_, 16);
    XST((R(5)+0x7f0ull), x0_, 16);
    XST((R(6)+0x20ull), x3_, 16);
    XST((R(6)+0x30ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    x0_ = XLD((R(6)), 16);
    x3_ = XLD((R(6)+0x20ull), 16);
    x2_ = XLD((R(6)+0x10ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x720ull), x3_, 16);
    XST((R(5)+0x710ull), x2_, 16);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    XST((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = x2_;
    x_PSHUFD(&x2_, x1_, 85);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x750ull), x3_, 16);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    XST((R(5)+0x740ull), x2_, 16);
    XST((R(6)), x1_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    x2_ = x14_;
    XST((R(6)+0x20ull), x3_, 16);
    x3_ = x15_;
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)+0x10ull), 16), 170);
    XST((R(5)+0x730ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(15)+0x20ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 170);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(15)), 16), 85);
    XST((R(5)+0x530ull), x3_, 16);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x1_, x14_);
    XST((R(5)+0x540ull), x5_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0x570ull), x4_, 16);
    XST((R(5)+0x550ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    x2_ = x13_;
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x560ull), x3_, 16);
    x3_ = x15_;
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x580ull), x4_, 16);
    XST((R(5)+0x770ull), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x590ull), x3_, 16);
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x5b0ull), x2_, 16);
    XST((R(5)+0x760ull), x2_, 16);
    XST((R(15)), x2_, 16);
    R(11) = (R(4)+0x9a0ull);
    XST((R(15)+0x10ull), x4_, 16);
    x3_ = x15_;
    XST((R(15)+0x20ull), x5_, 16);
    x4_ = x13_;
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x2_ = x14_;
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x2_ = x14_;
    XST((R(5)+0x780ull), x5_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 85);
    XST((R(5)+0x5c0ull), x3_, 16);
    XST((R(5)+0x5d0ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x3_ = x15_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)), 16), 170);
    x_MULPS(&x14_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x13_;
    x_MULPS(&x15_, x0_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_ADDPS(&x15_, x14_);
    x_MULPS(&x13_, x1_);
    XST((R(5)+0x600ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x5f0ull), x3_, 16);
    XST((R(5)+0x5e0ull), x4_, 16);
    XST((R(5)+0x630ull), x13_, 16);
    x_ADDPS(&x13_, x15_);
    XST((R(5)+0x7b0ull), x4_, 16);
    XST((R(5)+0x610ull), x2_, 16);
    XST((R(5)+0x7a0ull), x2_, 16);
    XST((R(5)+0x620ull), x15_, 16);
    XST((R(6)), x13_, 16);
    XST((R(6)+0x10ull), x2_, 16);
    XST((R(6)+0x20ull), x4_, 16);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 170);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 85);
    x_MULPS(&x3_, XLD((R(6)+0x10ull), 16));
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_MULPS(&x2_, XLD((R(6)), 16));
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x640ull), x13_, 16);
    XST((R(5)+0x660ull), x2_, 16);
    XST((R(5)+0x790ull), x13_, 16);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x650ull), x3_, 16);
    x_ADDPS(&x2_, XLD((R(6)+0x30ull), 16));
    XST((R(6)+0x30ull), x2_, 16);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_166f620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r10_ = c->r[10], r11_ = c->r[11];
L_166f620:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = LD64((R(10)+0x18ull));
    R(0) = LD64((R(10)+0x10ull));
    if (CC_E(&F)) { goto L_166f750; }
    goto L_166f63f;
L_166f63f:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166f6cc; }
    goto L_166f648;
L_166f648:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f6c2; }
    goto L_166f6b8;
L_166f6b8:
    R(4) -= 8; STS64(R(4), 0x166f6bdull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_168fdf0(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f6c2:
    R(4) -= 8; STS64(R(4), 0x166f6c7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1691240(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f6cc:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f746; }
    goto L_166f73c;
L_166f73c:
    R(4) -= 8; STS64(R(4), 0x166f741ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_16923d0(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f746:
    R(4) -= 8; STS64(R(4), 0x166f74bull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1693700(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f750:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166f7dd; }
    goto L_166f759;
L_166f759:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f7d3; }
    goto L_166f7c9;
L_166f7c9:
    R(4) -= 8; STS64(R(4), 0x166f7ceull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1694790(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f7d3:
    R(4) -= 8; STS64(R(4), 0x166f7d8ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1695990(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f7dd:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f857; }
    goto L_166f84d;
L_166f84d:
    R(4) -= 8; STS64(R(4), 0x166f852ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1696850(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f857:
    R(4) -= 8; STS64(R(4), 0x166f85cull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1697940(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166f870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r10_ = c->r[10], r11_ = c->r[11];
L_166f870:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(11) = LD64((R(10)+0x18ull));
    R(0) = LD64((R(10)+0x10ull));
    if (CC_E(&F)) { goto L_166f9a0; }
    goto L_166f88f;
L_166f88f:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166f91c; }
    goto L_166f898;
L_166f898:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f912; }
    goto L_166f908;
L_166f908:
    R(4) -= 8; STS64(R(4), 0x166f90dull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_1698720(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f912:
    R(4) -= 8; STS64(R(4), 0x166f917ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_16999f0(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f91c:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166f996; }
    goto L_166f98c;
L_166f98c:
    R(4) -= 8; STS64(R(4), 0x166f991ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169a9e0(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f996:
    R(4) -= 8; STS64(R(4), 0x166f99bull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169bbf0(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166f9a0:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166fa2d; }
    goto L_166f9a9;
L_166f9a9:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166fa23; }
    goto L_166fa19;
L_166fa19:
    R(4) -= 8; STS64(R(4), 0x166fa1eull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169cb10(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166fa23:
    R(4) -= 8; STS64(R(4), 0x166fa28ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169db80(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166fa2d:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    STS64((R(4)+0x58ull), R(10));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(4)+0xc0ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xb0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_166faa7; }
    goto L_166fa9d;
L_166fa9d:
    R(4) -= 8; STS64(R(4), 0x166faa2ull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169e870(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
L_166faa7:
    R(4) -= 8; STS64(R(4), 0x166faacull); c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; F_169f800(c); r0_ = c->r[0]; r4_ = c->r[4]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166fac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_166fac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(11) = R(2);
    R(7) = R(1);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166fb2e; }
    goto L_166fadd;
L_166fadd:
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = (R(1)+0x4ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166fb00;
L_166fb00:
    R(1) = (uint32_t)(LD32((R(11)+R(10)+0xfffffffffffffffcull)));
    R(10) = (R(10)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(11)+R(10)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(11)+R(10)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x166fb2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_166fb00; }
    goto L_166fb2e;
L_166fb2e:
    R(0) = (R(7)+R(3)*4);
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166fb40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_166fb40:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(10) = R(2);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166fba8; }
    goto L_166fb4e;
L_166fb4e:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166fb70;
L_166fb70:
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffff8ull)));
    R(11) = (R(11)+0x6ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(10) = (R(10)+0xcull);
    ST16((R(11)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffff0ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(11)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffff4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(11)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x166fba6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_166fb70; }
    goto L_166fba8;
L_166fba8:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(1)+R(0)*2);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166fbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_166fbb0:
    R(0) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(10) = R(2);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166fc12; }
    goto L_166fbbe;
L_166fbbe:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (R(1)+0x8ull);
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166fbe0;
L_166fbe0:
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffffcull)));
    R(11) = (R(11)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (R(10)+0x6ull);
    ST32((R(11)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+0xfffffffffffffffaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(11)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x166fc10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_166fbe0; }
    goto L_166fc12;
L_166fc12:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(1)+R(0)*4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166fc20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_166fc20:
    STS64((R(4)+0x8ull), R(3));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(11) = R(2);
    R(0) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166fc89; }
    goto L_166fc35;
L_166fc35:
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(10) = (R(1)+0x2ull);
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(8), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166fc52;
L_166fc52:
    R(0) = (uint32_t)(LD16((R(11)+R(10)+0xfffffffffffffffeull)));
    R(10) = (R(10)+0x6ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(10)+0xfffffffffffffff8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(11)+R(10)+0xfffffffffffffffaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(10)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(11)+R(10)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(10)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x166fc87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_166fc52; }
    goto L_166fc89;
L_166fc89:
    R(0) = (R(1)+R(3)*2);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_166fca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_166fca0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0x90ull));
    x_XORPS(&x4_, x4_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(12) = R(1);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(10) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)(0x300ull);
    x2_ = XLD((R(15)+0x140ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, XLD((R(15)+0x134ull), 4));
    x3_ = XLD((R(15)+0x148ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x3_, XLD((R(15)+0x13cull), 4));
    x1_ = XLD((R(15)+0x144ull), 4);
    R(11) = R(9);
    x_SUBSS(&x1_, XLD((R(15)+0x138ull), 4));
    R(9) = LD64((R(8)+0x10ull));
    R(7) = R(8);
    x_MULSS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, x0_);
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x2a0ull);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(15)+0x34ull), 8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(12))));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x80ull), R(9));
    memcpy(&x4_, &x0_, 8);
    x0_ = XLD((R(15)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(15)+0x28ull), 8);
    x_UNPCKLPS(&x0_, x1_);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(15)+0x3cull), 4);
    x_MULPS(&x4_, x3_);
    STS64((R(5)+0x70ull), R(1));
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)), x2_, 16);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    x_MULPS(&x4_, XLDS(0x1f6fb00ull, 16));
    XSTS((R(5)+0x10ull), x4_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_166fde3; }
    goto L_166fdb7;
L_166fdb7:
    R(1) = (uint32_t)(0x1ull);
    R(2) = (R(12)+0x28ull);
    goto L_166fdc1;
L_166fdc1:
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0xb0ull);
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x166fdd8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166fdc1; }
    goto L_166fdda;
L_166fdda:
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = LDS64((R(5)+0x70ull));
    goto L_166fde3;
L_166fde3:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16702a4; }
    goto L_166fdee;
L_166fdee:
    STS64((R(4)+0x130ull), R(3));
    R(2) = (R(10)+0x40ull);
    STS64((R(4)+0x128ull), R(13));
    R(8) = (R(10)+0x80ull);
    R(13) = LDS64((R(5)+0xb0ull));
    goto L_166fe10;
L_166fe10:
    R(0) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166fe1e; }
    goto L_166fe19;
L_166fe19:
    R(3) = (uint32_t)(LD32((R(0)+R(6)*8)));
    goto L_166fe21;
L_166fe1e:
    R(3) = R(6);
    goto L_166fe21;
L_166fe21:
    R(0) = (uint32_t)(LD32((R(10)+0x148ull)));
    R(9) = LDS64((R(5)+0xc8ull));
    STS64((R(4)+0x60ull), R(9));
    R(9) = (R(5));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0xa8ull));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS64((R(4)+0x38ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x166fe82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_16702c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_166fe8f; }
    goto L_166fe8b;
L_166fe8b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166fed4;
L_166fe8f:
    { uint64_t a_ = LD8((R(7)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166feb9; }
    goto L_166fe98;
L_166fe98:
    R(0) = LD64((R(7)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(3)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_166feb9; }
    goto L_166fea5;
L_166fea5:
    R(0) = (uint32_t)(LD32((R(0)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_166feb2; }
    goto L_166feae;
L_166feae:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_166fed4;
L_166feb2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_166fed4;
L_166feb9:
    R(0) = LD64((R(7)+0x380ull));
    R(8) = (R(12)+0x8ull);
    x3_ = XLD((R(12)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    R(4) -= 8; STS64(R(4), 0x166fed4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_166fed4;
L_166fed4:
    R(10) = LDS64((R(5)+0x78ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(10)+0x148ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_166fefd; }
    goto L_166fee6;
L_166fee6:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x70ull)));
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_166ff08;
L_166fefd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    goto L_166ff08;
L_166ff08:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(12)+0x2f4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(13))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ff2c; }
    goto L_166ff1e;
L_166ff1e:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ffbf; }
    goto L_166ff2c;
L_166ff2c:
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)(0xcull);
    XST((R(8)), x0_, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffff90ull), 16), 85);
    XST((R(8)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(8)+0xcull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 16), 85);
    XST((R(8)+0x10ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(8)+0x18ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffb0ull), 16), 85);
    XST((R(8)+0x1cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x20ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(8)+0x24ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(8)+0x28ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x2cull), x0_, 4);
    goto L_166ffbf;
L_166ffbf:
    { uint64_t a_ = LD64((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ffd0; }
    goto L_166ffc6;
L_166ffc6:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_166ffe9; }
    goto L_166ffd0;
L_166ffd0:
    R(11) = LDS64((R(5)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    ST32((R(8)+R(2)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_166fff0;
L_166ffe9:
    R(11) = LDS64((R(5)+0x88ull));
    goto L_166fff0;
L_166fff0:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1670032; }
    goto L_166fffa;
L_166fffa:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167001c; }
    goto L_1670006;
L_1670006:
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_MULSS(&x0_, XLD((R(10)+0x140ull), 4));
    XST((R(8)+R(2)*4), x0_, 4);
    goto L_1670024;
L_167001c:
    ST32((R(8)+R(2)*4), 0x0ull);
    goto L_1670024;
L_1670024:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1670275; }
    goto L_1670032;
L_1670032:
    R(10) = LD64((R(13)+0x98ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16700ea; }
    goto L_1670042;
L_1670042:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x4_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(10)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(10)+0x8ull), x4_, 4);
    XST((R(0)+R(10)+0x4ull), x0_, 4);
    goto L_16700f0;
L_16700ea:
    R(2) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    goto L_16700f0;
L_16700f0:
    R(10) = LD64((R(13)+0xa0ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16701c3; }
    goto L_1670100;
L_1670100:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_SQRTPS(&x1_, x1_);
    XST((R(0)+R(10)), x1_, 4);
    goto L_16701c3;
L_16701c3:
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16701f5; }
    goto L_16701cc;
L_16701cc:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(0)+R(1)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(1)+0x8ull), x0_, 4);
    goto L_16701f5;
L_16701f5:
    R(10) = (uint32_t)(LDS32((R(5)+0x90ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xb8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(8)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1670254; }
    goto L_167021a;
L_167021a:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1670230;
L_1670230:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1670252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1670230; }
    goto L_1670254;
L_1670254:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1670271; }
    goto L_1670259;
L_1670259:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1670262;
L_1670262:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x167026full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1670262; }
    goto L_1670271;
L_1670271:
    R(10) = LDS64((R(5)+0x78ull));
    goto L_1670275;
L_1670275:
    R(1) = LDS64((R(5)+0x70ull));
    R(2) = (R(10)+0x40ull);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = (R(10)+0x80ull);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x167028eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_166fe10; }
    goto L_1670294;
L_1670294:
    R(13) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_16702a4;
L_16702a4:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}
