#define LIFTED 1
#include "rt.h"
void F_1c97110(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604aa0(CPU* __restrict);
void F_742540(CPU* __restrict);
void F_7e4320(CPU* __restrict);
void F_7e6140(CPU* __restrict);
void F_7e8360(CPU* __restrict);
void F_7e8430(CPU* __restrict);
void F_7ec9f0(CPU* __restrict);
void F_7ed820(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_81bbe0(CPU* __restrict);
void F_842120(CPU* __restrict);
void F_85e3b0(CPU* __restrict);
void F_89d0e0(CPU* __restrict);
void F_a997e0(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_a9a570(CPU* __restrict);
void F_ab2740(CPU* __restrict);
void F_ab6120(CPU* __restrict);
void F_ac9db0(CPU* __restrict);
void F_c23910(CPU* __restrict);
void F_c24350(CPU* __restrict);
void F_c46a00(CPU* __restrict);
void F_c46bd0(CPU* __restrict);
void F_c49df0(CPU* __restrict);
void F_c4afa0(CPU* __restrict);
void F_c4b150(CPU* __restrict);
void F_c4b4a0(CPU* __restrict);
void F_c4cff0(CPU* __restrict);
void F_c50db0(CPU* __restrict);
void F_c51fd0(CPU* __restrict);
void F_c531f0(CPU* __restrict);
void F_c54410(CPU* __restrict);
void F_c546b0(CPU* __restrict);
void F_c54e20(CPU* __restrict);
void F_c550c0(CPU* __restrict);
void F_c55750(CPU* __restrict);
void F_c55a20(CPU* __restrict);
void F_c560f0(CPU* __restrict);
void F_c56390(CPU* __restrict);
void F_c56a50(CPU* __restrict);
void F_c56cf0(CPU* __restrict);
void F_c573d0(CPU* __restrict);
void F_c574b0(CPU* __restrict);
void F_c57500(CPU* __restrict);
void F_c57520(CPU* __restrict);
void F_c57670(CPU* __restrict);
void F_c57680(CPU* __restrict);
void F_c576a0(CPU* __restrict);
void F_c577f0(CPU* __restrict);
void F_c57800(CPU* __restrict);
void F_c57810(CPU* __restrict);
void F_c57850(CPU* __restrict);
void F_c57870(CPU* __restrict);
void F_c57890(CPU* __restrict);
void F_c578d0(CPU* __restrict);
void F_c578f0(CPU* __restrict);
void F_c57910(CPU* __restrict);
void F_c57950(CPU* __restrict);
void F_c57970(CPU* __restrict);
void F_c579c0(CPU* __restrict);
void F_c579e0(CPU* __restrict);
void F_c579f0(CPU* __restrict);
void F_c57a10(CPU* __restrict);
void F_c57ae0(CPU* __restrict);
void F_c57b30(CPU* __restrict);
void F_c57b50(CPU* __restrict);
void F_c57ca0(CPU* __restrict);
void F_c57cc0(CPU* __restrict);
void F_c57e20(CPU* __restrict);
void F_c57e40(CPU* __restrict);
void F_c57e60(CPU* __restrict);
void F_c57e80(CPU* __restrict);
void F_c57ec0(CPU* __restrict);
void F_c57ee0(CPU* __restrict);
void F_c57f30(CPU* __restrict);
void F_c57f50(CPU* __restrict);
void F_c57f70(CPU* __restrict);
void F_c57fb0(CPU* __restrict);
void F_c57fd0(CPU* __restrict);
void F_c5d460(CPU* __restrict);
void F_c5d5d0(CPU* __restrict);
void F_c5d640(CPU* __restrict);
void F_c5d7b0(CPU* __restrict);
void F_c5d880(CPU* __restrict);
void F_c5d9d0(CPU* __restrict);
void F_c5daa0(CPU* __restrict);
void F_c5dbf0(CPU* __restrict);
void F_c5dd30(CPU* __restrict);
void F_c5de80(CPU* __restrict);
void F_c5def0(CPU* __restrict);
void F_c5dfe0(CPU* __restrict);
void F_c5e0b0(CPU* __restrict);
void F_c5e210(CPU* __restrict);
void F_c5e380(CPU* __restrict);
void F_c5e450(CPU* __restrict);
void F_c5e5e0(CPU* __restrict);
void F_c5e760(CPU* __restrict);
void F_c5e8e0(CPU* __restrict);
void F_c5e9b0(CPU* __restrict);
void F_c5eb10(CPU* __restrict);
void F_c64280(CPU* __restrict);
void F_c64320(CPU* __restrict);
void F_c64640(CPU* __restrict);
void F_c64930(CPU* __restrict);
void F_c6c3e0(CPU* __restrict);
void F_c6d300(CPU* __restrict);
void F_c79030(CPU* __restrict);
void F_c7f5d0(CPU* __restrict);
void F_c7fc40(CPU* __restrict);
void F_c7fdd0(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_ca85a0(CPU* __restrict);
void F_ce92b0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_c50db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c50db0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c50df4; }
    goto L_c50dda;
L_c50dda:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c50df4; }
    goto L_c50de4;
L_c50de4:
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc50df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c50df4;
L_c50df4:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x18ull), 0x1ull);
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(15));
    R(14) = LD64(0x2163be8ull);
    R(4) -= 8; STS64(R(4), 0xc50e12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64((R(3)+0x10ull));
    R(7) = R(0);
    R(1) = LD64((R(14)+0x120ull));
    R(0) = 0xc59bd0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59be0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc59bf0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c50e64; }
    goto L_c50e5c;
L_c50e5c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc50e64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c50e64;
L_c50e64:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c50e95; }
    goto L_c50e7c;
L_c50e7c:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c50e95;
L_c50e95:
    R(0) = LD64((R(14)+0x130ull));
    R(12) = 0xc59c90ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc59ca0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59d00ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x100ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c50ee7; }
    goto L_c50edf;
L_c50edf:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc50ee7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c50ee7;
L_c50ee7:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c50f18; }
    goto L_c50eff;
L_c50eff:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c50f18;
L_c50f18:
    R(0) = LD64((R(14)+0x188ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59d70ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59d80ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc59d90ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c50f67; }
    goto L_c50f5f;
L_c50f5f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc50f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c50f67;
L_c50f67:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c50f98; }
    goto L_c50f7f;
L_c50f7f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c50f98;
L_c50f98:
    R(0) = LD64((R(14)+0x180ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59e30ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59e40ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c50fe0; }
    goto L_c50fd8;
L_c50fd8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc50fe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c50fe0;
L_c50fe0:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51011; }
    goto L_c50ff8;
L_c50ff8:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51011;
L_c51011:
    R(0) = LD64((R(7)+0xdd8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59e50ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59ea0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51059; }
    goto L_c51051;
L_c51051:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51059ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51059;
L_c51059:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5108a; }
    goto L_c51071;
L_c51071:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5108a;
L_c5108a:
    R(0) = LD64((R(7)+0xde0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59ef0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59f30ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c510d2; }
    goto L_c510ca;
L_c510ca:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc510d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c510d2;
L_c510d2:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51103; }
    goto L_c510ea;
L_c510ea:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51103;
L_c51103:
    R(0) = LD64((R(7)+0xdc8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59f40ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59f80ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5114b; }
    goto L_c51143;
L_c51143:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5114bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5114b;
L_c5114b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5117c; }
    goto L_c51163;
L_c51163:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5117c;
L_c5117c:
    R(0) = LD64((R(7)+0xdd0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59f90ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc59fd0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c511c4; }
    goto L_c511bc;
L_c511bc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc511c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c511c4;
L_c511c4:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c511f5; }
    goto L_c511dc;
L_c511dc:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c511f5;
L_c511f5:
    R(0) = LD64((R(7)+0xac8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59fe0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a020ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5123d; }
    goto L_c51235;
L_c51235:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5123dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5123d;
L_c5123d:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5126e; }
    goto L_c51255;
L_c51255:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5126e;
L_c5126e:
    R(0) = LD64((R(7)+0x2a0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a030ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a070ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c512b6; }
    goto L_c512ae;
L_c512ae:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc512b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c512b6;
L_c512b6:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c512e7; }
    goto L_c512ce;
L_c512ce:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c512e7;
L_c512e7:
    R(0) = LD64((R(7)+0x240ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a080ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a0c0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5132f; }
    goto L_c51327;
L_c51327:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5132full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5132f;
L_c5132f:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51360; }
    goto L_c51347;
L_c51347:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51360;
L_c51360:
    R(0) = LD64((R(7)+0x248ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a0d0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a110ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c513a8; }
    goto L_c513a0;
L_c513a0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc513a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c513a8;
L_c513a8:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c513d9; }
    goto L_c513c0;
L_c513c0:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c513d9;
L_c513d9:
    R(0) = LD64((R(14)+0x170ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc59d00ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5141a; }
    goto L_c51412;
L_c51412:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5141aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5141a;
L_c5141a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5144b; }
    goto L_c51432;
L_c51432:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5144b;
L_c5144b:
    R(0) = LD64((R(14)+0x118ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a120ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a130ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5a190ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5149a; }
    goto L_c51492;
L_c51492:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5149aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5149a;
L_c5149a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c514cb; }
    goto L_c514b2;
L_c514b2:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c514cb;
L_c514cb:
    R(0) = LD64((R(14)+0x128ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a200ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a210ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5a260ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5151a; }
    goto L_c51512;
L_c51512:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5151aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5151a;
L_c5151a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5154b; }
    goto L_c51532;
L_c51532:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5154b;
L_c5154b:
    R(0) = LD64((R(14)+0x178ull));
    R(12) = 0xc5a2d0ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc5a2e0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a340ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000000ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5159d; }
    goto L_c51595;
L_c51595:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5159dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5159d;
L_c5159d:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c515ce; }
    goto L_c515b5;
L_c515b5:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c515ce;
L_c515ce:
    R(0) = LD64((R(7)+0xde8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a3b0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a400ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51616; }
    goto L_c5160e;
L_c5160e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51616;
L_c51616:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51647; }
    goto L_c5162e;
L_c5162e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51647;
L_c51647:
    R(0) = LD64((R(7)+0xad0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a450ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a490ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5168f; }
    goto L_c51687;
L_c51687:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5168full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5168f;
L_c5168f:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c516c0; }
    goto L_c516a7;
L_c516a7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c516c0;
L_c516c0:
    R(0) = LD64((R(7)+0xad8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a4a0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a4e0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51708; }
    goto L_c51700;
L_c51700:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51708;
L_c51708:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51739; }
    goto L_c51720;
L_c51720:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51739;
L_c51739:
    R(0) = LD64((R(7)+0x520ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a4f0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a500ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51781; }
    goto L_c51779;
L_c51779:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51781;
L_c51781:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c517b2; }
    goto L_c51799;
L_c51799:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c517b2;
L_c517b2:
    R(0) = LD64((R(7)+0x2a8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a510ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a560ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c517fa; }
    goto L_c517f2;
L_c517f2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc517faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c517fa;
L_c517fa:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5182b; }
    goto L_c51812;
L_c51812:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5182b;
L_c5182b:
    R(0) = LD64((R(7)+0x4c0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a5b0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a5f0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51873; }
    goto L_c5186b;
L_c5186b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51873;
L_c51873:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c518a4; }
    goto L_c5188b;
L_c5188b:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c518a4;
L_c518a4:
    R(0) = LD64((R(7)+0xab8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a600ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a610ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c518ec; }
    goto L_c518e4;
L_c518e4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc518ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c518ec;
L_c518ec:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5191d; }
    goto L_c51904;
L_c51904:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5191d;
L_c5191d:
    R(0) = LD64((R(7)+0xc20ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a620ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a630ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51965; }
    goto L_c5195d;
L_c5195d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51965;
L_c51965:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51996; }
    goto L_c5197d;
L_c5197d:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51996;
L_c51996:
    R(0) = LD64((R(7)+0x458ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a680ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a690ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c519de; }
    goto L_c519d6;
L_c519d6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc519deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c519de;
L_c519de:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51a0f; }
    goto L_c519f6;
L_c519f6:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51a0f;
L_c51a0f:
    R(0) = LD64((R(7)+0x160ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a6e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a700ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51a57; }
    goto L_c51a4f;
L_c51a4f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51a57;
L_c51a57:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51a88; }
    goto L_c51a6f;
L_c51a6f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51a88;
L_c51a88:
    R(0) = LD64((R(7)+0x438ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a730ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a7f0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51ad0; }
    goto L_c51ac8;
L_c51ac8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51ad0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51ad0;
L_c51ad0:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51b01; }
    goto L_c51ae8;
L_c51ae8:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51b01;
L_c51b01:
    R(0) = LD64((R(7)+0xae0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a820ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a850ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51b49; }
    goto L_c51b41;
L_c51b41:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51b49;
L_c51b49:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51b7a; }
    goto L_c51b61;
L_c51b61:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51b7a;
L_c51b7a:
    R(0) = LD64((R(14)+0x168ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a880ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a890ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5a8a0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51bc9; }
    goto L_c51bc1;
L_c51bc1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51bc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51bc9;
L_c51bc9:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51bfa; }
    goto L_c51be1;
L_c51be1:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51bfa;
L_c51bfa:
    R(0) = LD64((R(14)+0x100ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a340ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51c3b; }
    goto L_c51c33;
L_c51c33:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51c3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51c3b;
L_c51c3b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51c6c; }
    goto L_c51c53;
L_c51c53:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51c6c;
L_c51c6c:
    R(0) = LD64((R(14)+0x108ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5a940ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5a950ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5a960ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51cbb; }
    goto L_c51cb3;
L_c51cb3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51cbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51cbb;
L_c51cbb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51cec; }
    goto L_c51cd3;
L_c51cd3:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51cec;
L_c51cec:
    R(0) = LD64((R(14)+0x110ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5aa00ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5aa10ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5aa60ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51d3b; }
    goto L_c51d33;
L_c51d33:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51d3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51d3b;
L_c51d3b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51d6c; }
    goto L_c51d53;
L_c51d53:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51d6c;
L_c51d6c:
    R(0) = LD64((R(14)+0x198ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5aad0ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5aae0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5ab30ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51dbb; }
    goto L_c51db3;
L_c51db3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51dbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51dbb;
L_c51dbb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51dec; }
    goto L_c51dd3;
L_c51dd3:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51dec;
L_c51dec:
    R(1) = LD64(0x21cbfe8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51e77; }
    goto L_c51df8;
L_c51df8:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc51e02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)));
    R(0) = 0xc5aba0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5ac20ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c51e46; }
    goto L_c51e3e;
L_c51e3e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc51e46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c51e46;
L_c51e46:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c51e77; }
    goto L_c51e5e;
L_c51e5e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c51e77;
L_c51e77:
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    R(0) = 0xc5ac50ull;
    ST64((R(3)+0x20ull), R(0));
    R(11) = (R(4)+0x60ull);
    R(6) = LD64((R(11)+0x40ull));
    R(0) = 0xc5ace0ull;
    ST64((R(3)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x568ull));
    R(7) = LD64((R(11)+0x48ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc7f950ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc7fa20ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5ae10ull;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5af20ull;
    XST((R(3)+0x80ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5afa0ull;
    XST((R(3)+0x90ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xa0ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5aff0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    XST((R(3)+0x30ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x40ull), x1_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x50ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x58ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x68ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    XST((R(3)+0x78ull), x0_, 8);
    R(0) = LD64((R(14)+0x120ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc7fc20ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc7fc30ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0xa8ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xb8ull), x1_, 16);
    XST((R(3)+0xc8ull), x0_, 8);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c51fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c51fd0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52014; }
    goto L_c51ffa;
L_c51ffa:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52014; }
    goto L_c52004;
L_c52004:
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc52014ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52014;
L_c52014:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x18ull), 0x1ull);
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(15));
    R(14) = LD64(0x2163be8ull);
    R(4) -= 8; STS64(R(4), 0xc52032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64((R(3)+0x10ull));
    R(7) = R(0);
    R(1) = LD64((R(14)+0x120ull));
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52084; }
    goto L_c5207c;
L_c5207c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52084ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52084;
L_c52084:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c520b5; }
    goto L_c5209c;
L_c5209c:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c520b5;
L_c520b5:
    R(0) = LD64((R(14)+0x130ull));
    R(12) = 0xc5b090ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x100ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52107; }
    goto L_c520ff;
L_c520ff:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52107;
L_c52107:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52138; }
    goto L_c5211f;
L_c5211f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52138;
L_c52138:
    R(0) = LD64((R(14)+0x188ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52187; }
    goto L_c5217f;
L_c5217f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52187ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52187;
L_c52187:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c521b8; }
    goto L_c5219f;
L_c5219f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c521b8;
L_c521b8:
    R(0) = LD64((R(14)+0x180ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52200; }
    goto L_c521f8;
L_c521f8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52200ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52200;
L_c52200:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52231; }
    goto L_c52218;
L_c52218:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52231;
L_c52231:
    R(0) = LD64((R(7)+0xdd8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52279; }
    goto L_c52271;
L_c52271:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52279;
L_c52279:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c522aa; }
    goto L_c52291;
L_c52291:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c522aa;
L_c522aa:
    R(0) = LD64((R(7)+0xde0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c522f2; }
    goto L_c522ea;
L_c522ea:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc522f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c522f2;
L_c522f2:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52323; }
    goto L_c5230a;
L_c5230a:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52323;
L_c52323:
    R(0) = LD64((R(7)+0xdc8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5236b; }
    goto L_c52363;
L_c52363:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5236bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5236b;
L_c5236b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5239c; }
    goto L_c52383;
L_c52383:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5239c;
L_c5239c:
    R(0) = LD64((R(7)+0xdd0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c523e4; }
    goto L_c523dc;
L_c523dc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc523e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c523e4;
L_c523e4:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52415; }
    goto L_c523fc;
L_c523fc:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52415;
L_c52415:
    R(0) = LD64((R(7)+0xac8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5245d; }
    goto L_c52455;
L_c52455:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5245dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5245d;
L_c5245d:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5248e; }
    goto L_c52475;
L_c52475:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5248e;
L_c5248e:
    R(0) = LD64((R(7)+0x2a0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c524d6; }
    goto L_c524ce;
L_c524ce:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc524d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c524d6;
L_c524d6:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52507; }
    goto L_c524ee;
L_c524ee:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52507;
L_c52507:
    R(0) = LD64((R(7)+0x240ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5254f; }
    goto L_c52547;
L_c52547:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5254full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5254f;
L_c5254f:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52580; }
    goto L_c52567;
L_c52567:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52580;
L_c52580:
    R(0) = LD64((R(7)+0x248ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c525c8; }
    goto L_c525c0;
L_c525c0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc525c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c525c8;
L_c525c8:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c525f9; }
    goto L_c525e0;
L_c525e0:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c525f9;
L_c525f9:
    R(0) = LD64((R(14)+0x170ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5263a; }
    goto L_c52632;
L_c52632:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5263aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5263a;
L_c5263a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5266b; }
    goto L_c52652;
L_c52652:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5266b;
L_c5266b:
    R(0) = LD64((R(14)+0x118ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c526ba; }
    goto L_c526b2;
L_c526b2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc526baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c526ba;
L_c526ba:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c526eb; }
    goto L_c526d2;
L_c526d2:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c526eb;
L_c526eb:
    R(0) = LD64((R(14)+0x128ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5273a; }
    goto L_c52732;
L_c52732:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5273aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5273a;
L_c5273a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5276b; }
    goto L_c52752;
L_c52752:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5276b;
L_c5276b:
    R(0) = LD64((R(14)+0x178ull));
    R(12) = 0xc5b090ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000000ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c527bd; }
    goto L_c527b5;
L_c527b5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc527bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c527bd;
L_c527bd:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c527ee; }
    goto L_c527d5;
L_c527d5:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c527ee;
L_c527ee:
    R(0) = LD64((R(7)+0xde8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52836; }
    goto L_c5282e;
L_c5282e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52836ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52836;
L_c52836:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52867; }
    goto L_c5284e;
L_c5284e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52867;
L_c52867:
    R(0) = LD64((R(7)+0xad0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c528af; }
    goto L_c528a7;
L_c528a7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc528afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c528af;
L_c528af:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c528e0; }
    goto L_c528c7;
L_c528c7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c528e0;
L_c528e0:
    R(0) = LD64((R(7)+0xad8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52928; }
    goto L_c52920;
L_c52920:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52928ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52928;
L_c52928:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52959; }
    goto L_c52940;
L_c52940:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52959;
L_c52959:
    R(0) = LD64((R(7)+0x520ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c529a1; }
    goto L_c52999;
L_c52999:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc529a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c529a1;
L_c529a1:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c529d2; }
    goto L_c529b9;
L_c529b9:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c529d2;
L_c529d2:
    R(0) = LD64((R(7)+0x2a8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52a1a; }
    goto L_c52a12;
L_c52a12:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52a1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52a1a;
L_c52a1a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52a4b; }
    goto L_c52a32;
L_c52a32:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52a4b;
L_c52a4b:
    R(0) = LD64((R(7)+0x4c0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52a93; }
    goto L_c52a8b;
L_c52a8b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52a93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52a93;
L_c52a93:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52ac4; }
    goto L_c52aab;
L_c52aab:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52ac4;
L_c52ac4:
    R(0) = LD64((R(7)+0xab8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52b0c; }
    goto L_c52b04;
L_c52b04:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52b0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52b0c;
L_c52b0c:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52b3d; }
    goto L_c52b24;
L_c52b24:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52b3d;
L_c52b3d:
    R(0) = LD64((R(7)+0xc20ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52b85; }
    goto L_c52b7d;
L_c52b7d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52b85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52b85;
L_c52b85:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52bb6; }
    goto L_c52b9d;
L_c52b9d:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52bb6;
L_c52bb6:
    R(0) = LD64((R(7)+0x458ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52bfe; }
    goto L_c52bf6;
L_c52bf6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52bfe;
L_c52bfe:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52c2f; }
    goto L_c52c16;
L_c52c16:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52c2f;
L_c52c2f:
    R(0) = LD64((R(7)+0x160ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b130ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b160ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52c77; }
    goto L_c52c6f;
L_c52c6f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52c77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52c77;
L_c52c77:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52ca8; }
    goto L_c52c8f;
L_c52c8f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52ca8;
L_c52ca8:
    R(0) = LD64((R(7)+0x438ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b190ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b1c0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52cf0; }
    goto L_c52ce8;
L_c52ce8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52cf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52cf0;
L_c52cf0:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52d21; }
    goto L_c52d08;
L_c52d08:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52d21;
L_c52d21:
    R(0) = LD64((R(7)+0xae0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b1f0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b220ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52d69; }
    goto L_c52d61;
L_c52d61:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52d69;
L_c52d69:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52d9a; }
    goto L_c52d81;
L_c52d81:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52d9a;
L_c52d9a:
    R(0) = LD64((R(14)+0x168ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52de9; }
    goto L_c52de1;
L_c52de1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52de9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52de9;
L_c52de9:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52e1a; }
    goto L_c52e01;
L_c52e01:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52e1a;
L_c52e1a:
    R(0) = LD64((R(14)+0x100ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52e5b; }
    goto L_c52e53;
L_c52e53:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52e5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52e5b;
L_c52e5b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52e8c; }
    goto L_c52e73;
L_c52e73:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52e8c;
L_c52e8c:
    R(0) = LD64((R(14)+0x108ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52edb; }
    goto L_c52ed3;
L_c52ed3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52edbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52edb;
L_c52edb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52f0c; }
    goto L_c52ef3;
L_c52ef3:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52f0c;
L_c52f0c:
    R(0) = LD64((R(14)+0x110ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52f5b; }
    goto L_c52f53;
L_c52f53:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52f5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52f5b;
L_c52f5b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c52f8c; }
    goto L_c52f73;
L_c52f73:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c52f8c;
L_c52f8c:
    R(0) = LD64((R(14)+0x198ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b090ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b0e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c52fdb; }
    goto L_c52fd3;
L_c52fd3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc52fdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c52fdb;
L_c52fdb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5300c; }
    goto L_c52ff3;
L_c52ff3:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5300c;
L_c5300c:
    R(1) = LD64(0x21cbfe8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53097; }
    goto L_c53018;
L_c53018:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc53022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)));
    R(0) = 0xc5b250ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b280ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53066; }
    goto L_c5305e;
L_c5305e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53066;
L_c53066:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53097; }
    goto L_c5307e;
L_c5307e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53097;
L_c53097:
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    R(0) = 0xc5b2b0ull;
    ST64((R(3)+0x20ull), R(0));
    R(11) = (R(4)+0x60ull);
    R(6) = LD64((R(11)+0x40ull));
    R(0) = 0xc5b390ull;
    ST64((R(3)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x568ull));
    R(7) = LD64((R(11)+0x48ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc5b5e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b630ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b680ull;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b7c0ull;
    XST((R(3)+0x80ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b840ull;
    XST((R(3)+0x90ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xa0ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b890ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    XST((R(3)+0x30ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x40ull), x1_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x50ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x58ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x68ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    XST((R(3)+0x78ull), x0_, 8);
    R(0) = LD64((R(14)+0x120ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc5b930ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5b940ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0xa8ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xb8ull), x1_, 16);
    XST((R(3)+0xc8ull), x0_, 8);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c531f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c531f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53234; }
    goto L_c5321a;
L_c5321a:
    R(0) = (uint32_t)(LD8((R(1)+0x18ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53234; }
    goto L_c53224;
L_c53224:
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc53234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53234;
L_c53234:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x18ull), 0x1ull);
    ST64((R(3)), R(15));
    ST64((R(3)+0x10ull), R(15));
    R(14) = LD64(0x2163be8ull);
    R(4) -= 8; STS64(R(4), 0xc53252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64((R(3)+0x10ull));
    R(7) = R(0);
    R(1) = LD64((R(14)+0x120ull));
    R(0) = 0xc5b980ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5b9c0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5b9e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c532a4; }
    goto L_c5329c;
L_c5329c:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc532a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c532a4;
L_c532a4:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c532d5; }
    goto L_c532bc;
L_c532bc:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c532d5;
L_c532d5:
    R(0) = LD64((R(14)+0x130ull));
    R(12) = 0xc5bae0ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc5bb20ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bb40ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x100ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53327; }
    goto L_c5331f;
L_c5331f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53327;
L_c53327:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53358; }
    goto L_c5333f;
L_c5333f:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53358;
L_c53358:
    R(0) = LD64((R(14)+0x188ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bc40ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bc80ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5bca0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c533a7; }
    goto L_c5339f;
L_c5339f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc533a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c533a7;
L_c533a7:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c533d8; }
    goto L_c533bf;
L_c533bf:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c533d8;
L_c533d8:
    R(0) = LD64((R(14)+0x180ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bda0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bdb0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53420; }
    goto L_c53418;
L_c53418:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53420;
L_c53420:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53451; }
    goto L_c53438;
L_c53438:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53451;
L_c53451:
    R(0) = LD64((R(7)+0xdd8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bdc0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5be00ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53499; }
    goto L_c53491;
L_c53491:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53499;
L_c53499:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c534ca; }
    goto L_c534b1;
L_c534b1:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c534ca;
L_c534ca:
    R(0) = LD64((R(7)+0xde0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5be20ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5be60ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53512; }
    goto L_c5350a;
L_c5350a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53512;
L_c53512:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53543; }
    goto L_c5352a;
L_c5352a:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53543;
L_c53543:
    R(0) = LD64((R(7)+0xdc8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5be80ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bec0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5358b; }
    goto L_c53583;
L_c53583:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5358bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5358b;
L_c5358b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c535bc; }
    goto L_c535a3;
L_c535a3:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c535bc;
L_c535bc:
    R(0) = LD64((R(7)+0xdd0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bee0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bf20ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53604; }
    goto L_c535fc;
L_c535fc:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53604;
L_c53604:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53635; }
    goto L_c5361c;
L_c5361c:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53635;
L_c53635:
    R(0) = LD64((R(7)+0xac8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bf40ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bf80ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5367d; }
    goto L_c53675;
L_c53675:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5367dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5367d;
L_c5367d:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c536ae; }
    goto L_c53695;
L_c53695:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c536ae;
L_c536ae:
    R(0) = LD64((R(7)+0x2a0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bfa0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5bfe0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c536f6; }
    goto L_c536ee;
L_c536ee:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc536f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c536f6;
L_c536f6:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53727; }
    goto L_c5370e;
L_c5370e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53727;
L_c53727:
    R(0) = LD64((R(7)+0x240ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c000ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c040ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5376f; }
    goto L_c53767;
L_c53767:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5376full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5376f;
L_c5376f:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c537a0; }
    goto L_c53787;
L_c53787:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c537a0;
L_c537a0:
    R(0) = LD64((R(7)+0x248ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c060ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c0a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c537e8; }
    goto L_c537e0;
L_c537e0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc537e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c537e8;
L_c537e8:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53819; }
    goto L_c53800;
L_c53800:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53819;
L_c53819:
    R(0) = LD64((R(14)+0x170ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5bb40ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5385a; }
    goto L_c53852;
L_c53852:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5385aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5385a;
L_c5385a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5388b; }
    goto L_c53872;
L_c53872:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5388b;
L_c5388b:
    R(0) = LD64((R(14)+0x118ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c0c0ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c100ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5c120ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c538da; }
    goto L_c538d2;
L_c538d2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc538daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c538da;
L_c538da:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5390b; }
    goto L_c538f2;
L_c538f2:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5390b;
L_c5390b:
    R(0) = LD64((R(14)+0x128ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c220ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c260ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5c280ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5395a; }
    goto L_c53952;
L_c53952:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5395aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5395a;
L_c5395a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5398b; }
    goto L_c53972;
L_c53972:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5398b;
L_c5398b:
    R(0) = LD64((R(14)+0x178ull));
    R(12) = 0xc5c380ull;
    R(6) = LD64((R(3)+0x10ull));
    R(13) = 0xc5c3c0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c3e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), 0x2000000ull);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c539dd; }
    goto L_c539d5;
L_c539d5:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc539ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c539dd;
L_c539dd:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53a0e; }
    goto L_c539f5;
L_c539f5:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53a0e;
L_c53a0e:
    R(0) = LD64((R(7)+0xde8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c4e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c520ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53a56; }
    goto L_c53a4e;
L_c53a4e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53a56;
L_c53a56:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53a87; }
    goto L_c53a6e;
L_c53a6e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53a87;
L_c53a87:
    R(0) = LD64((R(7)+0xad0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c540ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c580ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53acf; }
    goto L_c53ac7;
L_c53ac7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53acfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53acf;
L_c53acf:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53b00; }
    goto L_c53ae7;
L_c53ae7:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53b00;
L_c53b00:
    R(0) = LD64((R(7)+0xad8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c5a0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c5e0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53b48; }
    goto L_c53b40;
L_c53b40:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53b48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53b48;
L_c53b48:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53b79; }
    goto L_c53b60;
L_c53b60:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53b79;
L_c53b79:
    R(0) = LD64((R(7)+0x520ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c600ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c640ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53bc1; }
    goto L_c53bb9;
L_c53bb9:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53bc1;
L_c53bc1:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53bf2; }
    goto L_c53bd9;
L_c53bd9:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53bf2;
L_c53bf2:
    R(0) = LD64((R(7)+0x2a8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c660ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c6a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53c3a; }
    goto L_c53c32;
L_c53c32:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53c3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53c3a;
L_c53c3a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53c6b; }
    goto L_c53c52;
L_c53c52:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53c6b;
L_c53c6b:
    R(0) = LD64((R(7)+0x4c0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c6c0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c700ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53cb3; }
    goto L_c53cab;
L_c53cab:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53cb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53cb3;
L_c53cb3:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53ce4; }
    goto L_c53ccb;
L_c53ccb:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53ce4;
L_c53ce4:
    R(0) = LD64((R(7)+0xab8ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c720ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c760ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53d2c; }
    goto L_c53d24;
L_c53d24:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53d2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53d2c;
L_c53d2c:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53d5d; }
    goto L_c53d44;
L_c53d44:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53d5d;
L_c53d5d:
    R(0) = LD64((R(7)+0xc20ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c780ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c7c0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53da5; }
    goto L_c53d9d;
L_c53d9d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53da5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53da5;
L_c53da5:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53dd6; }
    goto L_c53dbd;
L_c53dbd:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53dd6;
L_c53dd6:
    R(0) = LD64((R(7)+0x458ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c7e0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c820ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53e1e; }
    goto L_c53e16;
L_c53e16:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53e1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53e1e;
L_c53e1e:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53e4f; }
    goto L_c53e36;
L_c53e36:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53e4f;
L_c53e4f:
    R(0) = LD64((R(7)+0x160ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c840ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c870ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53e97; }
    goto L_c53e8f;
L_c53e8f:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53e97;
L_c53e97:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53ec8; }
    goto L_c53eaf;
L_c53eaf:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53ec8;
L_c53ec8:
    R(0) = LD64((R(7)+0x438ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c8a0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c8d0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53f10; }
    goto L_c53f08;
L_c53f08:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53f10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53f10;
L_c53f10:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53f41; }
    goto L_c53f28;
L_c53f28:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53f41;
L_c53f41:
    R(0) = LD64((R(7)+0xae0ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c900ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c930ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c53f89; }
    goto L_c53f81;
L_c53f81:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc53f89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c53f89;
L_c53f89:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c53fba; }
    goto L_c53fa1;
L_c53fa1:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c53fba;
L_c53fba:
    R(0) = LD64((R(14)+0x168ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c960ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5c9a0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5c9c0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c54009; }
    goto L_c54001;
L_c54001:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc54009ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54009;
L_c54009:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5403a; }
    goto L_c54021;
L_c54021:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5403a;
L_c5403a:
    R(0) = LD64((R(14)+0x100ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5c3e0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffe0ull), R(13));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5407b; }
    goto L_c54073;
L_c54073:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5407bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5407b;
L_c5407b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c540ac; }
    goto L_c54093;
L_c54093:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c540ac;
L_c540ac:
    R(0) = LD64((R(14)+0x108ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5cac0ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5cb00ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5cb20ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c540fb; }
    goto L_c540f3;
L_c540f3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc540fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c540fb;
L_c540fb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5412c; }
    goto L_c54113;
L_c54113:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5412c;
L_c5412c:
    R(0) = LD64((R(14)+0x110ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5cc20ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5cc60ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5cc80ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c5417b; }
    goto L_c54173;
L_c54173:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5417bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5417b;
L_c5417b:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c541ac; }
    goto L_c54193;
L_c54193:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c541ac;
L_c541ac:
    R(0) = LD64((R(14)+0x198ull));
    R(6) = LD64((R(3)+0x10ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(0) = 0xc5cd80ull;
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5cdc0ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5cde0ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c541fb; }
    goto L_c541f3;
L_c541f3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc541fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c541fb;
L_c541fb:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5422c; }
    goto L_c54213;
L_c54213:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c5422c;
L_c5422c:
    R(1) = LD64(0x21cbfe8ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c542b7; }
    goto L_c54238;
L_c54238:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc54242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(6) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)));
    R(0) = 0xc5cee0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5cf60ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = LD64((R(3)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_c54286; }
    goto L_c5427e;
L_c5427e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc54286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54286;
L_c54286:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0xffffffffffffffffull);
    R(2) = (R(2)+R(2)*4);
    ST64((R(3)+0x10ull), R(6));
    R(2) = (R(0)+R(2)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c542b7; }
    goto L_c5429e;
L_c5429e:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    goto L_c542b7;
L_c542b7:
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    R(0) = 0xc584e0ull;
    ST64((R(3)+0x20ull), R(0));
    R(11) = (R(4)+0x60ull);
    R(6) = LD64((R(11)+0x40ull));
    R(0) = 0xc585b0ull;
    ST64((R(3)+0x28ull), R(0));
    R(0) = LD64((R(7)+0x568ull));
    R(7) = LD64((R(11)+0x48ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc5cfe0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5d030ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5d080ull;
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5d1c0ull;
    XST((R(3)+0x80ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0xc5d2f0ull;
    XST((R(3)+0x90ull), x1_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xa0ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5d340ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    XST((R(3)+0x30ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x40ull), x1_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x50ull), x0_, 8);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0x58ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint8_t)R(15));
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0x68ull), x1_, 16);
    STS64((R(5)+0xffffffffffffffe8ull), R(15));
    XST((R(3)+0x78ull), x0_, 8);
    R(0) = LD64((R(14)+0x120ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0xc5d410ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = 0xc5d420ull;
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(15));
    XST((R(3)+0xa8ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffff4ull), 0x1ull);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 8);
    XST((R(3)+0xb8ull), x1_, 16);
    XST((R(3)+0xc8ull), x0_, 8);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c54410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c54410:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0x67ull), 0x3ull);
    R(3) = R(9);
    R(7) = R(8);
    R(15) = R(1);
    { uint64_t a_ = LD64((R(9))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54461; }
    goto L_c5443f;
L_c5443f:
    STS64((R(5)+0xffffffffffffff9full), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5444d; }
    goto L_c54448;
L_c54448:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_c5445e;
L_c5444d:
    R(8) = (R(5)+0xffffffffffffff9full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xc5445aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c49df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_c5445e;
L_c5445e:
    ST64((R(3)), R(0));
    goto L_c54461;
L_c54461:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c544c3; }
    goto L_c54469;
L_c54469:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(9) = (R(8)+0x18ull);
    R(2) = R(9);
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54495; }
    goto L_c54481;
L_c54481:
    { uint64_t a_ = LD8((R(2))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5448c; }
    goto L_c54486;
L_c54486:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54495; }
    goto L_c5448c;
L_c5448c:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc54493ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c54481; }
    goto L_c54495;
L_c54495:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0xcccccccccccccccdull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c544c3; }
    goto L_c544af;
L_c544af:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(8)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c544c6; }
    goto L_c544c3;
L_c544c3:
    R(0) = R(12);
    goto L_c544c6;
L_c544c6:
    x0_ = XLDS(0x1f6e610ull, 16);
    STS64((R(5)+0x7full), R(0));
    STS64((R(5)+0x77ull), R(12));
    STS64((R(5)+0xffffffffffffffafull), R(12));
    STS32((R(5)+0xffffffffffffffb7ull), 0x4bull);
    STS64((R(5)+0xffffffffffffffcfull), R(12));
    STS16((R(5)+0xffffffffffffffd7ull), 0x100ull);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54655; }
    goto L_c544f9;
L_c544f9:
    R(0) = LD64(0x21ccf48ull);
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xf0ull), R(14));
    STS64((R(4)+0x40ull), R(7));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(7));
    R(14) = LD64((R(1)+0x18ull));
    R(4) -= 8; STS64(R(4), 0xc54526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS16((R(5)+0x67ull)));
    R(9) = (R(5)+0xffffffffffffffafull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(8) = R(7);
    STS16((R(5)+0xffffffffffffff8full), (uint64_t)(uint16_t)R(1));
    R(6) = R(0);
    R(2) = LD64((R(0)+0x4a0ull));
    R(1) = LD64((R(0)+0x4b0ull));
    STS8((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(14));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc54567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x21ccb98ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc54573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c545f7; }
    goto L_c5457b;
L_c5457b:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x540ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c545f7; }
    goto L_c54584;
L_c54584:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0xce8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c545f7; }
    goto L_c5458d;
L_c5458d:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x568ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c545f7; }
    goto L_c54596;
L_c54596:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc5459eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c23910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c545f7; }
    goto L_c545a2;
L_c545a2:
    R(0) = LD64(0x2163be8ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = LD64(0x21ccbc0ull);
    R(1) = R(3);
    R(2) = LD64((R(0)+0x138ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0xc545c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c545f7; }
    goto L_c545c4;
L_c545c4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0xffffffffffffffafull);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffffull), R(3));
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 8);
    XSTS((R(5)+0x1full), x0_, 8);
    XSTS((R(5)+0xfull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xc545f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c545f7;
L_c545f7:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc5460cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x4a0ull));
    R(9) = (R(5)+0xffffffffffffffafull);
    R(1) = LD64((R(6)+0x4a8ull));
    R(8) = R(7);
    STS32((R(4)+0x38ull), 0x2ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc5463dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xf0ull));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(6) = LDS64((R(4)+0xf8ull));
    STS64((R(5)+0x7full), R(0));
    goto L_c54655;
L_c54655:
    R(0) = LDS64((R(5)+0x6full));
    R(1) = (R(4)+0x40ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffdfull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(0) = (R(5)+0x6full);
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS32((R(5)+0xfffffffffffffff7ull), 0xffffffffull);
    STS64((R(4)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc54694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c546b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffafull);
    R(4) -= 8; STS64(R(4), 0xc5469dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c546b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_c546b0:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe58ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e2a0ull, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(15) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x30ull);
    ST8((R(0)+0x30ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x2ull);
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x48ull), R(12));
    STS32((R(4)+0x50ull), 0x4bull);
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x70ull), R(12));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(12));
    ST32((R(5)+0xffffffffffffff90ull), 0x4bull);
    ST64((R(5)+0xffffffffffffff98ull), R(12));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(12));
    ST64((R(5)+0xffffffffffffffb0ull), R(12));
    ST32((R(5)+0xffffffffffffffb8ull), 0x9eull);
    STS64((R(4)+0x40ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    R(4) -= 8; STS64(R(4), 0xc54758ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(15)+0x10ull));
    R(1) = LD64((R(0)+0x568ull));
    R(0) = LD64((R(15)+0x8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    ST64((R(5)+0xfffffffffffffff0ull), R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(15)));
    ST64((R(5)+0xffffffffffffffe0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc547a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54b3c; }
    goto L_c547ac;
L_c547ac:
    R(6) = LD64((R(15)));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(5)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(6)+0x38ull));
    R(0) = LD64((R(6)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c547d3; }
    goto L_c547ca;
L_c547ca:
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x38ull), r_);
    }
    goto L_c547e9;
L_c547d3:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x1c0ull);
    R(1) = (R(6)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc547e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c547e9;
L_c547e9:
    R(0) = (uint32_t)(LD32((R(5)+0x1c0ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c548b9; }
    goto L_c547fc;
L_c547fc:
    R(9) = LD64((R(6)));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(4)+0x30ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(12));
    ST32((R(5)+0xffffffffffffffc8ull), 0x4bull);
    ST64((R(5)+0xffffffffffffffd0ull), R(12));
    ST64((R(5)+0xffffffffffffffd8ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc54824ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c7f5d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x38ull));
    R(0) = LD64((R(6)+0x48ull));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_c54847; }
    goto L_c5483e;
L_c5483e:
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(6)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x38ull), r_);
    }
    goto L_c5485d;
L_c54847:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x1b8ull);
    R(1) = (R(6)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc5485dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5485d;
L_c5485d:
    R(3) = LD64((R(5)+0xffffffffffffffc0ull));
    R(0) = LD64((R(5)+0xffffffffffffffd0ull));
    R(1) = (R(0)+R(0)*4);
    R(14) = (R(3)+R(1)*8);
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54886; }
    goto L_c54872;
L_c54872:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5487dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c79030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc54884ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c54872; }
    goto L_c54886;
L_c54886:
    R(0) = (uint32_t)(LD32((R(6)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_c548b0; }
    goto L_c54896;
L_c54896:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(5)+0x1b8ull);
    R(1) = (R(6)+0x38ull);
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0xc548b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c548b0;
L_c548b0:
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0xc548b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c548b9;
L_c548b9:
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c548e9; }
    goto L_c548c0;
L_c548c0:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c548e9; }
    goto L_c548ca;
L_c548ca:
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc548d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ab6120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c548e1; }
    goto L_c548dc;
L_c548dc:
    R(4) -= 8; STS64(R(4), 0xc548e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c548e1;
L_c548e1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc548e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c548e9;
L_c548e9:
    { uint64_t a_ = LDS64((R(4)+0x48ull)), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5490e; }
    goto L_c548f0;
L_c548f0:
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    STS64((R(4)+0x58ull), R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5490e; }
    goto L_c54900;
L_c54900:
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x60ull), 0x1ull);
    goto L_c5490e;
L_c5490e:
    R(14) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54969; }
    goto L_c54918;
L_c54918:
    R(7) = LD64((R(14)));
    R(3) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54955; }
    goto L_c54925;
L_c54925:
    goto L_c54930;
L_c54930:
    R(8) = LD64((R(3)+0x10ull));
    R(2) = R(14);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc5493full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ab2740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(3);
    R(2) = (uint32_t)(0x38ull);
    R(3) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0xc5494full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc54953ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c54930; }
    goto L_c54955;
L_c54955:
    ST64((R(7)+0x8ull), R(7));
    ST64((R(7)), R(7));
    ST64((R(7)+0x10ull), R(7));
    ST64((R(14)+0x8ull), R(12));
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c54969;
L_c54969:
    R(0) = LD64((R(15)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54b41; }
    goto L_c54976;
L_c54976:
    R(6) = LD64((R(15)+0x18ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(6) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54b41; }
    goto L_c5498a;
L_c5498a:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(3) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c549cb; }
    goto L_c549a3;
L_c549a3:
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c549b5; }
    goto L_c549a9;
L_c549a9:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc549b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c4cff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c549b5;
L_c549b5:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc549c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c549a3; }
    goto L_c549c2;
L_c549c2:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c549cb;
L_c549cb:
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(7) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54b1b; }
    goto L_c549e4;
L_c549e4:
    XSTS((R(4)+0x260ull), x6_, 16);
    goto L_c549f0;
L_c549f0:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54afd; }
    goto L_c549fa;
L_c549fa:
    x6_ = XLD((R(7)), 16);
    R(3) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+0x10ull), 16);
    ST32((R(5)+0x120ull), (uint64_t)(uint32_t)R(12));
    R(2) = (R(5)+0x130ull);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x128ull), R(12));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x130ull), R(12));
    XST((R(5)), x6_, 16);
    ST64((R(5)+0x148ull), R(12));
    XST((R(5)+0x10ull), x0_, 16);
    ST64((R(5)+0x150ull), R(12));
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc54a6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x128ull), R(3));
    R(2) = (R(5)+0x130ull);
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x148ull), R(12));
    ST64((R(5)+0x150ull), R(12));
    ST16((R(5)+0x158ull), 0x101ull);
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(12));
    ST64((R(5)+0x138ull), R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54abf; }
    goto L_c54aac;
L_c54aac:
    R(8) = LD64((R(5)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc54ab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x138ull), R(12));
    goto L_c54ad7;
L_c54abf:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x18ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x138ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc54ad7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c54ad7;
L_c54ad7:
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x158ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(2) = (R(5)+0x20ull);
    R(1) = (R(5)+0x30ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xc54af9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c24350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c54afd;
L_c54afd:
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc54b08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c549f0; }
    goto L_c54b0e;
L_c54b0e:
    R(14) = LDS64((R(4)+0x68ull));
    x6_ = XLDS((R(4)+0x260ull), 16);
    goto L_c54b1b;
L_c54b1b:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54b41; }
    goto L_c54b20;
L_c54b20:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(5)+0xffffffffffffff98ull), R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54b41; }
    goto L_c54b2e;
L_c54b2e:
    ST64((R(5)+0xffffffffffffff88ull), R(12));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    goto L_c54b41;
L_c54b3c:
    R(14) = LDS64((R(4)+0x68ull));
    goto L_c54b41;
L_c54b41:
    R(0) = LD64((R(15)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54b64; }
    goto L_c54b56;
L_c54b56:
    ST64((R(0)+0x10ull), R(12));
    R(14) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x40ull), R(12));
    goto L_c54b64;
L_c54b64:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54c46; }
    goto L_c54b6d;
L_c54b6d:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc54b75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ac9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64(0x21cbb60ull);
    R(1) = R(7);
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54c19; }
    goto L_c54b8c;
L_c54b8c:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc54b96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc54ba6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54c46; }
    goto L_c54bae;
L_c54bae:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54bc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54c16; }
    goto L_c54bcb;
L_c54bcb:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1b0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc54bdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1b0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54c02; }
    goto L_c54bee;
L_c54bee:
    R(8) = (uint32_t)(LD32((R(7)+0x364cull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54c00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54c46;
L_c54c02:
    R(8) = (uint32_t)(LD32((R(7)+0x3650ull)));
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54c14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54c46;
L_c54c16:
    R(1) = R(7);
    goto L_c54c19;
L_c54c19:
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0xc54c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54c35; }
    goto L_c54c26;
L_c54c26:
    R(8) = LD64((R(0)));
    R(2) = R(14);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc54c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c54c46;
L_c54c35:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54c46; }
    goto L_c54c3e;
L_c54c3e:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xc54c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54c46;
L_c54c46:
    R(7) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0x270ull));
    STS64((R(4)+0x68ull), R(12));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d3a; }
    goto L_c54c61;
L_c54c61:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54c69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_842120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d0d; }
    goto L_c54c80;
L_c54c80:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc54c8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc54c9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54d3a; }
    goto L_c54ca2;
L_c54ca2:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc54cb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d0a; }
    goto L_c54cbf;
L_c54cbf:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1c8ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc54cd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1c8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54cf6; }
    goto L_c54ce2;
L_c54ce2:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc54cf4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54d3a;
L_c54cf6:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc54d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54d3a;
L_c54d0a:
    R(1) = R(6);
    goto L_c54d0d;
L_c54d0d:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d29; }
    goto L_c54d1a;
L_c54d1a:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc54d27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c54d3a;
L_c54d29:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d3a; }
    goto L_c54d32;
L_c54d32:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54d3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54d3a;
L_c54d3a:
    R(6) = LDS64((R(4)+0x278ull));
    STS64((R(4)+0x70ull), R(12));
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54dca; }
    goto L_c54d4e;
L_c54d4e:
    R(3) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54dc6; }
    goto L_c54d57;
L_c54d57:
    R(7) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d9c; }
    goto L_c54d60;
L_c54d60:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(7)));
    R(0) = 0x1f0ccf8ull;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54d87; }
    goto L_c54d77;
L_c54d77:
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc54d87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54d87;
L_c54d87:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54d9c;
L_c54d9c:
    R(1) = R(3);
    ST64((R(3)+0x18ull), R(12));
    R(4) -= 8; STS64(R(4), 0xc54da8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc54db1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc54dc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c54dc6;
L_c54dc6:
    ST64((R(5)+0xffffffffffffff80ull), R(12));
    goto L_c54dca;
L_c54dca:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54df2; }
    goto L_c54dd3;
L_c54dd3:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccae8ull); R(4) -= 8; STS64(R(4), 0xc54ddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc54deeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0xffffffffffffffb0ull), R(12));
    goto L_c54df2;
L_c54df2:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0xc54dfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc54e05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_c54e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c54e20:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0x67ull), 0x1ull);
    R(3) = R(9);
    R(7) = R(8);
    R(15) = R(1);
    { uint64_t a_ = LD64((R(9))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54e71; }
    goto L_c54e4f;
L_c54e4f:
    STS64((R(5)+0xffffffffffffff9full), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54e5d; }
    goto L_c54e58;
L_c54e58:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_c54e6e;
L_c54e5d:
    R(8) = (R(5)+0xffffffffffffff9full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xc54e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c49df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_c54e6e;
L_c54e6e:
    ST64((R(3)), R(0));
    goto L_c54e71;
L_c54e71:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54ed3; }
    goto L_c54e79;
L_c54e79:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(9) = (R(8)+0x18ull);
    R(2) = R(9);
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54ea5; }
    goto L_c54e91;
L_c54e91:
    { uint64_t a_ = LD8((R(2))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54e9c; }
    goto L_c54e96;
L_c54e96:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c54ea5; }
    goto L_c54e9c;
L_c54e9c:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc54ea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c54e91; }
    goto L_c54ea5;
L_c54ea5:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0xcccccccccccccccdull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c54ed3; }
    goto L_c54ebf;
L_c54ebf:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(8)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c54ed6; }
    goto L_c54ed3;
L_c54ed3:
    R(0) = R(12);
    goto L_c54ed6;
L_c54ed6:
    x0_ = XLDS(0x1f6e610ull, 16);
    STS64((R(5)+0x7full), R(0));
    STS64((R(5)+0x77ull), R(12));
    STS64((R(5)+0xffffffffffffffafull), R(12));
    STS32((R(5)+0xffffffffffffffb7ull), 0x4bull);
    STS64((R(5)+0xffffffffffffffcfull), R(12));
    STS16((R(5)+0xffffffffffffffd7ull), 0x100ull);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55065; }
    goto L_c54f09;
L_c54f09:
    R(0) = LD64(0x21ccf48ull);
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xf0ull), R(14));
    STS64((R(4)+0x40ull), R(7));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(7));
    R(14) = LD64((R(1)+0x8ull));
    R(4) -= 8; STS64(R(4), 0xc54f36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS16((R(5)+0x67ull)));
    R(9) = (R(5)+0xffffffffffffffafull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(8) = R(7);
    STS16((R(5)+0xffffffffffffff8full), (uint64_t)(uint16_t)R(1));
    R(6) = R(0);
    R(2) = LD64((R(0)+0x4a0ull));
    R(1) = LD64((R(0)+0x4b0ull));
    STS8((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(14));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc54f77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x21ccb98ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc54f83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55007; }
    goto L_c54f8b;
L_c54f8b:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x540ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55007; }
    goto L_c54f94;
L_c54f94:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0xce8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55007; }
    goto L_c54f9d;
L_c54f9d:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x568ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55007; }
    goto L_c54fa6;
L_c54fa6:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc54faeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c23910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55007; }
    goto L_c54fb2;
L_c54fb2:
    R(0) = LD64(0x2163be8ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = LD64(0x21ccbc0ull);
    R(1) = R(3);
    R(2) = LD64((R(0)+0x138ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0xc54fd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55007; }
    goto L_c54fd4;
L_c54fd4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0xffffffffffffffafull);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffffull), R(3));
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 8);
    XSTS((R(5)+0x1full), x0_, 8);
    XSTS((R(5)+0xfull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xc55007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55007;
L_c55007:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc5501cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x4a0ull));
    R(9) = (R(5)+0xffffffffffffffafull);
    R(1) = LD64((R(6)+0x4a8ull));
    R(8) = R(7);
    STS32((R(4)+0x38ull), 0x2ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc5504dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xf0ull));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(6) = LDS64((R(4)+0xf8ull));
    STS64((R(5)+0x7full), R(0));
    goto L_c55065;
L_c55065:
    R(0) = LDS64((R(5)+0x6full));
    R(1) = (R(4)+0x40ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffdfull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(0) = (R(5)+0x6full);
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS32((R(5)+0xfffffffffffffff7ull), 0xffffffffull);
    STS64((R(4)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc550a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c550c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffafull);
    R(4) -= 8; STS64(R(4), 0xc550adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c550c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_c550c0:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e2a0ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(14) = R(1);
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x30ull);
    ST8((R(0)+0x30ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x2ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x48ull), R(15));
    STS32((R(4)+0x50ull), 0x4bull);
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x70ull), R(15));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(15));
    ST32((R(5)+0xffffffffffffff90ull), 0x4bull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST32((R(5)+0xffffffffffffffb8ull), 0x9eull);
    STS64((R(4)+0x40ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    R(4) -= 8; STS64(R(4), 0xc55164ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(0)+0x568ull));
    R(0) = LD64((R(14)+0x8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(14)));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc551aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55389; }
    goto L_c551b8;
L_c551b8:
    R(2) = LD64((R(14)));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc551c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55389; }
    goto L_c551d2;
L_c551d2:
    R(6) = LD64((R(14)+0x18ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(6) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55389; }
    goto L_c551e6;
L_c551e6:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(3) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55223; }
    goto L_c551ff;
L_c551ff:
    goto L_c55200;
L_c55200:
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55212; }
    goto L_c55206;
L_c55206:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5520eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c4cff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c55212;
L_c55212:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc5521dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c55200; }
    goto L_c5521f;
L_c5521f:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    goto L_c55223;
L_c55223:
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(7) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5536a; }
    goto L_c5523c;
L_c5523c:
    XSTS((R(4)+0x250ull), x6_, 16);
    goto L_c55244;
L_c55244:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55351; }
    goto L_c5524e;
L_c5524e:
    x6_ = XLD((R(7)), 16);
    R(3) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+0x10ull), 16);
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x120ull);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x118ull), R(15));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x120ull), R(15));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    ST64((R(5)+0x138ull), R(15));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    ST64((R(5)+0x140ull), R(15));
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc552c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x118ull), R(3));
    R(2) = (R(5)+0x120ull);
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x138ull), R(15));
    ST64((R(5)+0x140ull), R(15));
    ST16((R(5)+0x148ull), 0x101ull);
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0x128ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55313; }
    goto L_c55300;
L_c55300:
    R(8) = LD64((R(5)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc5530aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x128ull), R(15));
    goto L_c5532b;
L_c55313:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x128ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc5532bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5532b;
L_c5532b:
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x148ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5));
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xc5534dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c24350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c55351;
L_c55351:
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc5535cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c55244; }
    goto L_c55362;
L_c55362:
    x6_ = XLDS((R(4)+0x250ull), 16);
    goto L_c5536a;
L_c5536a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55389; }
    goto L_c5536f;
L_c5536f:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55389; }
    goto L_c5537d;
L_c5537d:
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    goto L_c55389;
L_c55389:
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c553a7; }
    goto L_c5539e;
L_c5539e:
    ST64((R(0)+0x10ull), R(15));
    STS64((R(4)+0x40ull), R(15));
    goto L_c553a7;
L_c553a7:
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5548e; }
    goto L_c553b5;
L_c553b5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc553bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ac9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55461; }
    goto L_c553d4;
L_c553d4:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc553deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc553eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5548e; }
    goto L_c553f6;
L_c553f6:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5540bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5545e; }
    goto L_c55413;
L_c55413:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc55427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5544a; }
    goto L_c55436;
L_c55436:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5548e;
L_c5544a:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5545cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5548e;
L_c5545e:
    R(1) = R(6);
    goto L_c55461;
L_c55461:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55469ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5547d; }
    goto L_c5546e;
L_c5546e:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc5547bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5548e;
L_c5547d:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5548e; }
    goto L_c55486;
L_c55486:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5548eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5548e;
L_c5548e:
    R(7) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5557a; }
    goto L_c554a1;
L_c554a1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc554a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_842120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5554d; }
    goto L_c554c0;
L_c554c0:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc554caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc554daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5557a; }
    goto L_c554e2;
L_c554e2:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a8ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc554f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5554a; }
    goto L_c554ff;
L_c554ff:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc55513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55536; }
    goto L_c55522;
L_c55522:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55534ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5557a;
L_c55536:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55548ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5557a;
L_c5554a:
    R(1) = R(6);
    goto L_c5554d;
L_c5554d:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55569; }
    goto L_c5555a;
L_c5555a:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc55567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5557a;
L_c55569:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5557a; }
    goto L_c55572;
L_c55572:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5557aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5557a;
L_c5557a:
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556f8; }
    goto L_c5558a;
L_c5558a:
    R(7) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556f4; }
    goto L_c55597;
L_c55597:
    R(3) = LD64((R(7)+0x18ull));
    R(6) = 0x1f0ccf8ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c555dc; }
    goto L_c555a7;
L_c555a7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc555afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c555c7; }
    goto L_c555b7;
L_c555b7:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc555c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c555c7;
L_c555c7:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc555dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c555dc;
L_c555dc:
    R(3) = LD64((R(7)+0x20ull));
    ST64((R(7)+0x18ull), R(15));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5561a; }
    goto L_c555e9;
L_c555e9:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55601; }
    goto L_c555f1;
L_c555f1:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc55601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55601;
L_c55601:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc55616ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x20ull), R(15));
    goto L_c5561a;
L_c5561a:
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc55623ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556c7; }
    goto L_c5563a;
L_c5563a:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc55644ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc55654ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c556f4; }
    goto L_c5565c;
L_c5565c:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55671ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556c4; }
    goto L_c55679;
L_c55679:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1b8ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc5568dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1b8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c556b0; }
    goto L_c5569c;
L_c5569c:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc556aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c556f4;
L_c556b0:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc556c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c556f4;
L_c556c4:
    R(1) = R(6);
    goto L_c556c7;
L_c556c7:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc556cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556e3; }
    goto L_c556d4;
L_c556d4:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc556e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c556f4;
L_c556e3:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c556f4; }
    goto L_c556ec;
L_c556ec:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc556f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c556f4;
L_c556f4:
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    goto L_c556f8;
L_c556f8:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LDS64((R(4)+0x268ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55728; }
    goto L_c55709;
L_c55709:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccae8ull); R(4) -= 8; STS64(R(4), 0xc55712ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55724ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    goto L_c55728;
L_c55728:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0xc55731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc5573bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_c55750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c55750:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)));
    R(3) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS8((R(5)+0x40ull), 0x7ull);
    R(7) = R(8);
    R(12) = R(1);
    STS8((R(5)+0x41ull), CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(9))), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c557b2; }
    goto L_c5578c;
L_c5578c:
    STS64((R(4)+0x68ull), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5579b; }
    goto L_c55796;
L_c55796:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_c557af;
L_c5579b:
    R(8) = (R(4)+0x68ull);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0xc557aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c49df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(4)+0x70ull));
    goto L_c557af;
L_c557af:
    ST64((R(3)), R(0));
    goto L_c557b2;
L_c557b2:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55814; }
    goto L_c557ba;
L_c557ba:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(9) = (R(8)+0x18ull);
    R(2) = R(9);
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c557e6; }
    goto L_c557d2;
L_c557d2:
    { uint64_t a_ = LD8((R(2))), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c557dd; }
    goto L_c557d7;
L_c557d7:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c557e6; }
    goto L_c557dd;
L_c557dd:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc557e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c557d2; }
    goto L_c557e6;
L_c557e6:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0xcccccccccccccccdull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c55814; }
    goto L_c55800;
L_c55800:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(8)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55817; }
    goto L_c55814;
L_c55814:
    R(0) = R(13);
    goto L_c55817;
L_c55817:
    x0_ = XLDS(0x1f6e610ull, 16);
    STS64((R(5)+0x58ull), R(0));
    STS64((R(5)+0x50ull), R(13));
    STS64((R(4)+0x78ull), R(13));
    STS32((R(5)+0xffffffffffffff80ull), 0x4bull);
    STS64((R(5)+0xffffffffffffff98ull), R(13));
    STS16((R(5)+0xffffffffffffffa0ull), 0x100ull);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c559b6; }
    goto L_c5584b;
L_c5584b:
    R(0) = LD64(0x21ccf48ull);
    STS64((R(4)+0x100ull), R(14));
    STS64((R(4)+0xf8ull), R(15));
    STS64((R(4)+0x40ull), R(7));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(7));
    R(15) = LD64((R(1)+0x38ull));
    R(4) -= 8; STS64(R(4), 0xc55878ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS16((R(5)+0x40ull)));
    R(9) = (R(4)+0x78ull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(7);
    STS16((R(4)+0x58ull), (uint64_t)(uint16_t)R(1));
    R(14) = R(0);
    R(2) = LD64((R(0)+0x4a0ull));
    R(1) = LD64((R(0)+0x4b0ull));
    STS8((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(13));
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x60ull), R(15));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc558bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x21ccb98ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc558c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55950; }
    goto L_c558d1;
L_c558d1:
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x540ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55950; }
    goto L_c558da;
L_c558da:
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0xce8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55950; }
    goto L_c558e3;
L_c558e3:
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x568ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55950; }
    goto L_c558ec;
L_c558ec:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc558f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c23910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55950; }
    goto L_c558f8;
L_c558f8:
    R(0) = LD64(0x2163be8ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = LD64(0x21ccbc0ull);
    R(1) = R(3);
    R(2) = LD64((R(0)+0x138ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0xc55916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55950; }
    goto L_c5591a;
L_c5591a:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x50ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(4)+0x78ull);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffc8ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(3));
    x0_ = XLDS((R(4)+0x60ull), 8);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 8);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xc55950ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55950;
L_c55950:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x50ull);
    R(2) = (R(4)+0x78ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc55966ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5599d; }
    goto L_c5596b;
L_c5596b:
    R(2) = LD64((R(14)+0x4a0ull));
    R(9) = (R(4)+0x78ull);
    R(1) = LD64((R(14)+0x4a8ull));
    R(8) = R(7);
    STS32((R(4)+0x38ull), 0x2ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(13));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc5599dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5599d;
L_c5599d:
    R(15) = LDS64((R(4)+0xf8ull));
    R(0) = (R(4)+0x78ull);
    R(14) = LDS64((R(4)+0x100ull));
    STS64((R(5)+0x58ull), R(0));
    goto L_c559b6;
L_c559b6:
    R(0) = LDS64((R(5)+0x48ull));
    R(1) = (R(4)+0x40ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(5)+0x58ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0x58ull), R(0));
    STS8((R(5)+0xffffffffffffffa8ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(7));
    STS32((R(5)+0xffffffffffffffc0ull), 0xffffffffull);
    STS64((R(4)+0x40ull), R(12));
    R(4) -= 8; STS64(R(4), 0xc559f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c55a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0xc55a01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c55a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_c55a20:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e2a0ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(14) = R(1);
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x30ull);
    ST8((R(0)+0x30ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x2ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x48ull), R(15));
    STS32((R(4)+0x50ull), 0x4bull);
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x70ull), R(15));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(15));
    ST32((R(5)+0xffffffffffffff90ull), 0x4bull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST32((R(5)+0xffffffffffffffb8ull), 0x9eull);
    STS64((R(4)+0x40ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    R(4) -= 8; STS64(R(4), 0xc55ac4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(0)+0x568ull));
    R(0) = LD64((R(14)+0x8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(14)));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc55b0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55d29; }
    goto L_c55b18;
L_c55b18:
    R(3) = LD64((R(14)));
    R(2) = (R(5)+0x1b0ull);
    ST8((R(3)+0x65ull), (uint64_t)(uint8_t)R(15));
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(3)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc55b3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ca85a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(3)+0x50ull));
    R(2) = R(3);
    R(1) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc55b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c7fc40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(3)+0x50ull)), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x50ull), r_);
    }
    R(0) = LD64((R(3)+0x50ull));
    R(1) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    R(0) = LD64((R(14)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55d29; }
    goto L_c55b72;
L_c55b72:
    R(6) = LD64((R(14)+0x18ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(6) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55d29; }
    goto L_c55b86;
L_c55b86:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(3) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55bc3; }
    goto L_c55b9f;
L_c55b9f:
    goto L_c55ba0;
L_c55ba0:
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55bb2; }
    goto L_c55ba6;
L_c55ba6:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc55baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c4cff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c55bb2;
L_c55bb2:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc55bbdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c55ba0; }
    goto L_c55bbf;
L_c55bbf:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    goto L_c55bc3;
L_c55bc3:
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(7) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55d0a; }
    goto L_c55bdc;
L_c55bdc:
    XSTS((R(4)+0x250ull), x6_, 16);
    goto L_c55be4;
L_c55be4:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55cf1; }
    goto L_c55bee;
L_c55bee:
    x6_ = XLD((R(7)), 16);
    R(3) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+0x10ull), 16);
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x120ull);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x118ull), R(15));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x120ull), R(15));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    ST64((R(5)+0x138ull), R(15));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    ST64((R(5)+0x140ull), R(15));
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc55c63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x118ull), R(3));
    R(2) = (R(5)+0x120ull);
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x138ull), R(15));
    ST64((R(5)+0x140ull), R(15));
    ST16((R(5)+0x148ull), 0x101ull);
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0x128ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55cb3; }
    goto L_c55ca0;
L_c55ca0:
    R(8) = LD64((R(5)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc55caaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x128ull), R(15));
    goto L_c55ccb;
L_c55cb3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x128ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc55ccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c55ccb;
L_c55ccb:
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x148ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5));
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xc55cedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c24350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c55cf1;
L_c55cf1:
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc55cfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c55be4; }
    goto L_c55d02;
L_c55d02:
    x6_ = XLDS((R(4)+0x250ull), 16);
    goto L_c55d0a;
L_c55d0a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55d29; }
    goto L_c55d0f;
L_c55d0f:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55d29; }
    goto L_c55d1d;
L_c55d1d:
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    goto L_c55d29;
L_c55d29:
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55d47; }
    goto L_c55d3e;
L_c55d3e:
    ST64((R(0)+0x10ull), R(15));
    STS64((R(4)+0x40ull), R(15));
    goto L_c55d47;
L_c55d47:
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55e2e; }
    goto L_c55d55;
L_c55d55:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55d5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ac9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55e01; }
    goto L_c55d74;
L_c55d74:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc55d7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc55d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55e2e; }
    goto L_c55d96;
L_c55d96:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55dabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55dfe; }
    goto L_c55db3;
L_c55db3:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc55dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55dea; }
    goto L_c55dd6;
L_c55dd6:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55de8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55e2e;
L_c55dea:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55dfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55e2e;
L_c55dfe:
    R(1) = R(6);
    goto L_c55e01;
L_c55e01:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55e1d; }
    goto L_c55e0e;
L_c55e0e:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc55e1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c55e2e;
L_c55e1d:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55e2e; }
    goto L_c55e26;
L_c55e26:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55e2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55e2e;
L_c55e2e:
    R(7) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55f1a; }
    goto L_c55e41;
L_c55e41:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_842120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55eed; }
    goto L_c55e60;
L_c55e60:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc55e6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc55e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55f1a; }
    goto L_c55e82;
L_c55e82:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a8ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55eea; }
    goto L_c55e9f;
L_c55e9f:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc55eb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c55ed6; }
    goto L_c55ec2;
L_c55ec2:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55ed4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55f1a;
L_c55ed6:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc55ee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55f1a;
L_c55eea:
    R(1) = R(6);
    goto L_c55eed;
L_c55eed:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55ef5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55f09; }
    goto L_c55efa;
L_c55efa:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc55f07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c55f1a;
L_c55f09:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55f1a; }
    goto L_c55f12;
L_c55f12:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc55f1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55f1a;
L_c55f1a:
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56098; }
    goto L_c55f2a;
L_c55f2a:
    R(7) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56094; }
    goto L_c55f37;
L_c55f37:
    R(3) = LD64((R(7)+0x18ull));
    R(6) = 0x1f0ccf8ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55f7c; }
    goto L_c55f47;
L_c55f47:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc55f4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55f67; }
    goto L_c55f57;
L_c55f57:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc55f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55f67;
L_c55f67:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc55f7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55f7c;
L_c55f7c:
    R(3) = LD64((R(7)+0x20ull));
    ST64((R(7)+0x18ull), R(15));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55fba; }
    goto L_c55f89;
L_c55f89:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c55fa1; }
    goto L_c55f91;
L_c55f91:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc55fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c55fa1;
L_c55fa1:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc55fb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x20ull), R(15));
    goto L_c55fba;
L_c55fba:
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc55fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56067; }
    goto L_c55fda;
L_c55fda:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc55fe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc55ff4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56094; }
    goto L_c55ffc;
L_c55ffc:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56011ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56064; }
    goto L_c56019;
L_c56019:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1b8ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc5602dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1b8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56050; }
    goto L_c5603c;
L_c5603c:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5604eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56094;
L_c56050:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56094;
L_c56064:
    R(1) = R(6);
    goto L_c56067;
L_c56067:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5606full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56083; }
    goto L_c56074;
L_c56074:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc56081ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c56094;
L_c56083:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56094; }
    goto L_c5608c;
L_c5608c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc56094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56094;
L_c56094:
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    goto L_c56098;
L_c56098:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LDS64((R(4)+0x268ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c560c8; }
    goto L_c560a9;
L_c560a9:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccae8ull); R(4) -= 8; STS64(R(4), 0xc560b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc560c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    goto L_c560c8;
L_c560c8:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0xc560d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc560dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_c560f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c560f0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0x67ull), 0x6ull);
    R(3) = R(9);
    R(7) = R(8);
    R(15) = R(1);
    { uint64_t a_ = LD64((R(9))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56141; }
    goto L_c5611f;
L_c5611f:
    STS64((R(5)+0xffffffffffffff9full), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5612d; }
    goto L_c56128;
L_c56128:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_c5613e;
L_c5612d:
    R(8) = (R(5)+0xffffffffffffff9full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xc5613aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c49df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_c5613e;
L_c5613e:
    ST64((R(3)), R(0));
    goto L_c56141;
L_c56141:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c561a3; }
    goto L_c56149;
L_c56149:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(9) = (R(8)+0x18ull);
    R(2) = R(9);
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56175; }
    goto L_c56161;
L_c56161:
    { uint64_t a_ = LD8((R(2))), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5616c; }
    goto L_c56166;
L_c56166:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56175; }
    goto L_c5616c;
L_c5616c:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc56173ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c56161; }
    goto L_c56175;
L_c56175:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0xcccccccccccccccdull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c561a3; }
    goto L_c5618f;
L_c5618f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(8)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c561a6; }
    goto L_c561a3;
L_c561a3:
    R(0) = R(12);
    goto L_c561a6;
L_c561a6:
    x0_ = XLDS(0x1f6e610ull, 16);
    STS64((R(5)+0x7full), R(0));
    STS64((R(5)+0x77ull), R(12));
    STS64((R(5)+0xffffffffffffffafull), R(12));
    STS32((R(5)+0xffffffffffffffb7ull), 0x4bull);
    STS64((R(5)+0xffffffffffffffcfull), R(12));
    STS16((R(5)+0xffffffffffffffd7ull), 0x100ull);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56335; }
    goto L_c561d9;
L_c561d9:
    R(0) = LD64(0x21ccf48ull);
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xf0ull), R(14));
    STS64((R(4)+0x40ull), R(7));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(7));
    R(14) = LD64((R(1)+0x30ull));
    R(4) -= 8; STS64(R(4), 0xc56206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS16((R(5)+0x67ull)));
    R(9) = (R(5)+0xffffffffffffffafull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(8) = R(7);
    STS16((R(5)+0xffffffffffffff8full), (uint64_t)(uint16_t)R(1));
    R(6) = R(0);
    R(2) = LD64((R(0)+0x4a0ull));
    R(1) = LD64((R(0)+0x4b0ull));
    STS8((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(14));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc56247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x21ccb98ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc56253ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c562d7; }
    goto L_c5625b;
L_c5625b:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x540ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c562d7; }
    goto L_c56264;
L_c56264:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0xce8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c562d7; }
    goto L_c5626d;
L_c5626d:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x568ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c562d7; }
    goto L_c56276;
L_c56276:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc5627eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c23910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c562d7; }
    goto L_c56282;
L_c56282:
    R(0) = LD64(0x2163be8ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = LD64(0x21ccbc0ull);
    R(1) = R(3);
    R(2) = LD64((R(0)+0x138ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0xc562a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c562d7; }
    goto L_c562a4;
L_c562a4:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0xffffffffffffffafull);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffffull), R(3));
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 8);
    XSTS((R(5)+0x1full), x0_, 8);
    XSTS((R(5)+0xfull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xc562d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c562d7;
L_c562d7:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc562ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x4a0ull));
    R(9) = (R(5)+0xffffffffffffffafull);
    R(1) = LD64((R(6)+0x4a8ull));
    R(8) = R(7);
    STS32((R(4)+0x38ull), 0x2ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc5631dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xf0ull));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(6) = LDS64((R(4)+0xf8ull));
    STS64((R(5)+0x7full), R(0));
    goto L_c56335;
L_c56335:
    R(0) = LDS64((R(5)+0x6full));
    R(1) = (R(4)+0x40ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffdfull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(0) = (R(5)+0x6full);
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS32((R(5)+0xfffffffffffffff7ull), 0xffffffffull);
    STS64((R(4)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc56374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c56390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffafull);
    R(4) -= 8; STS64(R(4), 0xc5637dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c56390(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_c56390:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e2a0ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(14) = R(1);
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x30ull);
    ST8((R(0)+0x30ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x2ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x48ull), R(15));
    STS32((R(4)+0x50ull), 0x4bull);
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x70ull), R(15));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(15));
    ST32((R(5)+0xffffffffffffff90ull), 0x4bull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST32((R(5)+0xffffffffffffffb8ull), 0x9eull);
    STS64((R(4)+0x40ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    R(4) -= 8; STS64(R(4), 0xc56434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(0)+0x568ull));
    R(0) = LD64((R(14)+0x8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(14)));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc5647eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56689; }
    goto L_c56488;
L_c56488:
    R(3) = LD64((R(14)));
    R(9) = (R(4)+0x30ull);
    R(8) = LD64(0x20e52a0ull);
    R(1) = R(3);
    R(2) = LD64(0x20e5310ull);
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc564aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(3);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc564bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c7fdd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc564c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56689; }
    goto L_c564d0;
L_c564d0:
    R(6) = LD64((R(14)+0x18ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(6) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56689; }
    goto L_c564e4;
L_c564e4:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(3) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56523; }
    goto L_c564fd;
L_c564fd:
    goto L_c56500;
L_c56500:
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56512; }
    goto L_c56506;
L_c56506:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5650eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c4cff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c56512;
L_c56512:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc5651dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c56500; }
    goto L_c5651f;
L_c5651f:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    goto L_c56523;
L_c56523:
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(7) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5666a; }
    goto L_c5653c;
L_c5653c:
    XSTS((R(4)+0x250ull), x6_, 16);
    goto L_c56544;
L_c56544:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56651; }
    goto L_c5654e;
L_c5654e:
    x6_ = XLD((R(7)), 16);
    R(3) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+0x10ull), 16);
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x120ull);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x118ull), R(15));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x120ull), R(15));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    ST64((R(5)+0x138ull), R(15));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    ST64((R(5)+0x140ull), R(15));
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc565c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x118ull), R(3));
    R(2) = (R(5)+0x120ull);
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x138ull), R(15));
    ST64((R(5)+0x140ull), R(15));
    ST16((R(5)+0x148ull), 0x101ull);
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0x128ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56613; }
    goto L_c56600;
L_c56600:
    R(8) = LD64((R(5)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc5660aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x128ull), R(15));
    goto L_c5662b;
L_c56613:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x128ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc5662bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5662b;
L_c5662b:
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x148ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5));
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xc5664dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c24350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c56651;
L_c56651:
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc5665cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c56544; }
    goto L_c56662;
L_c56662:
    x6_ = XLDS((R(4)+0x250ull), 16);
    goto L_c5666a;
L_c5666a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56689; }
    goto L_c5666f;
L_c5666f:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56689; }
    goto L_c5667d;
L_c5667d:
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    goto L_c56689;
L_c56689:
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c566a7; }
    goto L_c5669e;
L_c5669e:
    ST64((R(0)+0x10ull), R(15));
    STS64((R(4)+0x40ull), R(15));
    goto L_c566a7;
L_c566a7:
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5678e; }
    goto L_c566b5;
L_c566b5:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc566bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ac9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56761; }
    goto L_c566d4;
L_c566d4:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc566deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc566eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5678e; }
    goto L_c566f6;
L_c566f6:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5670bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5675e; }
    goto L_c56713;
L_c56713:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc56727ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5674a; }
    goto L_c56736;
L_c56736:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56748ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5678e;
L_c5674a:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5675cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5678e;
L_c5675e:
    R(1) = R(6);
    goto L_c56761;
L_c56761:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc56769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5677d; }
    goto L_c5676e;
L_c5676e:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc5677bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5678e;
L_c5677d:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5678e; }
    goto L_c56786;
L_c56786:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5678eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5678e;
L_c5678e:
    R(7) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5687a; }
    goto L_c567a1;
L_c567a1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc567a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_842120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5684d; }
    goto L_c567c0;
L_c567c0:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc567caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc567daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5687a; }
    goto L_c567e2;
L_c567e2:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a8ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc567f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5684a; }
    goto L_c567ff;
L_c567ff:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc56813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56836; }
    goto L_c56822;
L_c56822:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56834ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5687a;
L_c56836:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56848ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5687a;
L_c5684a:
    R(1) = R(6);
    goto L_c5684d;
L_c5684d:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc56855ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56869; }
    goto L_c5685a;
L_c5685a:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc56867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5687a;
L_c56869:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5687a; }
    goto L_c56872;
L_c56872:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5687aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5687a;
L_c5687a:
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569f8; }
    goto L_c5688a;
L_c5688a:
    R(7) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569f4; }
    goto L_c56897;
L_c56897:
    R(3) = LD64((R(7)+0x18ull));
    R(6) = 0x1f0ccf8ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c568dc; }
    goto L_c568a7;
L_c568a7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc568afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c568c7; }
    goto L_c568b7;
L_c568b7:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc568c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c568c7;
L_c568c7:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc568dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c568dc;
L_c568dc:
    R(3) = LD64((R(7)+0x20ull));
    ST64((R(7)+0x18ull), R(15));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5691a; }
    goto L_c568e9;
L_c568e9:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56901; }
    goto L_c568f1;
L_c568f1:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc56901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56901;
L_c56901:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc56916ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x20ull), R(15));
    goto L_c5691a;
L_c5691a:
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc56923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569c7; }
    goto L_c5693a;
L_c5693a:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc56944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc56954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c569f4; }
    goto L_c5695c;
L_c5695c:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc56971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569c4; }
    goto L_c56979;
L_c56979:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1b8ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc5698dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1b8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c569b0; }
    goto L_c5699c;
L_c5699c:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc569aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c569f4;
L_c569b0:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc569c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c569f4;
L_c569c4:
    R(1) = R(6);
    goto L_c569c7;
L_c569c7:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc569cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569e3; }
    goto L_c569d4;
L_c569d4:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc569e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c569f4;
L_c569e3:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c569f4; }
    goto L_c569ec;
L_c569ec:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc569f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c569f4;
L_c569f4:
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    goto L_c569f8;
L_c569f8:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LDS64((R(4)+0x268ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56a28; }
    goto L_c56a09;
L_c56a09:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccae8ull); R(4) -= 8; STS64(R(4), 0xc56a12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc56a24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    goto L_c56a28;
L_c56a28:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0xc56a31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc56a3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_c56a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_c56a50:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(5)+0x67ull), 0x5ull);
    R(3) = R(9);
    R(7) = R(8);
    R(15) = R(1);
    { uint64_t a_ = LD64((R(9))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56aa1; }
    goto L_c56a7f;
L_c56a7f:
    STS64((R(5)+0xffffffffffffff9full), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56a8d; }
    goto L_c56a88;
L_c56a88:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_c56a9e;
L_c56a8d:
    R(8) = (R(5)+0xffffffffffffff9full);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    R(4) -= 8; STS64(R(4), 0xc56a9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c49df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa7ull));
    goto L_c56a9e;
L_c56a9e:
    ST64((R(3)), R(0));
    goto L_c56aa1;
L_c56aa1:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56b03; }
    goto L_c56aa9;
L_c56aa9:
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(9) = (R(8)+0x18ull);
    R(2) = R(9);
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(9)+R(1)*8);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56ad5; }
    goto L_c56ac1;
L_c56ac1:
    { uint64_t a_ = LD8((R(2))), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56acc; }
    goto L_c56ac6;
L_c56ac6:
    { uint64_t a_ = LD8((R(2)+0x1ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56ad5; }
    goto L_c56acc;
L_c56acc:
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xc56ad3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_c56ac1; }
    goto L_c56ad5;
L_c56ad5:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = 0xcccccccccccccccdull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_c56b03; }
    goto L_c56aef;
L_c56aef:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(8)+R(0)*8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56b06; }
    goto L_c56b03;
L_c56b03:
    R(0) = R(12);
    goto L_c56b06;
L_c56b06:
    x0_ = XLDS(0x1f6e610ull, 16);
    STS64((R(5)+0x7full), R(0));
    STS64((R(5)+0x77ull), R(12));
    STS64((R(5)+0xffffffffffffffafull), R(12));
    STS32((R(5)+0xffffffffffffffb7ull), 0x4bull);
    STS64((R(5)+0xffffffffffffffcfull), R(12));
    STS16((R(5)+0xffffffffffffffd7ull), 0x100ull);
    XSTS((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56c95; }
    goto L_c56b39;
L_c56b39:
    R(0) = LD64(0x21ccf48ull);
    STS64((R(4)+0xf8ull), R(6));
    STS64((R(4)+0xf0ull), R(14));
    STS64((R(4)+0x40ull), R(7));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x48ull), R(7));
    R(14) = LD64((R(1)+0x28ull));
    R(4) -= 8; STS64(R(4), 0xc56b66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS16((R(5)+0x67ull)));
    R(9) = (R(5)+0xffffffffffffffafull);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    R(8) = R(7);
    STS16((R(5)+0xffffffffffffff8full), (uint64_t)(uint16_t)R(1));
    R(6) = R(0);
    R(2) = LD64((R(0)+0x4a0ull));
    R(1) = LD64((R(0)+0x4b0ull));
    STS8((R(4)+0x30ull), 0x1ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(12));
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(14));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc56ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x21ccb98ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc56bb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56c37; }
    goto L_c56bbb;
L_c56bbb:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x540ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56c37; }
    goto L_c56bc4;
L_c56bc4:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0xce8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56c37; }
    goto L_c56bcd;
L_c56bcd:
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x568ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56c37; }
    goto L_c56bd6;
L_c56bd6:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0xc56bdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c23910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56c37; }
    goto L_c56be2;
L_c56be2:
    R(0) = LD64(0x2163be8ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(9) = LD64(0x21ccbc0ull);
    R(1) = R(3);
    R(2) = LD64((R(0)+0x138ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0xc56c00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56c37; }
    goto L_c56c04;
L_c56c04:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    x1_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    R(2) = (R(5)+0xffffffffffffffafull);
    XSTS((R(5)+0xffffffffffffffffull), x0_, 16);
    R(1) = (R(5)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffffull), R(3));
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 8);
    XSTS((R(5)+0x1full), x0_, 8);
    XSTS((R(5)+0xfull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0xc56c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56c37;
L_c56c37:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x77ull);
    R(2) = (R(5)+0xffffffffffffffafull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0xc56c4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4b150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x4a0ull));
    R(9) = (R(5)+0xffffffffffffffafull);
    R(1) = LD64((R(6)+0x4a8ull));
    R(8) = R(7);
    STS32((R(4)+0x38ull), 0x2ull);
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(12));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0xc56c7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c4afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0xf0ull));
    R(0) = (R(5)+0xffffffffffffffafull);
    R(6) = LDS64((R(4)+0xf8ull));
    STS64((R(5)+0x7full), R(0));
    goto L_c56c95;
L_c56c95:
    R(0) = LDS64((R(5)+0x6full));
    R(1) = (R(4)+0x40ull);
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    R(0) = (R(5)+0x7full);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xffffffffffffffdfull);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    R(0) = (R(5)+0x6full);
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS8((R(5)+0xffffffffffffffdfull), 0x1ull);
    STS64((R(5)+0xffffffffffffffefull), R(7));
    STS32((R(5)+0xfffffffffffffff7ull), 0xffffffffull);
    STS64((R(4)+0x40ull), R(15));
    R(4) -= 8; STS64(R(4), 0xc56cd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_c56cf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffafull);
    R(4) -= 8; STS64(R(4), 0xc56cddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_c56cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_c56cf0:
    R(0) = R(4);
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(8));
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e2a0ull, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(14) = R(1);
    R(0) = LD64((R(1)));
    R(1) = (R(4)+0x30ull);
    ST8((R(0)+0x30ull), 0x0ull);
    XSTS((R(4)+0x60ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x2ull);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x48ull), R(15));
    STS32((R(4)+0x50ull), 0x4bull);
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x70ull), R(15));
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(15));
    ST32((R(5)+0xffffffffffffff90ull), 0x4bull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    ST32((R(5)+0xffffffffffffffb8ull), 0x9eull);
    STS64((R(4)+0x40ull), R(0));
    ST64((R(0)+0x10ull), R(1));
    R(4) -= 8; STS64(R(4), 0xc56d94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ce92b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(0)+0x568ull));
    R(0) = LD64((R(14)+0x8ull));
    STS64((R(4)+0x38ull), R(1));
    R(1) = LD64((R(0)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = LD64((R(14)));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(4) -= 8; STS64(R(4), 0xc56ddeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c64280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57009; }
    goto L_c56de8;
L_c56de8:
    R(3) = LD64((R(14)));
    R(9) = (R(5)+0x1a0ull);
    R(8) = LD64(0x20e52a0ull);
    R(1) = R(3);
    R(2) = LD64(0x20e5310ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc56e0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56e43; }
    goto L_c56e11;
L_c56e11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_c56e25; }
    goto L_c56e16;
L_c56e16:
    R(2) = R(3);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0xc56e23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c6c3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56e3b;
L_c56e25:
    R(0) = LD64((R(5)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56e3b; }
    goto L_c56e31;
L_c56e31:
    R(2) = R(3);
    R(1) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc56e3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c56e3b;
L_c56e3b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc56e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c56e43;
L_c56e43:
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c57009; }
    goto L_c56e50;
L_c56e50:
    R(6) = LD64((R(14)+0x18ull));
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    R(6) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57009; }
    goto L_c56e64;
L_c56e64:
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(3) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56ea3; }
    goto L_c56e7d;
L_c56e7d:
    goto L_c56e80;
L_c56e80:
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56e92; }
    goto L_c56e86;
L_c56e86:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc56e8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c4cff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c56e92;
L_c56e92:
    { uint64_t a_ = R(3), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc56e9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c56e80; }
    goto L_c56e9f;
L_c56e9f:
    R(2) = LD64((R(5)+0xffffffffffffff98ull));
    goto L_c56ea3;
L_c56ea3:
    R(0) = (R(2)+0xffffffffffffffffull);
    R(0) = (R(0)+R(0)*4);
    R(7) = (R(1)+R(0)*8);
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56fea; }
    goto L_c56ebc;
L_c56ebc:
    XSTS((R(4)+0x250ull), x6_, 16);
    goto L_c56ec4;
L_c56ec4:
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c56fd1; }
    goto L_c56ece;
L_c56ece:
    x6_ = XLD((R(7)), 16);
    R(3) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(7)+0x10ull), 16);
    ST32((R(5)+0x110ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(5)+0x120ull);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0x118ull), R(15));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x120ull), R(15));
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    ST64((R(5)+0x138ull), R(15));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    ST64((R(5)+0x140ull), R(15));
    XST((R(5)+0x80ull), x1_, 16);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    XST((R(5)+0xd0ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc56f43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x118ull), R(3));
    R(2) = (R(5)+0x120ull);
    R(3) = (uint32_t)((uint32_t)x6_.q[0]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x138ull), R(15));
    ST64((R(5)+0x140ull), R(15));
    ST16((R(5)+0x148ull), 0x101ull);
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(15));
    ST64((R(5)+0x128ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c56f93; }
    goto L_c56f80;
L_c56f80:
    R(8) = LD64((R(5)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc56f8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(5)+0x128ull), R(15));
    goto L_c56fab;
L_c56f93:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xfffffffffffffff8ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x128ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccf28ull); R(4) -= 8; STS64(R(4), 0xc56fabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c56fab;
L_c56fab:
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x148ull), (uint64_t)(uint8_t)R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(5)+0x8ull);
    R(2) = (R(5));
    R(1) = (R(5)+0x20ull);
    XST((R(5)+0x8ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0xc56fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c24350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_c56fd1;
L_c56fd1:
    { uint64_t a_ = R(7), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0xc56fdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_c56ec4; }
    goto L_c56fe2;
L_c56fe2:
    x6_ = XLDS((R(4)+0x250ull), 16);
    goto L_c56fea;
L_c56fea:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57009; }
    goto L_c56fef;
L_c56fef:
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(5)+0xffffffffffffff98ull), R(15));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c57009; }
    goto L_c56ffd;
L_c56ffd:
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    ST64((R(5)+0xffffffffffffffa0ull), 0x1ull);
    goto L_c57009;
L_c57009:
    R(0) = LD64((R(14)));
    { uint64_t a_ = LD8((R(0)+0x30ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x40ull));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57027; }
    goto L_c5701e;
L_c5701e:
    ST64((R(0)+0x10ull), R(15));
    STS64((R(4)+0x40ull), R(15));
    goto L_c57027;
L_c57027:
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5710e; }
    goto L_c57035;
L_c57035:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5703dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_ac9db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c570e1; }
    goto L_c57054;
L_c57054:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc5705eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc5706eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c5710e; }
    goto L_c57076;
L_c57076:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1b0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5708bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c570de; }
    goto L_c57093;
L_c57093:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc570a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c570ca; }
    goto L_c570b6;
L_c570b6:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc570c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5710e;
L_c570ca:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc570dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5710e;
L_c570de:
    R(1) = R(6);
    goto L_c570e1;
L_c570e1:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc570e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c570fd; }
    goto L_c570ee;
L_c570ee:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc570fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c5710e;
L_c570fd:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5710e; }
    goto L_c57106;
L_c57106:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5710eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5710e;
L_c5710e:
    R(7) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x68ull), R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c571fa; }
    goto L_c57121;
L_c57121:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc57129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_842120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c571cd; }
    goto L_c57140;
L_c57140:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc5714aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc5715aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c571fa; }
    goto L_c57162;
L_c57162:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a8ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc57177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c571ca; }
    goto L_c5717f;
L_c5717f:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1a0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc57193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1a0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c571b6; }
    goto L_c571a2;
L_c571a2:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc571b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c571fa;
L_c571b6:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc571c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c571fa;
L_c571ca:
    R(1) = R(6);
    goto L_c571cd;
L_c571cd:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc571d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c571e9; }
    goto L_c571da;
L_c571da:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc571e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c571fa;
L_c571e9:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c571fa; }
    goto L_c571f2;
L_c571f2:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc571faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c571fa;
L_c571fa:
    STS64((R(4)+0x70ull), R(15));
    { uint64_t a_ = LDS8((R(4)+0x78ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57378; }
    goto L_c5720a;
L_c5720a:
    R(7) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57374; }
    goto L_c57217;
L_c57217:
    R(3) = LD64((R(7)+0x18ull));
    R(6) = 0x1f0ccf8ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5725c; }
    goto L_c57227;
L_c57227:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5722full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_c46a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57247; }
    goto L_c57237;
L_c57237:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc57247ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c57247;
L_c57247:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc5725cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c5725c;
L_c5725c:
    R(3) = LD64((R(7)+0x20ull));
    ST64((R(7)+0x18ull), R(15));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5729a; }
    goto L_c57269;
L_c57269:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57281; }
    goto L_c57271;
L_c57271:
    R(8) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc57281ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c57281;
L_c57281:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x2bull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xc57296ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x20ull), R(15));
    goto L_c5729a;
L_c5729a:
    R(1) = (R(7)+0x8ull);
    R(4) -= 8; STS64(R(4), 0xc572a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LD64(0x21cbb60ull);
    R(1) = R(6);
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57347; }
    goto L_c572ba;
L_c572ba:
    R(2) = (uint32_t)(0x2bull);
    R(4) -= 8; STS64(R(4), 0xc572c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(7);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xc572d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c57374; }
    goto L_c572dc;
L_c572dc:
    R(8) = (uint32_t)(0x2bull);
    R(2) = (R(5)+0x1a0ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc572f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57344; }
    goto L_c572f9;
L_c572f9:
    R(3) = LD64(0x21a6920ull);
    ST64((R(5)+0x1b8ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xc5730dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST32((R(5)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x1b8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_c57330; }
    goto L_c5731c;
L_c5731c:
    R(8) = (uint32_t)(LD32((R(6)+0x364cull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc5732eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c57374;
L_c57330:
    R(8) = (uint32_t)(LD32((R(6)+0x3650ull)));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xc57342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c57374;
L_c57344:
    R(1) = R(6);
    goto L_c57347;
L_c57347:
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc5734full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57363; }
    goto L_c57354;
L_c57354:
    R(8) = LD64((R(0)));
    R(2) = R(7);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xc57361ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_c57374;
L_c57363:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57374; }
    goto L_c5736c;
L_c5736c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc57374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_c57374;
L_c57374:
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    goto L_c57378;
L_c57378:
    R(7) = LD64((R(5)+0xffffffffffffffb0ull));
    R(6) = LDS64((R(4)+0x268ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c573a8; }
    goto L_c57389;
L_c57389:
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x21ccae8ull); R(4) -= 8; STS64(R(4), 0xc57392ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc573a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(5)+0xffffffffffffffb0ull), R(15));
    goto L_c573a8;
L_c573a8:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0xc573b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0xc573bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_c573d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_c573d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(6) = LD64((R(1)));
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    if (CC_NE(&F)) { goto L_c5748d; }
    goto L_c573fd;
L_c573fd:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x60ull), R(7));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(0) = 0x1e293e8ull;
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((R(1)+0x30ull));
    R(9) = (uint32_t)((R(1)+0xcull));
    R(8) = (uint32_t)((R(1)+0x10ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xc5742full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(14)+0x20ull), 16);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(8) = R(0);
    R(7) = R(0);
    XST((R(0)+0x20ull), x0_, 16);
    ST64((R(0)), R(6));
    ST64((R(0)+0x10ull), R(6));
    ST16((R(0)+0x18ull), 0x0ull);
    ST64((R(0)+0x8ull), R(5));
    R(1) = (uint32_t)(LD8((R(14)+0x18ull)));
    ST8((R(0)+0x18ull), (uint64_t)(uint8_t)R(1));
    R(1) = R(15);
    { uint64_t a_ = LD8((R(6)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(14)));
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0xc5746eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c573d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)), R(0));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = LD64((R(14)+0x10ull));
    R(8) = R(7);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xc57484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_c573d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST64((R(7)+0x10ull), R(0));
    R(7) = LDS64((R(4)+0x60ull));
    goto L_c5748d;
L_c5748d:
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = R(6);
    R(5) = LDS64((R(4)+0x70ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_c574b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c574b0:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c574c6; }
    goto L_c574bd;
L_c574bd:
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c574d5;
L_c574c6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c574d5;
L_c574d5:
    R(8) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+0x38ull);
    R(0) = (R(8)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c574f1; }
    goto L_c574e7;
L_c574e7:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c574f1:
    R(8) = (uint32_t)(0x4ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_a99970(c); return;
}

void F_c57500(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57500:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5d460(c); return;
}

void F_c57520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_c57520:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c5754e; }
    goto L_c57545;
L_c57545:
    R(15) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c5755d;
L_c5754e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(15) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c5755d;
L_c5755d:
    R(0) = LD64(0x21cc8e8ull);
    R(1) = LD64((R(1)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc5756aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x38ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    STS64((R(4)+0x20ull), R(5));
    STS32((R(4)+0x28ull), 0x1ull);
    R(1) = (R(0)+0x4ull);
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x38ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c575a4; }
    goto L_c5759c;
L_c5759c:
    R(6) = (uint32_t)(LD32((R(0))));
    ST64((R(3)+0x38ull), R(1));
    goto L_c575bc;
L_c575a4:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc575b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_c575bc;
L_c575bc:
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c575f4; }
    goto L_c575c3;
L_c575c3:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc575d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_742540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = LDS64((R(4)+0x20ull));
    R(8) = (R(7)*4);
    R(1) = R(5);
    STS64((R(4)+0x30ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc575f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c575f9;
L_c575f4:
    STS64((R(4)+0x30ull), R(7));
    goto L_c575f9;
L_c575f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57613; }
    goto L_c575fd;
L_c575fd:
    R(0) = (uint32_t)((R(6)*4));
    R(2) = R(5);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57613ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a997e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57613;
L_c57613:
    R(8) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(0) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(15);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(14) = (uint32_t)R(14); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xc5764bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc57655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c57670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57670:
    R(8) = (R(1)+0x8ull);
    R(1) = LD64((R(2)+0x28ull));
    c->r[1] = r1_; c->r[8] = r8_; TAIL F_c5d5d0(c); return;
}

void F_c57680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57680:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5d640(c); return;
}

void F_c576a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_c576a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c576ce; }
    goto L_c576c5;
L_c576c5:
    R(14) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(14), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_c576dd;
L_c576ce:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(14) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_c576dd;
L_c576dd:
    R(0) = LD64(0x21cc8e8ull);
    R(1) = LD64((R(1)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc576eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(3)+0x38ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(6));
    STS32((R(4)+0x28ull), 0x1ull);
    R(2) = (R(1)+0x4ull);
    STS64((R(4)+0x30ull), R(6));
    STS64((R(4)+0x38ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c57720; }
    goto L_c57718;
L_c57718:
    R(5) = (uint32_t)(LD32((R(1))));
    ST64((R(3)+0x38ull), R(2));
    goto L_c57738;
L_c57720:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57734ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_c57738;
L_c57738:
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c5776b; }
    goto L_c5773f;
L_c5773f:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc57752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x20ull));
    R(8) = R(7);
    R(1) = R(6);
    STS64((R(4)+0x30ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc57769ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57770;
L_c5776b:
    STS64((R(4)+0x30ull), R(7));
    goto L_c57770;
L_c57770:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57783; }
    goto L_c57774;
L_c57774:
    R(8) = R(7);
    R(1) = (R(3)+0x38ull);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xc57783ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a997e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57783;
L_c57783:
    R(8) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(5) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(14);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(15) = (uint32_t)R(15); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0xc577b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(1));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc577d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c577f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_c577f0:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_c64930(c); return;
}

void F_c57800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_c57800:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_c64640(c); return;
}

void F_c57810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57810:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c5782c; }
    goto L_c5781d;
L_c5781d:
    R(2) = LD64((R(2)+0x8ull));
    R(1) = R(9);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7ed820(c); return;
L_c5782c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7ed820(c); return;
}

void F_c57850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57850:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5d7b0(c); return;
}

void F_c57870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57870:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5d880(c); return;
}

void F_c57890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57890:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c578ac; }
    goto L_c5789d;
L_c5789d:
    R(2) = LD64((R(2)+0x8ull));
    R(1) = R(9);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7e8430(c); return;
L_c578ac:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7e8430(c); return;
}

void F_c578d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c578d0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5d9d0(c); return;
}

void F_c578f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c578f0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5daa0(c); return;
}

void F_c57910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57910:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c5792c; }
    goto L_c5791d;
L_c5791d:
    R(2) = LD64((R(2)+0x8ull));
    R(1) = R(9);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7e8360(c); return;
L_c5792c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = R(9);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7e8360(c); return;
}

void F_c57950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57950:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5dbf0(c); return;
}

void F_c57970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_c57970:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57990; }
    goto L_c57987;
L_c57987:
    R(3) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_c5799f;
L_c57990:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(3) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_c5799f;
L_c5799f:
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xc579aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (R(3)+0xcull);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_7ed820(c); return;
}

void F_c579c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c579c0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5dd30(c); return;
}

void F_c579e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c579e0:
    R(8) = (R(1)+0x8ull);
    R(1) = LD64((R(2)+0x28ull));
    c->r[1] = r1_; c->r[8] = r8_; TAIL F_c5de80(c); return;
}

void F_c579f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c579f0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5def0(c); return;
}

void F_c57a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_c57a10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = R(1);
    R(6) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    R(7) = LD64((R(2)+0x8ull));
    if (CC_E(&F)) { goto L_c57a38; }
    goto L_c57a33;
L_c57a33:
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_c57a46;
L_c57a38:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_c57a46;
L_c57a46:
    R(0) = LD64(0x21cc8e8ull);
    R(1) = LD64((R(9)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc57a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(4)+0x20ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x38ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0xc57a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_c5dfe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LDS64((R(4)+0x20ull));
    R(1) = R(7);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(3) = (uint32_t)(LDS32((R(4)+0x30ull)));
    }
    else { R(3) = (uint32_t)R(3); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xc57aa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    R(0) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x38ull), R(1));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc57ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_c57ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c57ae0:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57af6; }
    goto L_c57aed;
L_c57aed:
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c57b05;
L_c57af6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c57b05;
L_c57b05:
    R(8) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+0x38ull);
    R(0) = (R(8)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c57b22; }
    goto L_c57b17;
L_c57b17:
    R(0) = LD64((R(8)));
    ST64((R(2)), R(0));
    { uint64_t a_ = LD64((R(1))), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c57b22:
    R(8) = (uint32_t)(0x8ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_a99970(c); return;
}

void F_c57b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57b30:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e0b0(c); return;
}

void F_c57b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_c57b50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57b7e; }
    goto L_c57b75;
L_c57b75:
    R(15) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c57b8d;
L_c57b7e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(15) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c57b8d;
L_c57b8d:
    R(0) = LD64(0x21cc8e8ull);
    R(1) = LD64((R(1)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc57b9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0x38ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    STS64((R(4)+0x20ull), R(5));
    STS32((R(4)+0x28ull), 0x1ull);
    R(1) = (R(0)+0x4ull);
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x38ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c57bd4; }
    goto L_c57bcc;
L_c57bcc:
    R(6) = (uint32_t)(LD32((R(0))));
    ST64((R(7)+0x38ull), R(1));
    goto L_c57bec;
L_c57bd4:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57be8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_c57bec;
L_c57bec:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57c1e; }
    goto L_c57bf3;
L_c57bf3:
    R(2) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc57c00ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_81bbe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = LDS64((R(4)+0x20ull));
    R(8) = (R(3)*8);
    R(1) = R(5);
    STS64((R(4)+0x30ull), R(3));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc57c1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57c23;
L_c57c1e:
    STS64((R(4)+0x30ull), R(3));
    goto L_c57c23;
L_c57c23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57c3d; }
    goto L_c57c27;
L_c57c27:
    R(0) = (uint32_t)((R(6)*8));
    R(2) = R(5);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a997e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57c3d;
L_c57c3d:
    R(8) = (uint32_t)(LD32((R(7)+0x38ull)));
    R(0) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(7)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(15);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(7)+0x38ull), R(8));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(14) = (uint32_t)R(14); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xc57c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc57c7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c57ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57ca0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e210(c); return;
}

void F_c57cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_c57cc0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57cee; }
    goto L_c57ce5;
L_c57ce5:
    R(15) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c57cfd;
L_c57cee:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(15) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_c57cfd;
L_c57cfd:
    R(0) = LD64(0x21cc8e8ull);
    R(1) = LD64((R(1)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0xc57d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x38ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    STS64((R(4)+0x20ull), R(5));
    STS32((R(4)+0x28ull), 0x1ull);
    R(1) = (R(0)+0x4ull);
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x38ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c57d43; }
    goto L_c57d3b;
L_c57d3b:
    R(6) = (uint32_t)(LD32((R(0))));
    ST64((R(3)+0x38ull), R(1));
    goto L_c57d5b;
L_c57d43:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57d57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_c57d5b;
L_c57d5b:
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57d8f; }
    goto L_c57d62;
L_c57d62:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(4)+0x20ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xc57d75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_7e4320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = LDS64((R(4)+0x20ull));
    R(8) = (R(7)+R(7));
    R(1) = R(5);
    STS64((R(4)+0x30ull), R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xc57d8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57d94;
L_c57d8f:
    STS64((R(4)+0x30ull), R(7));
    goto L_c57d94;
L_c57d94:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_c57daa; }
    goto L_c57d98;
L_c57d98:
    R(0) = (uint32_t)((R(6)+R(6)));
    R(2) = R(5);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xc57daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_a997e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_c57daa;
L_c57daa:
    R(8) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(6) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = R(15);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0x38ull), R(8));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(14) = (uint32_t)R(14); }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0xc57de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x38ull), R(1));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xc57dffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_c57e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57e20:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e380(c); return;
}

void F_c57e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57e40:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e450(c); return;
}

void F_c57e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57e60:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e5e0(c); return;
}

void F_c57e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57e80:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57e9c; }
    goto L_c57e8d;
L_c57e8d:
    R(1) = LD64((R(2)+0x8ull));
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7ec9f0(c); return;
L_c57e9c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_7ec9f0(c); return;
}

void F_c57ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57ec0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e760(c); return;
}

void F_c57ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_c57ee0:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57ef6; }
    goto L_c57eed;
L_c57eed:
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c57f08;
L_c57ef6:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_c57f08;
L_c57f08:
    R(8) = LD64((R(9)+0x38ull));
    R(1) = (R(9)+0x38ull);
    R(0) = (R(8)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_c57f24; }
    goto L_c57f1a;
L_c57f1a:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(1))), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_c57f24:
    R(8) = (uint32_t)(0x4ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_a99970(c); return;
}

void F_c57f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57f30:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e8e0(c); return;
}

void F_c57f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57f50:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5e9b0(c); return;
}

void F_c57f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57f70:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57f8c; }
    goto L_c57f7d;
L_c57f7d:
    R(1) = LD64((R(2)+0x8ull));
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_c6d300(c); return;
L_c57f8c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_c6d300(c); return;
}

void F_c57fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_c57fb0:
    R(0) = R(2);
    R(8) = (R(1)+0x8ull);
    R(2) = LD64((R(2)+0x30ull));
    R(1) = LD64((R(0)+0x28ull));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; TAIL F_c5eb10(c); return;
}

void F_c57fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9];
L_c57fd0:
    { uint64_t a_ = LD8((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(9) = LD64((R(2)+0x28ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x2cull)));
    if (CC_E(&F)) { goto L_c57fec; }
    goto L_c57fdd;
L_c57fdd:
    R(1) = LD64((R(2)+0x8ull));
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_85e3b0(c); return;
L_c57fec:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x18ull)));
    R(1) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(9);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_85e3b0(c); return;
}
