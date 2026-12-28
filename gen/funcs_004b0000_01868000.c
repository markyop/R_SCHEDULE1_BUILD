#define LIFTED 1
#include "rt.h"
void F_1819830(CPU* __restrict);
void F_181a490(CPU* __restrict);
void F_181d470(CPU* __restrict);
void F_1825000(CPU* __restrict);
void F_1825080(CPU* __restrict);
void F_1825fe0(CPU* __restrict);
void F_18494f0(CPU* __restrict);
void F_18594d0(CPU* __restrict);
void F_1859580(CPU* __restrict);
void F_1868000(CPU* __restrict);
void F_18680d0(CPU* __restrict);
void F_1868190(CPU* __restrict);
void F_18682c0(CPU* __restrict);
void F_18683d0(CPU* __restrict);
void F_18684d0(CPU* __restrict);
void F_18685d0(CPU* __restrict);
void F_18686e0(CPU* __restrict);
void F_18687a0(CPU* __restrict);
void F_1868820(CPU* __restrict);
void F_1868830(CPU* __restrict);
void F_1868840(CPU* __restrict);
void F_1868850(CPU* __restrict);
void F_1868860(CPU* __restrict);
void F_1868980(CPU* __restrict);
void F_18689f0(CPU* __restrict);
void F_1868a60(CPU* __restrict);
void F_1868b50(CPU* __restrict);
void F_1868c50(CPU* __restrict);
void F_1868c80(CPU* __restrict);
void F_1868cb0(CPU* __restrict);
void F_1868d90(CPU* __restrict);
void F_1868da0(CPU* __restrict);
void F_1868de0(CPU* __restrict);
void F_1868e20(CPU* __restrict);
void F_18690c0(CPU* __restrict);
void F_1869130(CPU* __restrict);
void F_18691b0(CPU* __restrict);
void F_18692b0(CPU* __restrict);
void F_1869410(CPU* __restrict);
void F_18694b0(CPU* __restrict);
void F_1869600(CPU* __restrict);
void F_1869610(CPU* __restrict);
void F_1869620(CPU* __restrict);
void F_1869640(CPU* __restrict);
void F_1869660(CPU* __restrict);
void F_1869680(CPU* __restrict);
void F_1869690(CPU* __restrict);
void F_18696c0(CPU* __restrict);
void F_18696e0(CPU* __restrict);
void F_1869710(CPU* __restrict);
void F_1869740(CPU* __restrict);
void F_1869790(CPU* __restrict);
void F_18697e0(CPU* __restrict);
void F_18698d0(CPU* __restrict);
void F_1869990(CPU* __restrict);
void F_1869a50(CPU* __restrict);
void F_1869ae0(CPU* __restrict);
void F_1869b70(CPU* __restrict);
void F_1869bc0(CPU* __restrict);
void F_1869c30(CPU* __restrict);
void F_1869cf0(CPU* __restrict);
void F_1869d00(CPU* __restrict);
void F_1869df0(CPU* __restrict);
void F_1869e30(CPU* __restrict);
void F_1869ec0(CPU* __restrict);
void F_1869f50(CPU* __restrict);
void F_1869f80(CPU* __restrict);
void F_186a010(CPU* __restrict);
void F_186a090(CPU* __restrict);
void F_186a190(CPU* __restrict);
void F_186a280(CPU* __restrict);
void F_186a370(CPU* __restrict);
void F_186a440(CPU* __restrict);
void F_186a520(CPU* __restrict);
void F_186a5e0(CPU* __restrict);
void F_186a6a0(CPU* __restrict);
void F_186a760(CPU* __restrict);
void F_186a820(CPU* __restrict);
void F_186a8e0(CPU* __restrict);
void F_186a9a0(CPU* __restrict);
void F_186a9d0(CPU* __restrict);
void F_186aa70(CPU* __restrict);
void F_186aac0(CPU* __restrict);
void F_186ab10(CPU* __restrict);
void F_186ab70(CPU* __restrict);
void F_186abf0(CPU* __restrict);
void F_186ac80(CPU* __restrict);
void F_186ac90(CPU* __restrict);
void F_186aca0(CPU* __restrict);
void F_186acb0(CPU* __restrict);
void F_186acd0(CPU* __restrict);
void F_186ad60(CPU* __restrict);
void F_186ade0(CPU* __restrict);
void F_186ae00(CPU* __restrict);
void F_186ae10(CPU* __restrict);
void F_186ae20(CPU* __restrict);
void F_186ae30(CPU* __restrict);
void F_186af50(CPU* __restrict);
void F_186b050(CPU* __restrict);
void F_186b410(CPU* __restrict);
void F_186b720(CPU* __restrict);
void F_186ba00(CPU* __restrict);
void F_186bc90(CPU* __restrict);
void F_186c630(CPU* __restrict);
void F_186c750(CPU* __restrict);
void F_186d060(CPU* __restrict);
void F_186d320(CPU* __restrict);
void F_186d510(CPU* __restrict);
void F_186fc10(CPU* __restrict);
void F_1870ff0(CPU* __restrict);
void F_18776f0(CPU* __restrict);
void F_1879f30(CPU* __restrict);
void F_1879fc0(CPU* __restrict);
void F_187a0f0(CPU* __restrict);
void F_187a130(CPU* __restrict);
void F_187a500(CPU* __restrict);
void F_187a530(CPU* __restrict);
void F_187a550(CPU* __restrict);
void F_187a570(CPU* __restrict);
void F_187a6f0(CPU* __restrict);
void F_187aa60(CPU* __restrict);
void F_187aa70(CPU* __restrict);
void F_187aa90(CPU* __restrict);
void F_187aaf0(CPU* __restrict);
void F_187ac00(CPU* __restrict);
void F_187acd0(CPU* __restrict);
void F_187ae60(CPU* __restrict);
void F_187aeb0(CPU* __restrict);
void F_187b390(CPU* __restrict);
void F_187b890(CPU* __restrict);
void F_187bb20(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce136c(CPU* __restrict);
void F_da25c0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1868000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1868000:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x118ull));
    R(0) = 0x185ecc8ull;
    STS64((R(4)+0x28ull), R(0));
    R(7) = 0x1d24078ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    R(1) = R(3);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(8));
    R(0) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x1868048ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18680a9; }
    goto L_186804c;
L_186804c:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x18ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1868067ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868086; }
    goto L_1868071;
L_1868071:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1868086;
L_1868086:
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1868090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x186809eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18680a9:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18680b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18680d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18680d0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x118ull));
    R(0) = 0x185ece0ull;
    STS64((R(4)+0x28ull), R(0));
    R(7) = 0x1d240a8ull;
    STS64((R(4)+0x20ull), R(7));
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(2));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x186810aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186816d; }
    goto L_186810e;
L_186810e:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x18ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1868129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868148; }
    goto L_1868133;
L_1868133:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LDS64((R(4)+0x30ull));
    ST64((R(1)+0x10ull), R(0));
    goto L_1868148;
L_1868148:
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1868152ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1868160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186816d:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x186817dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1868190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1868190:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xa0ull), R(0));
    R(3) = LD64((R(1)+0x118ull));
    R(0) = 0x185ecd4ull;
    x4_ = XLD((R(2)), 16);
    R(7) = 0x1d24090ull;
    ST64((R(11)+0xffffffffffffff90ull), R(0));
    x0_ = XLD((R(8)), 16);
    R(1) = R(3);
    x1_ = XLD((R(8)+0x10ull), 16);
    x2_ = XLD((R(8)+0x20ull), 16);
    x3_ = XLD((R(8)+0x30ull), 16);
    ST64((R(11)+0xffffffffffffff88ull), R(7));
    XSTS((R(4)+0x50ull), x4_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x2_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x3_, 16);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x1868209ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186828b; }
    goto L_186820d;
L_186820d:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x60ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868228ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868271; }
    goto L_1868232;
L_1868232:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x8ull), R(0));
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x0_ = XLDS((R(4)+0x90ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    goto L_1868271;
L_1868271:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x186827bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1868289ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_186829b;
L_186828b:
    R(0) = LDS64((R(4)+0x40ull));
    R(1) = (R(4)+0x40ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x186829bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_186829b;
L_186829b:
    R(1) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18682abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_18682c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18682c0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x80ull), R(0));
    x0_ = XLD((R(8)), 16);
    R(3) = LD64((R(1)+0x118ull));
    R(0) = 0xfae858ull;
    x2_ = XLD((R(2)), 16);
    STS64((R(4)+0x40ull), R(9));
    R(7) = 0x1d24048ull;
    XSTS((R(4)+0x68ull), x0_, 16);
    R(1) = R(3);
    STS64((R(4)+0x48ull), R(7));
    x0_ = XLDS((R(4)+0x40ull), 8);
    XSTS((R(4)+0x78ull), x0_, 8);
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(4)+0x58ull), x2_, 16);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x186832cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868398; }
    goto L_1868330;
L_1868330:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x38ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x186834bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186837e; }
    goto L_1868355;
L_1868355:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x50ull));
    ST64((R(1)+0x8ull), R(0));
    x0_ = XLDS((R(4)+0x58ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x68ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x0_ = XLDS((R(4)+0x78ull), 8);
    XST((R(1)+0x30ull), x0_, 8);
    goto L_186837e;
L_186837e:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1868396ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18683a8;
L_1868398:
    R(0) = LDS64((R(4)+0x48ull));
    R(1) = (R(4)+0x48ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18683a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_18683a8;
L_18683a8:
    R(1) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18683b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18683d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18683d0:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0x14ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18683e4; }
    goto L_18683dd;
L_18683dd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_18683e4:
    x0_ = XLD((R(2)), 16);
    STS64((R(4)+0x80ull), R(3));
    R(0) = 0x185ec50ull;
    R(3) = LD64((R(1)+0x118ull));
    x1_ = XLD((R(2)+0x10ull), 16);
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(3);
    XSTS((R(4)+0x48ull), x0_, 16);
    STS64((R(4)+0x70ull), R(7));
    R(7) = 0x1d23ee0ull;
    STS64((R(4)+0x38ull), R(7));
    XSTS((R(4)+0x58ull), x1_, 16);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x186842dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18684a0; }
    goto L_1868431;
L_1868431:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x30ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x186844cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868474; }
    goto L_1868456;
L_1868456:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x40ull));
    ST64((R(1)+0x8ull), R(0));
    x0_ = XLDS((R(4)+0x48ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x58ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    goto L_1868474;
L_1868474:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x186847eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x186848cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LDS64((R(4)+0x70ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_18684a0:
    R(0) = LDS64((R(4)+0x38ull));
    R(1) = (R(4)+0x38ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18684b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = LDS64((R(4)+0x70ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18684d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18684d0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(0));
    x0_ = XLD((R(2)), 16);
    R(3) = LD64((R(1)+0x118ull));
    R(0) = 0x185eca0ull;
    STS64((R(4)+0x30ull), R(9));
    R(7) = 0x1d24030ull;
    XSTS((R(4)+0x50ull), x0_, 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    x0_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x48ull), R(0));
    XSTS((R(4)+0x60ull), x0_, 16);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x1868533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868594; }
    goto L_1868537;
L_1868537:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x30ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186857a; }
    goto L_186855c;
L_186855c:
    ST64((R(1)), R(7));
    R(0) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x8ull), R(0));
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    goto L_186857a;
L_186857a:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868584ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1868592ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_18685a4;
L_1868594:
    R(0) = LDS64((R(4)+0x40ull));
    R(1) = (R(4)+0x40ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18685a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18685a4;
L_18685a4:
    R(1) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18685b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18685d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18685d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x1a0ull));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x190ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(3)+0x200ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x1f0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x1d0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x1c0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x2f0ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x2f4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18686d4; }
    goto L_1868625;
L_1868625:
    R(1) = LD64((R(3)+0x380ull));
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x48ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868661; }
    goto L_186863d;
L_186863d:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = 0x1d25a28ull;
    R(8) = (uint32_t)(0x56bull);
    R(2) = 0x1d25820ull;
    R(4) -= 8; STS64(R(4), 0x186865aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x380ull), R(7));
    goto L_1868661;
L_1868661:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x2f0ull)));
    R(0) = 0x1d25a78ull;
    R(9) = (uint32_t)(0x56cull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = 0x1d25820ull;
    R(2) = (uint32_t)(0x8ull);
    R(1) = (R(6)*8+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868693ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18686b7; }
    goto L_1868698;
L_1868698:
    ST64((R(0)), 0x14159265ull);
    R(7) = (R(0)+0x20ull);
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), 0x8ull);
    ST64((R(0)+0x18ull), 0x8ull);
    goto L_18686b7;
L_18686b7:
    R(0) = (uint32_t)(LD32((R(3)+0x2f0ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(3)+0x380ull), R(7));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(3)+0x2f4ull), (uint64_t)(uint32_t)R(0));
    goto L_18686d4;
L_18686d4:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18686e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18686e0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18686fe; }
    goto L_18686f4;
L_18686f4:
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186878e; }
    goto L_18686fe;
L_18686fe:
    R(1) = LD64((R(1)));
    STS64((R(4)+0x40ull), R(5));
    STS64((R(4)+0x48ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868730; }
    goto L_1868712;
L_1868712:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = 0x1d256a0ull;
    R(8) = (uint32_t)((R(7)+0x3bull));
    R(2) = 0x1d25620ull;
    R(4) -= 8; STS64(R(4), 0x186872dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(7));
    goto L_1868730;
L_1868730:
    R(9) = (uint32_t)(0x3cull);
    R(0) = 0x1d256c8ull;
    R(1) = (R(6)*8+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = 0x1d25620ull;
    R(2) = (uint32_t)((R(9)+0xffffffffffffffccull));
    R(4) -= 8; STS64(R(4), 0x186875aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186877e; }
    goto L_186875f;
L_186875f:
    ST64((R(0)), 0x14159265ull);
    R(7) = (R(0)+0x20ull);
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), 0x8ull);
    ST64((R(0)+0x18ull), 0x8ull);
    goto L_186877e;
L_186877e:
    R(5) = LDS64((R(4)+0x40ull));
    ST64((R(3)), R(7));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(6));
    goto L_186878e;
L_186878e:
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18687a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18687a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(1)+0x14ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18687bb; }
    goto L_18687b4;
L_18687b4:
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186880c; }
    goto L_18687bb;
L_18687bb:
    R(1) = LD64((R(1)+0x8ull));
    R(9) = 0x1d25610ull;
    R(8) = (uint32_t)(0x46ull);
    R(2) = 0x1d25620ull;
    R(4) -= 8; STS64(R(4), 0x18687d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(0x47ull);
    ST64((R(3)+0x8ull), 0x0ull);
    R(0) = 0x1d256e0ull;
    R(1) = R(7);
    R(8) = 0x1d25620ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffffc9ull));
    R(4) -= 8; STS64(R(4), 0x1868805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x8ull), R(0));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(7));
    goto L_186880c;
L_186880c:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1868820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1868820:
    R(0) = (uint32_t)(LD32((R(1)+0x6cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1868830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1868830:
    R(0) = LD64((R(1)+0x8ull));
    ST8((R(0)+0x2e0ull), 0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1868840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2];
L_1868840:
    R(1) = LD64((R(1)+0x8ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; TAIL F_187aa60(c); return;
}

void F_1868850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2];
L_1868850:
    R(0) = R(1);
    R(1) = R(2);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1868860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x2_ = c->x[2], x6_ = c->x[6];
L_1868860:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD32((R(1)+0x264ull)));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x260ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186896e; }
    goto L_1868881;
L_1868881:
    STS64((R(4)+0x60ull), R(3));
    STS64((R(4)+0x68ull), R(5));
    STS64((R(4)+0x70ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS(0x1f6de58ull, 8);
    goto L_18688a0;
L_18688a0:
    R(4) -= 8; STS64(R(4), 0x18688a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(2) = (R(7)+0x250ull);
    R(5) = R(0);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18688b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_187ac00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0x28ull));
    R(2) = R(7);
    R(1) = R(3);
    R(8) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18688cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2];  }
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8))); R(4) -= 8; STS64(R(4), 0x18688d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2];  }
    { uint64_t a_ = LD64((R(7)+0x290ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186893c; }
    goto L_18688df;
L_18688df:
    { uint64_t a_ = LD8((R(7)+0x29dull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186892d; }
    goto L_18688e8;
L_18688e8:
    R(3) = LD64((R(7)+0x288ull));
    R(4) -= 8; STS64(R(4), 0x18688f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_187aa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0x290ull));
    x_XORPS(&x2_, x2_);
    x2_.g[0] = (double)((int64_t)(int64_t)R(3));
    R(2) = (uint32_t)(0xeull);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x2_, x0_);
    x_MULSD(&x2_, x6_);
    R(4) -= 8; STS64(R(4), 0x186891dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_1870ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    ST8((R(7)+0x29dull), (uint64_t)(uint8_t)R(14));
    ST64((R(7)+0x288ull), R(14));
    goto L_186893c;
L_186892d:
    R(4) -= 8; STS64(R(4), 0x1868932ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(7)+0x288ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x288ull), r_);
    }
    goto L_186893c;
L_186893c:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1868946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; F_187ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD32((R(7)+0x264ull)));
    R(0) = (uint32_t)(LD32((R(7)+0x260ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x1868954ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_18688a0; }
    goto L_186895a;
L_186895a:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(14) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)+0x60ull));
    goto L_186896e;
L_186896e:
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_1868980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1868980:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1868995ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)));
    R(8) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18689de; }
    goto L_18689a8;
L_18689a8:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    { uint64_t a_ = LD64((R(7))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18689de; }
    goto L_18689bd;
L_18689bd:
    R(1) = LD64((R(2)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18689de; }
    goto L_18689c7;
L_18689c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18689de; }
    goto L_18689cb;
L_18689cb:
    R(0) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(0)+R(8)*8));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_18689de:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18689f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18689f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1868a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868a43; }
    goto L_1868a1b;
L_1868a1b:
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(2)+R(0)*8));
    { uint64_t a_ = LD64((R(7))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1868a43; }
    goto L_1868a2a;
L_1868a2a:
    R(0) = LD64((R(2)+R(0)*8+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1868a43; }
    goto L_1868a35;
L_1868a35:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1868a43:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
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

void F_1868a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1868a60:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(3) = LD64((R(1)));
    R(10) = R(2);
    R(7) = LD64((R(1)+0x10ull));
    R(11) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868b40; }
    goto L_1868a9e;
L_1868a9e:
    R(8) = LD64((R(10)));
    goto L_1868ab0;
L_1868ab0:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868ad9; }
    goto L_1868ac2;
L_1868ac2:
    if (CC_NE(&F)) { goto L_1868afc; }
    goto L_1868ac4;
L_1868ac4:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868ad9; }
    goto L_1868ace;
L_1868ace:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1868afc; }
    goto L_1868ad3;
L_1868ad3:
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1868afc; }
    goto L_1868ad9;
L_1868ad9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868b40; }
    goto L_1868add;
L_1868add:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LD64((R(3)+R(9)*8));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868b40; }
    goto L_1868aef;
L_1868aef:
    if (CC_NE(&F)) { goto L_1868afc; }
    goto L_1868af1;
L_1868af1:
    R(0) = LD64((R(10)+0x8ull));
    { uint64_t a_ = LD64((R(3)+R(9)*8+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868b40; }
    goto L_1868afc;
L_1868afc:
    R(9) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868b20; }
    goto L_1868b04;
L_1868b04:
    if (CC_NE(&F)) { goto L_1868b1b; }
    goto L_1868b06;
L_1868b06:
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1868b20; }
    goto L_1868b10;
L_1868b10:
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1868b1b; }
    goto L_1868b15;
L_1868b15:
    { uint64_t a_ = LD64((R(10)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868b20; }
    goto L_1868b1b;
L_1868b1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1868b23;
L_1868b20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1868b23;
L_1868b23:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(0x1ull);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1868b3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1868ab0; }
    goto L_1868b40;
L_1868b40:
    R(3) = LDS64((R(4)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1868b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1868b50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x118ull));
    R(1) = R(3);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x1868b69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868c39; }
    goto L_1868b71;
L_1868b71:
    STS64((R(4)+0x70ull), R(6));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x78ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1868b85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1879f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(4)+0x30ull);
    R(1) = R(3);
    STS64((R(4)+0x28ull), R(0));
    R(6) = 0x1d246d0ull;
    R(0) = LD64((R(3)));
    STS64((R(4)+0x20ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x198ull)); R(4) -= 8; STS64(R(4), 0x1868ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = 0x1d23788ull;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868bfd; }
    goto L_1868bb2;
L_1868bb2:
    R(2) = (R(3)+0x250ull);
    R(8) = (uint32_t)(0x10ull);
    R(9) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1868bcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187acd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868be3; }
    goto L_1868bd7;
L_1868bd7:
    ST64((R(1)), R(6));
    R(0) = LDS64((R(4)+0x28ull));
    ST64((R(1)+0x8ull), R(0));
    goto L_1868be3;
L_1868be3:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1868bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aeb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x278ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1868bfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aa60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1868c0d;
L_1868bfd:
    R(0) = LDS64((R(4)+0x20ull));
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1868c0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1868c0d;
L_1868c0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1868c1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187aaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1868c29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1879fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1868c39:
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1868860(c); return;
}

void F_1868c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1868c50:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1868c60;
L_1868c60:
    R(0) = LD64((R(7)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x2ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1868c6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1868c73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1868c60; }
    goto L_1868c75;
L_1868c75:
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

void F_1868c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1868c80:
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868ca5; }
    goto L_1868c89;
L_1868c89:
    R(9) = 0x1d230c8ull;
    R(8) = (uint32_t)(0x17aull);
    R(2) = 0x1d22e60ull;
    R(1) = R(0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_187a0f0(c); return;
L_1868ca5:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1868cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1868cb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xa0ull));
    R(3) = R(1);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1868d12; }
    goto L_1868cd6;
L_1868cd6:
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1868ce0;
L_1868ce0:
    R(2) = LD64((R(3)+0x78ull));
    R(1) = R(3);
    R(0) = LD64((R(3)));
    R(2) = LD64((R(2)+R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1868cf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)+0xa0ull));
    R(6) = (R(6)+0x8ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1868d0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1868ce0; }
    goto L_1868d0d;
L_1868d0d:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_1868d12;
L_1868d12:
    R(0) = LD64((R(3)+0x88ull));
    R(1) = LD64((R(3)+0x78ull));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868d37; }
    goto L_1868d27;
L_1868d27:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1868d2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1868d27; }
    goto L_1868d30;
L_1868d30:
    ST64((R(3)+0x88ull), R(0));
    goto L_1868d37;
L_1868d37:
    R(0) = LD64((R(3)+0xa0ull));
    R(1) = LD64((R(3)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868d60; }
    goto L_1868d4a;
L_1868d4a:
    goto L_1868d50;
L_1868d50:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1868d57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1868d50; }
    goto L_1868d59;
L_1868d59:
    ST64((R(3)+0xa0ull), R(0));
    goto L_1868d60;
L_1868d60:
    R(0) = LD64((R(3)+0xb8ull));
    R(1) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868d83; }
    goto L_1868d73;
L_1868d73:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1868d7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1868d73; }
    goto L_1868d7c;
L_1868d7c:
    ST64((R(3)+0xb8ull), R(0));
    goto L_1868d83;
L_1868d83:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1868d90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_1868d90:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); c->r[0] = r0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1868da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1868da0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(9) = 0x1d233b0ull;
    R(1) = LD64((R(1)+0x288ull));
    R(2) = 0x1d232f0ull;
    R(8) = (uint32_t)(0x16dull);
    R(4) -= 8; STS64(R(4), 0x1868dc9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x288ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1868de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1868de0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(9) = 0x1d23398ull;
    R(1) = LD64((R(1)+0x258ull));
    R(2) = 0x1d232f0ull;
    R(8) = (uint32_t)(0x18cull);
    R(4) -= 8; STS64(R(4), 0x1868e09ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x258ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1868e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1868e20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xb0ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = R(1);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869001; }
    goto L_1868e4b;
L_1868e4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18690b2; }
    goto L_1868e53;
L_1868e53:
    STS64((R(4)+0x40ull), R(3));
    STS64((R(4)+0x48ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x50ull), R(15));
    goto L_1868e70;
L_1868e70:
    R(0) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(14)+R(0)));
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1868fca; }
    goto L_1868e86;
L_1868e86:
    R(0) = LD64((R(1)+0xa0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868fca; }
    goto L_1868ea0;
L_1868ea0:
    R(2) = LD64((R(1)+0x78ull));
    R(3) = (R(5)*8);
    R(0) = LD64((R(1)));
    R(2) = LD64((R(2)+R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x1868eb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    R(0) = LD64((R(7)+0xa0ull));
    R(2) = LD64((R(0)+R(14)));
    R(0) = LD64((R(2)+0x88ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868f0a; }
    goto L_1868ed6;
L_1868ed6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1868ee0;
L_1868ee0:
    R(1) = LD64((R(2)+0x78ull));
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+R(3)));
    ST64((R(1)+R(3)+0xfffffffffffffff8ull), R(0));
    R(0) = LD64((R(2)+0x88ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1868f08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1868ee0; }
    goto L_1868f0a;
L_1868f0a:
    { uint64_t a_ = LD64((R(2)+0x88ull)), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x88ull), r_);
    }
    R(0) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868f65; }
    goto L_1868f35;
L_1868f35:
    R(2) = R(5);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_1868f40;
L_1868f40:
    R(0) = LD64((R(1)));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+R(2)), 16);
    XST((R(0)+R(2)+0xfffffffffffffff0ull), x0_, 16);
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1868f63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1868f40; }
    goto L_1868f65;
L_1868f65:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x10ull), r_);
    }
    R(0) = LD64((R(7)+0xa0ull));
    R(2) = LD64((R(0)+R(14)));
    { uint64_t a_ = R(2), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1868fc5; }
    goto L_1868f8d;
L_1868f8d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (R(5)*4);
    goto L_1868fa0;
L_1868fa0:
    R(1) = LD64((R(2)));
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+R(9))));
    ST32((R(1)+R(9)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1868fc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1868fa0; }
    goto L_1868fc5;
L_1868fc5:
    { uint64_t a_ = LD64((R(2)+0x10ull)), b_ = 0xfffffffffffffffcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x10ull), r_);
    }
    goto L_1868fca;
L_1868fca:
    R(0) = LD64((R(7)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1868fe4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1868e70; }
    goto L_1868fea;
L_1868fea:
    R(15) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1869001:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18690b2; }
    goto L_1869009;
L_1869009:
    R(10) = R(6);
    goto L_1869010;
L_1869010:
    R(0) = LD64((R(7)+0xa0ull));
    R(0) = LD64((R(10)+R(0)));
    { uint64_t a_ = LD64((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869092; }
    goto L_1869022;
L_1869022:
    R(8) = LD64((R(0)+0xa0ull));
    { uint64_t a_ = R(8), b_ = LD64((R(0)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(0)+0x88ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186908a; }
    goto L_186904d;
L_186904d:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(1)*8);
    goto L_1869060;
L_1869060:
    R(2) = LD64((R(0)+0x78ull));
    R(9) = (R(9)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(2)+R(9)));
    ST64((R(2)+R(9)+0xfffffffffffffff8ull), R(1));
    R(1) = LD64((R(0)+0x88ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1869088ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1869060; }
    goto L_186908a;
L_186908a:
    { uint64_t a_ = LD64((R(0)+0x88ull)), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(0)+0x88ull), r_);
    }
    goto L_1869092;
L_1869092:
    R(0) = LD64((R(7)+0xb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18690acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1869010; }
    goto L_18690b2;
L_18690b2:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_18690c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_18690c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0xfafafafaull);
    R(4) -= 8; STS64(R(4), 0x18690e0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0xa0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x18690f4ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0xb0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1869108ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x18ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1869119ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x3cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_187b390(c); return;
}

void F_1869130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1869130:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xb8ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186914cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186919f; }
    goto L_1869162;
L_1869162:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186919f; }
    goto L_1869174;
L_1869174:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186919f; }
    goto L_186917e;
L_186917e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186919f; }
    goto L_1869183;
L_1869183:
    R(0) = LD64((R(3)+0x18ull));
    R(0) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186919f; }
    goto L_1869190;
L_1869190:
    R(0) = LD64((R(0)+0x20ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_186919f:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18691b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x2_ = c->x[2];
L_18691b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(1);
    R(5) = R(8);
    { uint64_t a_ = R(1), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x18691dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[2] = x2_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    R(9) = LD64((R(14)+0xf8ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0xe8ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186928c; }
    goto L_1869200;
L_1869200:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186928c; }
    goto L_1869212;
L_1869212:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186928c; }
    goto L_186921c;
L_186921c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186928c; }
    goto L_1869221;
L_1869221:
    R(0) = LD64((R(14)+0x100ull));
    R(6) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186928c; }
    goto L_1869231;
L_1869231:
    { uint64_t a_ = LD64((R(6)+0xf0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186928c; }
    goto L_186923b;
L_186923b:
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1869243ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[2] = x2_; F_187b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(14)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186928c; }
    goto L_186924a;
L_186924a:
    R(1) = LD64((R(6)+0xd0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(1)+0x3full)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1869288; }
    goto L_1869258;
L_1869258:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1869260;
L_1869260:
    R(0) = LD64((R(1)+0x28ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(5);
    x2_ = XLD((R(0)+R(7)), 4);
    R(4) -= 8; STS64(R(4), 0x1869273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[2] = x2_; F_187bb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x2_ = c->x[2]; 
    R(1) = LD64((R(6)+0xd0ull));
    R(7) = (R(7)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[2] = x2_; rt_loop_tick(c, 0x1869286ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x2_ = c->x[2];  } goto L_1869260; }
    goto L_1869288;
L_1869288:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_186928e;
L_186928c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_186928e;
L_186928e:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[2] = x2_; return;
}

void F_18692b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x2_ = c->x[2];
L_18692b0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xe8ull);
    R(14) = R(9);
    R(1) = R(3);
    R(15) = R(8);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x18692d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x10ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18693f7; }
    goto L_18692f0;
L_18692f0:
    R(1) = R(10);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18693f7; }
    goto L_1869306;
L_1869306:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18693f7; }
    goto L_1869314;
L_1869314:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18693f7; }
    goto L_186931d;
L_186931d:
    R(0) = LD64((R(3)+0x18ull));
    R(7) = LD64((R(0)+R(10)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18693f7; }
    goto L_186932e;
L_186932e:
    { uint64_t a_ = LD64((R(7)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18693f7; }
    goto L_186933c;
L_186933c:
    R(1) = R(15);
    STS64((R(4)+0x40ull), R(5));
    R(4) -= 8; STS64(R(4), 0x1869349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1869351ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(5) = LDS64((R(4)+0x60ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x186935eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0xd0ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(1)+0x3eull)), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18693e1; }
    goto L_186936c;
L_186936c:
    STS64((R(4)+0x48ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1869380;
L_1869380:
    R(0) = LD64((R(1)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(15);
    x2_ = XLD((R(0)+R(6)), 4);
    R(4) -= 8; STS64(R(4), 0x1869393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187bb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(0)+0x18ull));
    x2_ = XLD((R(1)+R(6)), 4);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18693adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187bb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = LD64((R(0)+0x20ull));
    x2_ = XLD((R(1)+R(6)), 4);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x18693c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; F_187bb20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x2_ = c->x[2]; 
    R(1) = LD64((R(7)+0xd0ull));
    R(6) = (R(6)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; rt_loop_tick(c, 0x18693daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x2_ = c->x[2];  } goto L_1869380; }
    goto L_18693dc;
L_18693dc:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_18693e1;
L_18693e1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(5) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; return;
L_18693f7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[2] = x2_; return;
}

void F_1869410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1869410:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0xe8ull);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(7);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1869434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x10ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869490; }
    goto L_186944a;
L_186944a:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869490; }
    goto L_186945c;
L_186945c:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869490; }
    goto L_1869466;
L_1869466:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869490; }
    goto L_186946b;
L_186946b:
    R(0) = LD64((R(7)+0x18ull));
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869490; }
    goto L_1869478;
L_1869478:
    R(0) = LD64((R(1)+R(6)*8+0xd8ull));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
L_1869490:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
}

void F_18694b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18694b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x238ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x10ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(1);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1869500; }
    goto L_18694dd;
L_18694dd:
    R(8) = LD64((R(3)));
    goto L_18694e0;
L_18694e0:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18695df; }
    goto L_18694e9;
L_18694e9:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18694feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18694e0; }
    goto L_1869500;
L_1869500:
    R(0) = LD64((R(3)+0x8ull));
    STS64((R(4)+0x40ull), R(5));
    R(5) = (uint32_t)(0x4ull);
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869530; }
    goto L_1869514;
L_1869514:
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x186952cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_181d470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186953f; }
    goto L_1869530;
L_1869530:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186953b; }
    goto L_1869539;
L_1869539:
    ST32((R(0)), (uint64_t)(uint32_t)R(7));
    goto L_186953b;
L_186953b:
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x10ull), r_);
    }
    goto L_186953f;
L_186953f:
    R(2) = (uint32_t)(LD32((R(6)+0x278ull)));
    R(1) = LD64((R(6)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x186954eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1819830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = 0x1d232f0ull;
    R(0) = 0x1d23408ull;
    R(9) = (uint32_t)(0xf9ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1869573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(6)+0x278ull)));
    R(1) = R(0);
    R(2) = LD64((R(6)+0x28ull));
    R(4) -= 8; STS64(R(4), 0x1869586ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_181a490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(6)+0x220ull);
    R(7) = R(0);
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18695b6; }
    goto L_186959a;
L_186959a:
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18695b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1825fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18695c7; }
    goto L_18695b6;
L_18695b6:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18695c2; }
    goto L_18695bf;
L_18695bf:
    ST64((R(0)), R(7));
    goto L_18695c2;
L_18695c2:
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x10ull), r_);
    }
    goto L_18695c7;
L_18695c7:
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18695df:
    R(0) = LD64((R(6)+0x220ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1869600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1869600:
    x0_ = XLD((R(8)+0x10ull), 16);
    R(0) = R(2);
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1869610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869610:
    R(0) = LD64((R(1)+0x2b0ull));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1869620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869620:
    R(0) = LD64((R(1)+0xe0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xd0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1869640(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869640:
    R(0) = LD64((R(1)+0x110ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1869660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869660:
    R(0) = LD64((R(1)+0xb0ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0xa0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1869680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869680:
    R(0) = LD64((R(1)+0x80ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1869690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1869690:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18696b5; }
    goto L_18696a1;
L_18696a1:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18696a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x18ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18696b5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_18696c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18696c0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x20ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18696ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x18ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18696e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18696e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+R(0)*8+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869707; }
    goto L_18696f1;
L_18696f1:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18696f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_1869707:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1869710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_1869710:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x20ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1869722ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1869740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1869740:
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(11) = LD64((R(1)+R(10)*8+0xf8ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869780; }
    goto L_1869750;
L_1869750:
    R(0) = (uint32_t)(LD32((R(1)+R(10)*4+0x118ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(10)*4+0x128ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1869780:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1869790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1869790:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = LD64((R(1)+R(0)*8+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(1)+R(0)*8);
    if (CC_E(&F)) { goto L_18697cb; }
    goto L_18697ad;
L_18697ad:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18697b3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18697bc; }
    goto L_18697b7;
L_18697b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18697cb; }
    goto L_18697bc;
L_18697bc:
    R(0) = LD64((R(3)+0x18ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
L_18697cb:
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
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_18697e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18697e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0x58ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(7);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x1869801ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x10ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18698b8; }
    goto L_186981b;
L_186981b:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18698b8; }
    goto L_1869831;
L_1869831:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18698b8; }
    goto L_186983b;
L_186983b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18698b8; }
    goto L_1869840;
L_1869840:
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18698b8; }
    goto L_186984d;
L_186984d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x1ccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18698b8; }
    goto L_1869858;
L_1869858:
    R(8) = (uint32_t)(LD32((R(2)+0x1c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18698b8; }
    goto L_1869864;
L_1869864:
    { uint64_t a_ = LD64((R(2)+R(1)*8+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18698b8; }
    goto L_186986f;
L_186986f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186989b; }
    goto L_1869873;
L_1869873:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186989b; }
    goto L_1869878;
L_1869878:
    R(1) = LD64((R(2)+R(1)*8+0xc8ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_186989b:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18698b8:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18698d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18698d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(1)+0x88ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(6);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x18698f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(6)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869970; }
    goto L_186990a;
L_186990a:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869970; }
    goto L_186991c;
L_186991c:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869970; }
    goto L_1869926;
L_1869926:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869970; }
    goto L_186992b;
L_186992b:
    R(0) = LD64((R(6)+0x18ull));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869970; }
    goto L_1869938;
L_1869938:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869970; }
    goto L_186993c;
L_186993c:
    R(0) = LD64((R(1)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869970; }
    goto L_1869945;
L_1869945:
    R(2) = LD64((R(1)+0x98ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869970; }
    goto L_1869951;
L_1869951:
    R(0) = (uint32_t)(LD32((R(1)+0xe4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (R(2)+R(0)*4);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1869970:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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

void F_1869990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1869990:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (R(1)+0x88ull);
    R(6) = R(8);
    R(1) = R(14);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x18699baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(14)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869a36; }
    goto L_18699d0;
L_18699d0:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869a36; }
    goto L_18699e2;
L_18699e2:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869a36; }
    goto L_18699ec;
L_18699ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869a36; }
    goto L_18699f1;
L_18699f1:
    R(0) = LD64((R(14)+0x18ull));
    R(7) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869a36; }
    goto L_18699fe;
L_18699fe:
    R(1) = (R(7)+0x12cull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1869a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187a530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(7)+0x130ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1869a1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187a550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869a36; }
    goto L_1869a20;
L_1869a20:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869a2d; }
    goto L_1869a25;
L_1869a25:
    R(1) = (uint32_t)(LD32((R(7)+0xe4ull)));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    goto L_1869a2d;
L_1869a2d:
    R(0) = LD64((R(7)+0x98ull));
    goto L_1869a38;
L_1869a36:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1869a38;
L_1869a38:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1869a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1869a50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x110ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1869ac4; }
    goto L_1869a7c;
L_1869a7c:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1869a83;
L_1869a83:
    R(0) = LD64((R(3)+0x100ull));
    R(1) = LD64((R(7)+R(0)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869aa1; }
    goto L_1869a99;
L_1869a99:
    R(4) -= 8; STS64(R(4), 0x1869a9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1825000(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    goto L_1869aa1;
L_1869aa1:
    R(1) = LD64((R(3)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1869abdull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1869a83; }
    goto L_1869abf;
L_1869abf:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1869ac4;
L_1869ac4:
    R(3) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(5) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1869ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1869ae0:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x110ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1869b60; }
    goto L_1869b02;
L_1869b02:
    R(1) = LD64((R(1)+0x100ull));
    R(11) = LD64((R(9)+0x110ull));
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)), R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(3) = (uint32_t)((R(2)+0x4ull));
    goto L_1869b20;
L_1869b20:
    R(9) = LD64((R(1)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(9)+0x60ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869b4e; }
    goto L_1869b2e;
L_1869b2e:
    { uint64_t a_ = LD64((R(9)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(9)+0xe4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(10)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1869b4e;
L_1869b4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1869b5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1869b20; }
    goto L_1869b5c;
L_1869b5c:
    R(3) = LDS64((R(4)));
    goto L_1869b60;
L_1869b60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1869b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1869b70:
    R(0) = LD64((R(1)+0x308ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x2f8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1869bba; }
    goto L_1869b8f;
L_1869b8f:
    R(1) = LD64((R(1)+0x2f8ull));
    R(0) = LD64((R(8)+0x308ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    goto L_1869ba4;
L_1869ba4:
    R(8) = LD64((R(1)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869bb0; }
    goto L_1869bac;
L_1869bac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x14ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1869bb0;
L_1869bb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1869bb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1869ba4; }
    goto L_1869bba;
L_1869bba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1869bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1869bc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1869bf3; }
    goto L_1869bc5;
L_1869bc5:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x13b9bf8ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1869bdbull: goto L_1869bdb;
    case 0x1869be1ull: goto L_1869be1;
    case 0x1869be7ull: goto L_1869be7;
    case 0x1869bedull: goto L_1869bed;
    case 0x1869bf3ull: goto L_1869bf3;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1869bdb:
    R(0) = (uint32_t)(0x8ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1869be1:
    R(0) = (uint32_t)(0x10ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1869be7:
    R(0) = (uint32_t)(0x4ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1869bed:
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_1869bf3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1869c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1869c30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(1)+0x88ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(6);
    R(7) = R(2);
    R(4) -= 8; STS64(R(4), 0x1869c54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(6)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869ccf; }
    goto L_1869c6a;
L_1869c6a:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869ccf; }
    goto L_1869c7c;
L_1869c7c:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869ccf; }
    goto L_1869c86;
L_1869c86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869ccf; }
    goto L_1869c8b;
L_1869c8b:
    R(0) = LD64((R(6)+0x18ull));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869ccf; }
    goto L_1869c98;
L_1869c98:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869ccf; }
    goto L_1869c9c;
L_1869c9c:
    R(0) = LD64((R(1)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869ccf; }
    goto L_1869ca5;
L_1869ca5:
    R(2) = LD64((R(1)+0xa0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869ccf; }
    goto L_1869cb1;
L_1869cb1:
    R(0) = (uint32_t)(LD32((R(1)+0xe4ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1869ccf:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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

void F_1869cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2];
L_1869cf0:
    { uint64_t a_ = R(1), b_ = 0x12cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[1] = r1_; c->r[2] = r2_; TAIL F_187a530(c); return;
}

void F_1869d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1869d00:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(1)+0xe8ull);
    R(3) = R(2);
    R(1) = R(6);
    R(2) = R(8);
    R(7) = R(8);
    R(4) -= 8; STS64(R(4), 0x1869d27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = LD64((R(6)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869da7; }
    goto L_1869d3c;
L_1869d3c:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869da7; }
    goto L_1869d4e;
L_1869d4e:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869da7; }
    goto L_1869d58;
L_1869d58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869da7; }
    goto L_1869d5c;
L_1869d5c:
    R(0) = LD64((R(6)+0x18ull));
    R(1) = LD64((R(0)+R(2)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869da7; }
    goto L_1869d69;
L_1869d69:
    x0_ = XLD((R(1)+0x90ull), 16);
    R(0) = R(3);
    x1_ = XLD((R(1)+0xa0ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0xc0ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1869da7:
    x0_ = XLD(0x2103270ull, 16);
    R(0) = R(3);
    x1_ = XLD(0x2103130ull, 16);
    x2_ = XLD(0x2102f70ull, 16);
    x3_ = XLD(0x2102fb0ull, 16);
    R(6) = LDS64((R(4)+0x38ull));
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    XST((R(3)+0x30ull), x3_, 16);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1869df0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1869df0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x2101fb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869e28; }
    goto L_1869e00;
L_1869e00:
    R(0) = LD64(0x2102d98ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1869e21; }
    goto L_1869e0c;
L_1869e0c:
    R(1) = 0x1d25728ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1869e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x2101fb0ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
L_1869e21:
    ST64(0x2101fb0ull, R(0));
    goto L_1869e28;
L_1869e28:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_1869e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1869e30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xb8ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1869e4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869e9f; }
    goto L_1869e65;
L_1869e65:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869e9f; }
    goto L_1869e77;
L_1869e77:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869e9f; }
    goto L_1869e81;
L_1869e81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869e9f; }
    goto L_1869e86;
L_1869e86:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1869e9f:
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1869ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1869ec0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xe8ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1869edcull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869f2f; }
    goto L_1869ef5;
L_1869ef5:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869f2f; }
    goto L_1869f07;
L_1869f07:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869f2f; }
    goto L_1869f11;
L_1869f11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869f2f; }
    goto L_1869f16;
L_1869f16:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1869f2f:
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1869f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_1869f50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x20ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1869f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1869f67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_1869f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1869f80:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x88ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1869f9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1869fef; }
    goto L_1869fb5;
L_1869fb5:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869fef; }
    goto L_1869fc7;
L_1869fc7:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1869fef; }
    goto L_1869fd1;
L_1869fd1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1869fef; }
    goto L_1869fd6;
L_1869fd6:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1869fef:
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a010:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x58ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186a029ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186a07c; }
    goto L_186a042;
L_186a042:
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a07c; }
    goto L_186a054;
L_186a054:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a07c; }
    goto L_186a05e;
L_186a05e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186a07c; }
    goto L_186a063;
L_186a063:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a07c:
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_186a090:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(14) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x186a0bfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x20ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a0d3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x30ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a0e7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x186a0fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0xc0ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x186a112ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x100ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a129ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x110ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a140ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x120ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x84ull);
    R(4) -= 8; STS64(R(4), 0x186a157ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(7)+0x458ull)));
    R(1) = LD64((R(7)+0x450ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x186a177ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_186a190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_186a190:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(14) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x186a1bfull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x20ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a1d3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x30ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a1e7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x60ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a1fbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x70ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a20full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x90ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x186a226ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(7)+0x1f8ull);
    R(4) -= 8; STS64(R(4), 0x186a23dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x1f8ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x1f0ull));
    R(2) = (uint32_t)((R(6)+0x3ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x186a25bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_186a280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_186a280:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(14) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x186a2afull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x20ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a2c3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x30ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a2d7ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x40ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a2ebull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x50ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a2ffull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x60ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x186a313ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x64ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x186a327ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x70ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x68ull));
    R(2) = (uint32_t)((R(6)+0x3ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x186a33full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x1ull);
    R(1) = (R(7)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x186a353ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_186a370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a370:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(2))));
    R(6) = R(2);
    R(3) = R(1);
    R(2) = (uint32_t)(0x4ull);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(4) -= 8; STS64(R(4), 0x186a399ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x90ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a3afull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0xa0ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a3c5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0xb0ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x186a3dbull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0xc0ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x84ull);
    R(4) -= 8; STS64(R(4), 0x186a3f1ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(3)+0x2d0ull);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0x48ull);
    R(4) -= 8; STS64(R(4), 0x186a407ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(LD32((R(3)+0x3f8ull)));
    R(1) = LD64((R(3)+0x3f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x186a426ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_186a440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_186a440:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x20ull), R(2));
    R(3) = R(1);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x1ccull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186a4a5; }
    goto L_186a468;
L_186a468:
    R(1) = (uint32_t)(LD32((R(1)+0x1c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186a4a5; }
    goto L_186a472;
L_186a472:
    { uint64_t a_ = LD64((R(3)+R(2)*8+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186a4a5; }
    goto L_186a47d;
L_186a47d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186a498; }
    goto L_186a481;
L_186a481:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186a498; }
    goto L_186a485;
L_186a485:
    R(1) = LD64((R(3)+R(2)*8+0xc8ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x186a493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = R(0);
    goto L_186a4a7;
L_186a498:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x186a4a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    R(1) = R(0);
    goto L_186a4a7;
L_186a4a5:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186a4a7;
L_186a4a7:
    R(3) = LD64((R(3)+0x2b0ull));
    R(4) -= 8; STS64(R(4), 0x186a4b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_1825080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186a4bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_18494f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x20ull);
    R(2) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x186a4cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186a4de; }
    goto L_186a4d9;
L_186a4d9:
    x0_ = XLD((R(1)), 16);
    goto L_186a4e5;
L_186a4de:
    x0_ = XLD(0x20b3128ull, 16);
    goto L_186a4e5;
L_186a4e5:
    XSTS((R(4)+0x28ull), x0_, 16);
    R(1) = (R(4)+0x28ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)), 16);
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(4)+0x28ull);
    XSTS((R(4)+0x28ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x186a509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_187b390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x186a516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_186a520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a520:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a5c0; }
    goto L_186a53d;
L_186a53d:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(6) = R(7);
    STS64((R(4)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(8) = 0x1d1da20ull;
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffedull));
    R(4) -= 8; STS64(R(4), 0x186a569ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a5a3; }
    goto L_186a574;
L_186a574:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a5a3:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(2));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a5c0:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a5e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a681; }
    goto L_186a5fd;
L_186a5fd:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(6) = (R(7)+R(7)*2);
    STS64((R(4)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(8) = 0x1d1da20ull;
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffe5ull));
    R(4) -= 8; STS64(R(4), 0x186a62aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a664; }
    goto L_186a635;
L_186a635:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a64aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a664:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a681:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a6a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a740; }
    goto L_186a6bd;
L_186a6bd:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0x128ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(8) = 0x1d1da20ull;
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffe5ull));
    R(4) -= 8; STS64(R(4), 0x186a6e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a723; }
    goto L_186a6f4;
L_186a6f4:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a723:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a740:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a760:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a801; }
    goto L_186a77d;
L_186a77d:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(6) = (R(7)+R(7)*8);
    STS64((R(4)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(8) = 0x1d1da20ull;
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffe5ull));
    R(4) -= 8; STS64(R(4), 0x186a7aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a7e4; }
    goto L_186a7b5;
L_186a7b5:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a7caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a7e4:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a801:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a820:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a8c0; }
    goto L_186a83d;
L_186a83d:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0xf0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    R(8) = 0x1d1da20ull;
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffedull));
    R(4) -= 8; STS64(R(4), 0x186a869ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a8a3; }
    goto L_186a874;
L_186a874:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a889ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a8a3:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(2));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a8c0:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_186a8e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186a975; }
    goto L_186a8f9;
L_186a8f9:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(8) = 0x1d1da20ull;
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(7);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffdeull));
    R(4) -= 8; STS64(R(4), 0x186a91eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186a958; }
    goto L_186a929;
L_186a929:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(7);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x186a93eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a958:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_186a975:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_186a9a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_186a9a0:
    x0_ = XLD((R(2)), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(1)+0x210ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST8((R(1)+0x218ull), 0x0ull);
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x8ull), x0_, 16);
    ST32((R(1)+0x4cull), 0x0ull);
    ST32((R(1)+0x64ull), (uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_186a9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_186a9d0:
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    R(8) = R(1);
    x0_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_186a9e8; }
    goto L_186a9e0;
L_186a9e0:
    x_SUBSS(&x3_, x2_);
    x_DIVSS(&x0_, x3_);
    goto L_186a9e8;
L_186a9e8:
    XSTS((R(4)+0x18ull), x0_, 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(1)+0x110ull), x1_, 16);
    goto L_186aa01;
L_186aa01:
    x2_ = XLD((R(2)+R(0)*4+0x4ull), 4);
    R(1) = (R(1)+0x10ull);
    x3_ = XLD((R(2)+R(0)*4), 4);
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x3_, x2_);
    XST((R(1)+0xfffffffffffffff0ull), x3_, 16);
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x186aa2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_186aa01; }
    goto L_186aa2c;
L_186aa2c:
    x1_ = XLD((R(2)+0x3cull), 4);
    x_XORPS(&x2_, x2_);
    x3_ = x1_;
    x4_ = x1_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(8)+0xf0ull), x4_, 16);
    x1_ = XLD((R(2)+0x3cull), 4);
    x3_ = x1_;
    x4_ = x1_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(8)+0x100ull), x4_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_186aa70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_186aa70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x186aa8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x186aa9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1859580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(6)+0x18ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x186aaaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18594d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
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

void F_186aac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_186aac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x186aadfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x186aaeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1859580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(6)+0x18ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x186aafeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18594d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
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

void F_186ab10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_186ab10:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x2e1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_186ab59; }
    goto L_186ab22;
L_186ab22:
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x186ab2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_187a500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x0_ = XLD((R(3)+0x368ull), 16);
    R(2) = (R(4)+0x20ull);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x186ab4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_187a6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ab59; }
    goto L_186ab53;
L_186ab53:
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
L_186ab59:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_186ab70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_186ab70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0xb8ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186ab8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1868a60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186abe1; }
    goto L_186aba2;
L_186aba2:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186abe1; }
    goto L_186abb4;
L_186abb4:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186abe1; }
    goto L_186abbe;
L_186abbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186abe1; }
    goto L_186abc3;
L_186abc3:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186abe1; }
    goto L_186abd0;
L_186abd0:
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_186abe1:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_186abf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_186abf0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x88ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186ac0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186ac66; }
    goto L_186ac22;
L_186ac22:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ac66; }
    goto L_186ac34;
L_186ac34:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ac66; }
    goto L_186ac3e;
L_186ac3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186ac66; }
    goto L_186ac43;
L_186ac43:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186ac66; }
    goto L_186ac50;
L_186ac50:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0xf0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_186ac66:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_186ac80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_186ac80:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(0)+R(1)+0x8ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186ac90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186ac90:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186aca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186aca0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x4cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186acb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186acb0:
    R(0) = (uint32_t)(LD8((R(1)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186acbb; }
    goto L_186acb8;
L_186acb8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_186acbb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(1)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186acd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14];
L_186acd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x1c8ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(1);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_186ad33; }
    goto L_186acfb;
L_186acfb:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(6) = (R(1)+0xc8ull);
    goto L_186ad04;
L_186ad04:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186ad12; }
    goto L_186ad09;
L_186ad09:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186ad12; }
    goto L_186ad0d;
L_186ad0d:
    R(1) = LD64((R(6)));
    goto L_186ad15;
L_186ad12:
    R(1) = R(5);
    goto L_186ad15;
L_186ad15:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x68ull)); R(4) -= 8; STS64(R(4), 0x186ad1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ad55; }
    goto L_186ad1f;
L_186ad1f:
    R(0) = (uint32_t)(LD32((R(14)+0x1c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0x186ad31ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14];  } goto L_186ad04; }
    goto L_186ad33;
L_186ad33:
    { uint64_t a_ = LD32((R(14)+0x4cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    goto L_186ad3a;
L_186ad3a:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; return;
L_186ad55:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; rt_loop_tick(c, 0x186ad57ull); r0_ = c->r[0]; r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14];  } goto L_186ad3a;
}

void F_186ad60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_186ad60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(1)+0x58ull);
    R(7) = R(2);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x186ad79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_da25c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_186adce; }
    goto L_186ad8f;
L_186ad8f:
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = LD64((R(7))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186adce; }
    goto L_186ada1;
L_186ada1:
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186adce; }
    goto L_186adab;
L_186adab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_186adce; }
    goto L_186adb0;
L_186adb0:
    R(0) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186adce; }
    goto L_186adbd;
L_186adbd:
    R(0) = LD64((R(1)));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_186adce:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_186ade0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186ade0:
    R(1) = LD64((R(1)+0x118ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186adf6; }
    goto L_186adec;
L_186adec:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xc0ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_186adf6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_186ae00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_186ae00:
    R(2) = (uint32_t)(LD32((R(1)+0x298ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_186ae10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186ae10:
    R(0) = (uint32_t)(LD8((R(1)+0x148ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186ae20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_186ae20:
    R(0) = (uint32_t)(LD8((R(1)+0x2e1ull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_186ae30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_186ae30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(6) = R(9);
    R(10) = LD64((R(8)+0x20ull));
    R(11) = LD64((R(8)+0x28ull));
    R(3) = LD64((R(2)+0x20ull));
    R(7) = LD64((R(2)+0x28ull));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186af32; }
    goto L_186ae61;
L_186ae61:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_186ae70;
L_186ae70:
    R(8) = LD64((R(10)));
    R(0) = LD64((R(6)));
    R(1) = LD64((R(6)+0x8ull));
    x1_ = XLD((R(8)+0x60ull), 16);
    x4_ = XLD((R(0)), 16);
    x5_ = XLD((R(1)), 16);
    x0_ = x5_;
    x_CMPPS(&x0_, XLD((R(8)+0x50ull), 16), 1);
    x_CMPPS(&x1_, x4_, 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186af17; }
    goto L_186ae9e;
L_186ae9e:
    x3_ = XLD((R(8)+0x10ull), 16);
    x2_ = x5_;
    x_CMPPS(&x2_, x3_, 1);
    x1_ = x3_;
    x_ANDPS(&x5_, x2_);
    x_CMPPS(&x1_, x4_, 1);
    x0_ = x1_;
    x_ANDPS(&x4_, x1_);
    x_ANDNPS(&x0_, x3_);
    x1_ = x2_;
    x_ORPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x5_);
    x_SUBPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x30ull), 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186af17; }
    goto L_186aef8;
L_186aef8:
    ST64((R(3)), R(8));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186af20;
L_186af17:
    { uint64_t a_ = LD32((R(2)+0x18ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186af20;
L_186af20:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x186af2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_186ae70; }
    goto L_186af32;
L_186af32:
    { uint64_t a_ = LD32((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_186af3f; }
    goto L_186af38;
L_186af38:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186af3f;
L_186af3f:
    R(3) = LDS64((R(4)+0x8ull));
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_186af50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5], x6_ = c->x[6];
L_186af50:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x30ull)));
    R(10) = LD64((R(8)+0x38ull));
    R(11) = LD64((R(8)+0x40ull));
    R(8) = LD64((R(2)+0x40ull));
    STS64((R(4)+0x20ull), R(3));
    R(3) = LD64((R(2)+0x38ull));
    STS64((R(4)+0x28ull), R(6));
    R(6) = R(9);
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186b02b; }
    goto L_186af80;
L_186af80:
    STS64((R(4)+0x10ull), R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)), x6_, 16);
    goto L_186af90;
L_186af90:
    R(0) = LD64((R(6)+0x10ull));
    R(7) = LD64((R(10)));
    x6_ = XLD(0x2103180ull, 16);
    R(1) = LD64((R(6)+0x18ull));
    x2_ = x6_;
    x_CMPPS(&x2_, XLD((R(7)+0x10ull), 16), 1);
    x3_ = XLD((R(1)), 16);
    x0_ = x3_;
    x_CMPPS(&x0_, XLD((R(0)), 16), 1);
    x_XORPS(&x2_, x0_);
    x5_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x5_, XLD((R(0)), 16));
    x_ORPS(&x5_, x3_);
    x_MULPS(&x5_, XLD((R(7)+0x10ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x6_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186aff2; }
    goto L_186afe7;
L_186afe7:
    { uint64_t a_ = LD32((R(2)+0x30ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x30ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186b010;
L_186aff2:
    ST64((R(3)), R(7));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186b010;
L_186b010:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x186b01cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_186af90; }
    goto L_186b022;
L_186b022:
    x6_ = XLDS((R(4)), 16);
    R(7) = LDS64((R(4)+0x10ull));
    goto L_186b02b;
L_186b02b:
    { uint64_t a_ = LD32((R(2)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x28ull));
    R(3) = LDS64((R(4)+0x20ull));
    if (CC_BE(&F)) { goto L_186b042; }
    goto L_186b03b;
L_186b03b:
    { uint64_t a_ = LD8((R(2)+0x98ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x98ull), r_);
    }
    goto L_186b042;
L_186b042:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_186b050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_186b050:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x68ull));
    R(11) = LD64((R(8)+0x70ull));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(2)+0x68ull));
    ST64((R(0)+0x20ull), R(7));
    R(0) = (uint32_t)(LD32((R(8)+0x60ull)));
    R(7) = LD64((R(2)+0x70ull));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186b3e7; }
    goto L_186b081;
L_186b081:
    STS64((R(4)+0x98ull), R(5));
    STS64((R(4)+0xa0ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x80ull), R(14));
    XSTS((R(4)+0x60ull), x7_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    XSTS((R(4)), x13_, 16);
    goto L_186b0d0;
L_186b0d0:
    R(8) = LD64((R(10)));
    R(0) = LD64((R(9)));
    R(1) = LD64((R(9)+0x8ull));
    R(5) = LD64((R(9)+0x18ull));
    x1_ = XLD((R(8)+0x70ull), 16);
    x7_ = XLD((R(0)), 16);
    x8_ = XLD((R(1)), 16);
    R(14) = LD64((R(9)+0x10ull));
    x0_ = x8_;
    x_CMPPS(&x0_, XLD((R(8)+0x60ull), 16), 1);
    x_CMPPS(&x1_, x7_, 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b10c;
L_186b10c:
    x3_ = XLD((R(5)), 16);
    x_XORPS(&x9_, x9_);
    x6_ = XLD((R(8)+0x80ull), 16);
    x0_ = x3_;
    x_CMPPS(&x0_, XLD((R(14)), 16), 1);
    x1_ = x9_;
    x_SHUFPS(&x6_, x6_, 255);
    x_CMPPS(&x1_, XLD((R(8)+0x20ull), 16), 1);
    x_XORPS(&x1_, x0_);
    x5_ = x1_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x5_, XLD((R(14)), 16));
    x_ORPS(&x5_, x3_);
    x_MULPS(&x5_, XLD((R(8)+0x20ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b16a;
L_186b16a:
    x1_ = XLD((R(8)+0xc0ull), 16);
    x10_ = x9_;
    x0_ = XLD((R(8)+0xb0ull), 16);
    x11_ = x9_;
    x4_ = XLD(0x2103180ull, 16);
    x_SUBPS(&x10_, x0_);
    x13_ = XLD((R(8)+0xa0ull), 16);
    x3_ = x0_;
    x0_ = XLD((R(8)+0x90ull), 16);
    x_ADDPS(&x3_, x1_);
    x5_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x11_, x0_);
    x6_ = XLD(0x2102fb0ull, 16);
    x_SUBPS(&x9_, x13_);
    x12_ = x0_;
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x12_, x1_);
    x_ADDPS(&x13_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ADDPS(&x11_, x1_);
    x_ANDNPS(&x2_, x8_);
    x_ADDPS(&x9_, x1_);
    x_ANDPS(&x0_, x7_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b215;
L_186b215:
    x0_ = x10_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_MULPS(&x2_, x10_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b25b;
L_186b25b:
    x0_ = x12_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_MULPS(&x2_, x12_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b2a1;
L_186b2a1:
    x0_ = x11_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b2e7;
L_186b2e7:
    x0_ = x9_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x2_, x8_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_MULPS(&x2_, x9_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b329;
L_186b329:
    x0_ = x13_;
    x_CMPPS(&x0_, x4_, 1);
    x1_ = x0_;
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x1_, x8_);
    x_ORPS(&x1_, x0_);
    x_ANDPS(&x1_, x5_);
    x_ORPS(&x1_, x6_);
    x_MULPS(&x1_, x13_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x4_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b387; }
    goto L_186b368;
L_186b368:
    ST64((R(3)), R(8));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186b390;
L_186b387:
    { uint64_t a_ = LD32((R(2)+0x60ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x60ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186b390;
L_186b390:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x186b39cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_186b0d0; }
    goto L_186b3a2;
L_186b3a2:
    x13_ = XLDS((R(4)), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(14) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0xa0ull));
    R(5) = LDS64((R(4)+0x98ull));
    goto L_186b3e7;
L_186b3e7:
    { uint64_t a_ = LD32((R(2)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0x90ull));
    if (CC_BE(&F)) { goto L_186b404; }
    goto L_186b3fd;
L_186b3fd:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186b404;
L_186b404:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_186b410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_186b410:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x60ull)));
    R(9) = LD64((R(8)+0x68ull));
    R(10) = LD64((R(8)+0x70ull));
    R(11) = LD64((R(2)+0x68ull));
    R(8) = LD64((R(2)+0x70ull));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186b701; }
    goto L_186b436;
L_186b436:
    STS64((R(4)+0x90ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x80ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    XSTS((R(4)+0x20ull), x12_, 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    XSTS((R(4)), x14_, 16);
    x_XORPS(&x14_, x14_);
    goto L_186b480;
L_186b480:
    R(1) = LD64((R(9)));
    x9_ = x14_;
    x5_ = XLD(0x2103180ull, 16);
    x10_ = x14_;
    x7_ = XLD(0x21030d0ull, 16);
    x11_ = x14_;
    x8_ = XLD(0x2102fb0ull, 16);
    x1_ = XLD((R(1)+0xc0ull), 16);
    x0_ = XLD((R(1)+0xb0ull), 16);
    x13_ = XLD((R(1)+0xa0ull), 16);
    x_SUBPS(&x9_, x0_);
    x4_ = XLD((R(1)+0x60ull), 16);
    x_SUBPS(&x11_, x13_);
    x6_ = XLD((R(1)+0x70ull), 16);
    x_ADDPS(&x13_, x1_);
    x3_ = x0_;
    x2_ = x4_;
    x0_ = XLD((R(1)+0x90ull), 16);
    x_ADDPS(&x3_, x1_);
    x12_ = x0_;
    x_SUBPS(&x10_, x0_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x12_, x1_);
    x_ADDPS(&x11_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x2_, x0_);
    x_ADDPS(&x10_, x1_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b538;
L_186b538:
    x0_ = x9_;
    x2_ = x4_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x9_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b57e;
L_186b57e:
    x0_ = x12_;
    x2_ = x4_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x12_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b5c4;
L_186b5c4:
    x0_ = x10_;
    x2_ = x4_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x10_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b60a;
L_186b60a:
    x0_ = x11_;
    x2_ = x4_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b64c;
L_186b64c:
    x0_ = x13_;
    x_CMPPS(&x0_, x5_, 1);
    x_ANDPS(&x4_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x4_, x0_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x8_);
    x_MULPS(&x4_, x13_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_CMPPS(&x5_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b6a8; }
    goto L_186b688;
L_186b688:
    ST64((R(11)), R(1));
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD32((R(10))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(9)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186b6b1;
L_186b6a8:
    { uint64_t a_ = LD32((R(2)+0x60ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x60ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186b6b1;
L_186b6b1:
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x186b6bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_186b480; }
    goto L_186b6c3;
L_186b6c3:
    x14_ = XLDS((R(4)), 16);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x12_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(3) = LDS64((R(4)+0x90ull));
    goto L_186b701;
L_186b701:
    { uint64_t a_ = LD32((R(2)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_186b70e; }
    goto L_186b707;
L_186b707:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186b70e;
L_186b70e:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_186b720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_186b720:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x78ull)));
    R(10) = LD64((R(8)+0x80ull));
    R(11) = LD64((R(8)+0x88ull));
    STS64((R(4)+0x40ull), R(3));
    R(3) = LD64((R(2)+0x80ull));
    STS64((R(4)+0x58ull), R(7));
    R(7) = LD64((R(2)+0x88ull));
    STS64((R(4)+0x30ull), R(14));
    R(14) = R(9);
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186b9d9; }
    goto L_186b761;
L_186b761:
    STS64((R(4)+0x48ull), R(5));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x50ull), R(6));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x10ull), x7_, 16);
    goto L_186b781;
L_186b781:
    R(8) = LD64((R(10)));
    x2_ = x8_;
    R(0) = LD64((R(14)+0x10ull));
    R(1) = LD64((R(14)+0x18ull));
    R(6) = LD64((R(14)+0x8ull));
    x_CMPPS(&x2_, XLD((R(8)+0x30ull), 16), 1);
    x6_ = XLD((R(8)+0xb0ull), 16);
    x3_ = XLD((R(1)), 16);
    R(5) = LD64((R(14)));
    x0_ = x3_;
    x_CMPPS(&x0_, XLD((R(0)), 16), 1);
    x_XORPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 255);
    x5_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x5_, XLD((R(0)), 16));
    x_ORPS(&x5_, x3_);
    x_MULPS(&x5_, XLD((R(8)+0x30ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b7ea;
L_186b7ea:
    x4_ = XLD((R(8)+0x20ull), 16);
    x5_ = XLD((R(5)), 16);
    x2_ = x4_;
    x6_ = XLD((R(6)), 16);
    x0_ = x5_;
    x_CMPPS(&x2_, x5_, 1);
    x_ANDPS(&x0_, x2_);
    x1_ = x2_;
    x_ANDNPS(&x1_, x4_);
    x3_ = x6_;
    x_ORPS(&x1_, x0_);
    x0_ = x6_;
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x0_, x3_);
    x2_ = x3_;
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x4_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(8)+0x80ull), 16);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b853;
L_186b853:
    x1_ = XLD((R(8)+0xc0ull), 16);
    x2_ = x5_;
    x3_ = XLD(0x2103180ull, 16);
    x0_ = x1_;
    x4_ = XLD(0x21030d0ull, 16);
    x7_ = XLD(0x2102fb0ull, 16);
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x4_);
    x_ORPS(&x2_, x7_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b8b3;
L_186b8b3:
    x1_ = XLD((R(8)+0xd0ull), 16);
    x2_ = x5_;
    x0_ = x1_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x4_);
    x_ORPS(&x2_, x7_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b8fe;
L_186b8fe:
    x1_ = XLD((R(8)+0xe0ull), 16);
    x2_ = x5_;
    x0_ = x1_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x2_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, x4_);
    x_ORPS(&x2_, x7_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b945;
L_186b945:
    x1_ = XLD((R(8)+0xf0ull), 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x3_, 1);
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x0_, x6_);
    x_ORPS(&x5_, x0_);
    x_ANDPS(&x5_, x4_);
    x_ORPS(&x5_, x7_);
    x_MULPS(&x5_, x1_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x3_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186b9a5; }
    goto L_186b986;
L_186b986:
    ST64((R(3)), R(8));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186b9ae;
L_186b9a5:
    { uint64_t a_ = LD32((R(2)+0x78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x78ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186b9ae;
L_186b9ae:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x186b9baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_186b781; }
    goto L_186b9c0;
L_186b9c0:
    x8_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    goto L_186b9d9;
L_186b9d9:
    { uint64_t a_ = LD32((R(2)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x40ull));
    if (CC_BE(&F)) { goto L_186b9f5; }
    goto L_186b9ee;
L_186b9ee:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186b9f5;
L_186b9f5:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_186ba00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_186ba00:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8)+0x78ull)));
    R(10) = LD64((R(8)+0x80ull));
    R(11) = LD64((R(8)+0x88ull));
    R(8) = LD64((R(2)+0x88ull));
    STS64((R(4)+0x40ull), R(3));
    R(3) = LD64((R(2)+0x80ull));
    STS64((R(4)+0x48ull), R(6));
    R(6) = R(9);
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186bc65; }
    goto L_186ba3c;
L_186ba3c:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    goto L_186ba60;
L_186ba60:
    R(9) = LD64((R(10)));
    R(0) = LD64((R(6)));
    R(1) = LD64((R(6)+0x8ull));
    x4_ = XLD((R(9)+0x20ull), 16);
    x5_ = XLD((R(0)), 16);
    x2_ = x4_;
    x6_ = XLD((R(1)), 16);
    x0_ = x5_;
    x_CMPPS(&x2_, x5_, 1);
    x_ANDPS(&x0_, x2_);
    x1_ = x2_;
    x_ANDNPS(&x1_, x4_);
    x3_ = x6_;
    x_ORPS(&x1_, x0_);
    x0_ = x6_;
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x0_, x3_);
    x2_ = x3_;
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x4_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(9)+0x80ull), 16);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bc36; }
    goto L_186bad2;
L_186bad2:
    x2_ = XLD((R(9)+0xc0ull), 16);
    x0_ = x5_;
    x4_ = XLD(0x2103180ull, 16);
    x1_ = x2_;
    x7_ = XLD(0x21030d0ull, 16);
    x8_ = XLD(0x2102fb0ull, 16);
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x0_, x1_);
    x3_ = x1_;
    x_ANDNPS(&x3_, x6_);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x3_, x8_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bc36; }
    goto L_186bb37;
L_186bb37:
    x2_ = XLD((R(9)+0xd0ull), 16);
    x0_ = x5_;
    x1_ = x2_;
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x0_, x1_);
    x3_ = x1_;
    x_ANDNPS(&x3_, x6_);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x3_, x8_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bc36; }
    goto L_186bb86;
L_186bb86:
    x2_ = XLD((R(9)+0xe0ull), 16);
    x0_ = x5_;
    x1_ = x2_;
    x_CMPPS(&x1_, x4_, 1);
    x_ANDPS(&x0_, x1_);
    x3_ = x1_;
    x_ANDNPS(&x3_, x6_);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x3_, x8_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bc36; }
    goto L_186bbd1;
L_186bbd1:
    x1_ = XLD((R(9)+0xf0ull), 16);
    x0_ = x1_;
    x_CMPPS(&x0_, x4_, 1);
    x2_ = x0_;
    x_ANDPS(&x5_, x0_);
    x_ANDNPS(&x2_, x6_);
    x_ORPS(&x2_, x5_);
    x_ANDPS(&x2_, x7_);
    x_ORPS(&x2_, x8_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x4_, x0_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bc36; }
    goto L_186bc16;
L_186bc16:
    ST64((R(3)), R(9));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186bc3f;
L_186bc36:
    { uint64_t a_ = LD32((R(2)+0x78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x78ull), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186bc3f;
L_186bc3f:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x186bc4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_186ba60; }
    goto L_186bc51;
L_186bc51:
    x8_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(7) = LDS64((R(4)+0x30ull));
    goto L_186bc65;
L_186bc65:
    { uint64_t a_ = LD32((R(2)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    if (CC_BE(&F)) { goto L_186bc7c; }
    goto L_186bc75;
L_186bc75:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186bc7c;
L_186bc7c:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_186bc90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_186bc90:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(8)+0x8ull));
    R(10) = R(2);
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(2)+0x8ull));
    ST64((R(0)+0x20ull), R(7));
    R(0) = (uint32_t)(LD32((R(8))));
    R(8) = LD64((R(8)+0x10ull));
    R(7) = LD64((R(2)+0x10ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c5fc; }
    goto L_186bcc2;
L_186bcc2:
    STS64((R(4)+0x118ull), R(5));
    STS64((R(4)+0x120ull), R(6));
    STS64((R(4)+0x100ull), R(14));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0xa0ull), x11_, 16);
    XSTS((R(4)+0x80ull), x13_, 16);
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xe0ull), x7_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x12_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    goto L_186bd30;
L_186bd30:
    R(0) = LD64((R(11)));
    R(1) = LD64((R(9)));
    R(2) = LD64((R(9)+0x8ull));
    R(6) = LD64((R(9)+0x18ull));
    x1_ = XLD((R(0)+0xb0ull), 16);
    x13_ = XLD((R(1)), 16);
    x11_ = XLD((R(2)), 16);
    R(5) = LD64((R(9)+0x10ull));
    x0_ = x11_;
    x_CMPPS(&x0_, XLD((R(0)+0xa0ull), 16), 1);
    x_CMPPS(&x1_, x13_, 1);
    x_CMPPS(&x1_, x0_, 0);
    R(1) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c576; }
    goto L_186bd72;
L_186bd72:
    x3_ = XLD((R(6)), 16);
    x_XORPS(&x12_, x12_);
    x0_ = x3_;
    x1_ = x12_;
    x_CMPPS(&x0_, XLD((R(5)), 16), 1);
    x_CMPPS(&x1_, XLD((R(0)+0x20ull), 16), 1);
    x_XORPS(&x1_, x0_);
    x5_ = x1_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x5_, XLD((R(5)), 16));
    x_ORPS(&x5_, x3_);
    x_MULPS(&x5_, XLD((R(0)+0x20ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, XLD((R(0)+0x60ull), 16), 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c576; }
    goto L_186bdc2;
L_186bdc2:
    x7_ = XLD((R(0)+0x10ull), 16);
    x0_ = x13_;
    x2_ = x7_;
    x3_ = x11_;
    x_CMPPS(&x2_, x13_, 1);
    x_ANDPS(&x0_, x2_);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x_CMPPS(&x3_, x7_, 1);
    x1_ = x2_;
    x4_ = x3_;
    x_ANDNPS(&x1_, x7_);
    x_ORPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186be08; }
    goto L_186bdfd;
L_186bdfd:
    R(1) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c556; }
    goto L_186be08;
L_186be08:
    x3_ = XLD((R(0)+0x80ull), 16);
    x2_ = x7_;
    x_SUBPS(&x2_, x4_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c576; }
    goto L_186be3e;
L_186be3e:
    x10_ = XLD((R(0)+0x20ull), 16);
    x8_ = x11_;
    x4_ = XLD(0x21030f0ull, 16);
    x_ADDPS(&x8_, x13_);
    x15_ = XLD(0x21030d0ull, 16);
    x5_ = x10_;
    x14_ = XLD((R(0)+0x50ull), 16);
    x_SQRTPS(&x6_, x3_);
    x_MULPS(&x8_, XLD(0x21030c0ull, 16));
    x_MULPS(&x5_, x6_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x8_;
    x_SUBPS(&x1_, x7_);
    x_RCPPS(&x3_, x2_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = XLD(0x2103180ull, 16);
    x_MAXPS(&x0_, x3_);
    x_MINPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x1_, x0_);
    x2_ = x1_;
    x_ANDPS(&x2_, x15_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_RCPPS(&x2_, x14_);
    x_SQRTPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x2_, x2_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD(0x2103080ull, 16);
    x_XORPS(&x0_, XLD((R(0)+0x60ull), 16));
    x_MULPS(&x2_, x4_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186bf70; }
    goto L_186bf30;
L_186bf30:
    x_SUBPS(&x3_, x2_);
    x0_ = x11_;
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c576; }
    goto L_186bf70;
L_186bf70:
    x3_ = XLD(0x2103220ull, 16);
    x_SUBPS(&x13_, x7_);
    x4_ = XLD(0x2103160ull, 16);
    x_SUBPS(&x11_, x7_);
    x6_ = XLD(0x21031e0ull, 16);
    x9_ = x10_;
    x5_ = XLD(0x2102f90ull, 16);
    x1_ = x10_;
    x8_ = XLD(0x2103170ull, 16);
    x7_ = x10_;
    x2_ = XLD(0x2102fa0ull, 16);
    x0_ = x13_;
    x_ANDPS(&x0_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x11_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x9_, x13_);
    x_ANDNPS(&x4_, x11_);
    x_MULPS(&x1_, x11_);
    x_ANDNPS(&x6_, x11_);
    XSTS((R(4)+0x10ull), x3_, 16);
    x_ANDNPS(&x8_, x11_);
    x_ANDNPS(&x2_, x11_);
    x0_ = x13_;
    x_ANDNPS(&x5_, x11_);
    x_ANDPS(&x0_, XLD(0x2103160ull, 16));
    x_ORPS(&x4_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, XLD(0x21031e0ull, 16));
    x_ORPS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x0_ = x13_;
    x_ANDPS(&x0_, XLD(0x2102f90ull, 16));
    x_ORPS(&x5_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, XLD(0x2103170ull, 16));
    x_ORPS(&x8_, x0_);
    XSTS((R(4)+0x50ull), x5_, 16);
    x_MULPS(&x7_, x8_);
    x0_ = x13_;
    x_ANDPS(&x0_, XLD(0x2102fa0ull, 16));
    x_ORPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)), x2_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 78);
    x2_ = x10_;
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x1_;
    x3_ = x10_;
    x_SHUFPS(&x0_, x1_, 78);
    x8_ = x10_;
    x_MULPS(&x8_, XLDS((R(4)), 16));
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x4_ = x10_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x6_);
    x0_ = x3_;
    x6_ = x10_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, x5_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x9_;
    x5_ = x12_;
    x_CMPPS(&x5_, x0_, 1);
    x_SHUFPS(&x1_, x9_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x9_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x6_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x7_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x8_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x_ANDPS(&x5_, XLD(0x2103220ull, 16));
    x_CMPPS(&x5_, x12_, 0);
    R(1) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c576; }
    goto L_186c184;
L_186c184:
    x3_ = XLDS((R(4)+0x10ull), 16);
    x1_ = x13_;
    x6_ = XLD(0x2102f60ull, 16);
    x_ANDPS(&x1_, x15_);
    x4_ = XLD(0x21030c0ull, 16);
    x9_ = x6_;
    x5_ = XLD(0x2101db0ull, 16);
    x8_ = x6_;
    x_MULPS(&x1_, x13_);
    x7_ = x6_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x9_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x9_, x1_);
    x1_ = x3_;
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x9_, x13_);
    x_ANDPS(&x9_, x0_);
    x0_ = x15_;
    x_ANDNPS(&x0_, x13_);
    x_ANDPS(&x9_, x15_);
    x_ORPS(&x9_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x8_, x3_);
    x_ANDPS(&x8_, x0_);
    x0_ = x15_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x8_, x15_);
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_ORPS(&x8_, x0_);
    x1_ = x3_;
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x7_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x7_, x3_);
    x_ANDPS(&x7_, x0_);
    x0_ = x15_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x7_, x15_);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_ORPS(&x7_, x0_);
    x1_ = x3_;
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x4_);
    x4_ = x10_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x6_, x0_);
    x0_ = x5_;
    x_CMPPS(&x0_, x2_, 1);
    x5_ = x10_;
    x2_ = x14_;
    x_MULPS(&x5_, x9_);
    x_MULPS(&x6_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x6_, x3_);
    x_ANDPS(&x6_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ANDPS(&x6_, x15_);
    x_ADDPS(&x5_, x0_);
    x_ANDNPS(&x15_, x3_);
    x0_ = x1_;
    x3_ = x10_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ORPS(&x6_, x15_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x4_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x14_;
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, XLD(0x2103220ull, 16));
    x_CMPPS(&x2_, x12_, 0);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c556; }
    goto L_186c3a5;
L_186c3a5:
    x1_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x3_ = x10_;
    x_MULPS(&x3_, XLD((R(0)+0x60ull), 16));
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x9_);
    x_SHUFPS(&x9_, x9_, 201);
    x_MULPS(&x9_, x10_);
    x_SUBPS(&x1_, x9_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x0_, x12_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c556; }
    goto L_186c419;
L_186c419:
    x1_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x8_, x10_);
    x_SUBPS(&x1_, x8_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x0_, x12_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c556; }
    goto L_186c486;
L_186c486:
    x1_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x7_);
    x_SHUFPS(&x7_, x7_, 201);
    x_MULPS(&x7_, x10_);
    x_SUBPS(&x1_, x7_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x2_, x3_);
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x0_, x12_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c556; }
    goto L_186c4ec;
L_186c4ec:
    x0_ = x10_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x6_, x6_, 201);
    x_MULPS(&x6_, x10_);
    x_SUBPS(&x0_, x6_);
    x_SHUFPS(&x0_, x0_, 201);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 201);
    x_MULPS(&x1_, x10_);
    x_SHUFPS(&x10_, x10_, 201);
    x_MULPS(&x10_, x0_);
    x_SUBPS(&x1_, x10_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x12_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c576; }
    goto L_186c556;
L_186c556:
    ST64((R(3)), R(0));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(10)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(10)+0x99ull), r_);
    }
    goto L_186c580;
L_186c576:
    { uint64_t a_ = LD32((R(10))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)), r_);
    }
    { uint64_t a_ = LD32((R(10)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x90ull), r_);
    }
    goto L_186c580;
L_186c580:
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186c58cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186bd30; }
    goto L_186c592;
L_186c592:
    x15_ = XLDS((R(4)+0x60ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(14) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0x120ull));
    R(5) = LDS64((R(4)+0x118ull));
    goto L_186c5fc;
L_186c5fc:
    { uint64_t a_ = LD32((R(10))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x110ull));
    if (CC_BE(&F)) { goto L_186c61a; }
    goto L_186c612;
L_186c612:
    ST8((R(10)+0x98ull), 0x0ull);
    goto L_186c61a;
L_186c61a:
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_186c630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_186c630:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    R(8) = LD64((R(2)+0x10ull));
    STS64((R(4)+0x10ull), R(3));
    R(3) = LD64((R(2)+0x8ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186c733; }
    goto L_186c656;
L_186c656:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_186c670;
L_186c670:
    R(1) = LD64((R(10)));
    R(0) = LD64((R(9)));
    R(6) = LD64((R(9)+0x18ull));
    R(5) = LD64((R(9)+0x10ull));
    x1_ = XLD((R(1)+0xb0ull), 16);
    x_CMPPS(&x1_, XLD((R(0)), 16), 1);
    R(0) = LD64((R(9)+0x8ull));
    x0_ = XLD((R(0)), 16);
    x_CMPPS(&x0_, XLD((R(1)+0xa0ull), 16), 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c70b; }
    goto L_186c6a4;
L_186c6a4:
    x3_ = XLD((R(6)), 16);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, XLD((R(1)+0x20ull), 16), 1);
    x2_ = x3_;
    x_CMPPS(&x2_, XLD((R(5)), 16), 1);
    x_XORPS(&x2_, x0_);
    x5_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x5_, XLD((R(5)), 16));
    x_ORPS(&x5_, x3_);
    x_MULPS(&x5_, XLD((R(1)+0x20ull), 16));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x_CMPPS(&x0_, XLD((R(1)+0x60ull), 16), 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c70b; }
    goto L_186c6eb;
L_186c6eb:
    ST64((R(3)), R(1));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186c713;
L_186c70b:
    { uint64_t a_ = LD32((R(2))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186c713;
L_186c713:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_loop_tick(c, 0x186c71full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5];  } goto L_186c670; }
    goto L_186c725;
L_186c725:
    R(7) = LDS64((R(4)));
    R(6) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x18ull));
    goto L_186c733;
L_186c733:
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x10ull));
    if (CC_BE(&F)) { goto L_186c744; }
    goto L_186c73d;
L_186c73d:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186c744;
L_186c744:
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_186c750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_186c750:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(8)+0x8ull));
    R(11) = LD64((R(8)+0x10ull));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(2)+0x8ull));
    ST64((R(0)+0x10ull), R(6));
    R(6) = R(9);
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    R(0) = (uint32_t)(LD32((R(8))));
    R(7) = LD64((R(2)+0x10ull));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186d026; }
    goto L_186c786;
L_186c786:
    XSTS((R(4)+0x100ull), x7_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0xc0ull), x11_, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    goto L_186c7e1;
L_186c7e1:
    R(0) = LD64((R(6)));
    R(8) = LD64((R(10)));
    R(1) = LD64((R(6)+0x8ull));
    x15_ = XLD((R(0)), 16);
    x7_ = XLD((R(8)+0x10ull), 16);
    x0_ = x15_;
    x11_ = XLD((R(1)), 16);
    x2_ = x7_;
    x_CMPPS(&x2_, x15_, 1);
    x_ANDPS(&x0_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    x1_ = x2_;
    x3_ = x11_;
    x_CMPPS(&x3_, x7_, 1);
    x_ANDNPS(&x1_, x7_);
    x4_ = x3_;
    x_ORPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDPS(&x0_, x3_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c83a; }
    goto L_186c82f;
L_186c82f:
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cf95; }
    goto L_186c83a;
L_186c83a:
    x3_ = XLD((R(8)+0x80ull), 16);
    x2_ = x7_;
    x_SUBPS(&x2_, x4_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186cfb4; }
    goto L_186c871;
L_186c871:
    x0_ = XLD(0x21030c0ull, 16);
    x8_ = x11_;
    x10_ = XLD((R(8)+0x20ull), 16);
    x_ADDPS(&x8_, x15_);
    x4_ = XLD(0x21030f0ull, 16);
    x5_ = x10_;
    x12_ = XLD((R(8)+0x50ull), 16);
    x13_ = XLD((R(8)+0x60ull), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_MULPS(&x8_, x0_);
    x_SQRTPS(&x6_, x3_);
    x_MULPS(&x5_, x6_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x8_;
    x_SUBPS(&x1_, x7_);
    x_RCPPS(&x3_, x2_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x8_;
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = XLD(0x2103180ull, 16);
    x_MAXPS(&x0_, x3_);
    x_MINPS(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x5_);
    x5_ = XLD(0x21030d0ull, 16);
    XSTS((R(4)+0x10ull), x5_, 16);
    x_ADDPS(&x0_, x7_);
    x_SUBPS(&x1_, x0_);
    x2_ = x1_;
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_RCPPS(&x2_, x12_);
    x_SQRTPS(&x3_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x2_, x2_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x_XORPS(&x0_, XLD(0x2103080ull, 16));
    x_MULPS(&x2_, x4_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x2_, x0_);
    x0_ = x2_;
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186c9b2; }
    goto L_186c973;
L_186c973:
    x_SUBPS(&x3_, x2_);
    x0_ = x11_;
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x3_, x12_);
    x1_ = x0_;
    x_ANDPS(&x1_, x5_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cfb4; }
    goto L_186c9b2;
L_186c9b2:
    x3_ = XLD(0x2103220ull, 16);
    x_SUBPS(&x15_, x7_);
    x4_ = XLD(0x2103160ull, 16);
    x_SUBPS(&x11_, x7_);
    x6_ = XLD(0x21031e0ull, 16);
    x9_ = x10_;
    x5_ = XLD(0x2102f90ull, 16);
    x1_ = x10_;
    x8_ = XLD(0x2103170ull, 16);
    x7_ = x10_;
    x2_ = XLD(0x2102fa0ull, 16);
    x0_ = x15_;
    x_ANDPS(&x0_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x11_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x9_, x15_);
    x_ANDNPS(&x4_, x11_);
    x_MULPS(&x1_, x11_);
    x_ANDNPS(&x6_, x11_);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_ANDNPS(&x8_, x11_);
    x_ANDNPS(&x2_, x11_);
    x0_ = x15_;
    x_ANDNPS(&x5_, x11_);
    x_ANDPS(&x0_, XLD(0x2103160ull, 16));
    x_XORPS(&x14_, x14_);
    x_ORPS(&x4_, x0_);
    x0_ = x15_;
    x_ANDPS(&x0_, XLD(0x21031e0ull, 16));
    x_ORPS(&x6_, x0_);
    XSTS((R(4)+0x60ull), x4_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x0_ = x15_;
    x_ANDPS(&x0_, XLD(0x2102f90ull, 16));
    x_ORPS(&x5_, x0_);
    x0_ = x15_;
    x_ANDPS(&x0_, XLD(0x2103170ull, 16));
    x_ORPS(&x8_, x0_);
    XSTS((R(4)+0x70ull), x5_, 16);
    x_MULPS(&x7_, x8_);
    x0_ = x15_;
    x_ANDPS(&x0_, XLD(0x2102fa0ull, 16));
    x_ORPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)), x2_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 78);
    x2_ = x10_;
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x1_;
    x3_ = x10_;
    x_SHUFPS(&x0_, x1_, 78);
    x8_ = x10_;
    x_MULPS(&x8_, XLDS((R(4)), 16));
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x4_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x4_ = x10_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x4_, x6_);
    x0_ = x3_;
    x6_ = x10_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, x5_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x7_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 78);
    x_ADDPS(&x8_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x5_ = x14_;
    x1_ = x9_;
    x_SHUFPS(&x1_, x9_, 177);
    x_ADDPS(&x1_, x9_);
    x_CMPPS(&x5_, x0_, 1);
    x0_ = x14_;
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x6_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x7_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x1_ = x8_;
    x_SHUFPS(&x1_, x8_, 177);
    x0_ = x14_;
    x_ADDPS(&x1_, x8_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x5_, x0_);
    x_ANDPS(&x5_, XLD(0x2103220ull, 16));
    x_CMPPS(&x5_, x14_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cfb4; }
    goto L_186cbca;
L_186cbca:
    x3_ = XLDS((R(4)+0x10ull), 16);
    x1_ = x15_;
    x4_ = XLDS((R(4)+0x30ull), 16);
    x_ANDPS(&x1_, x3_);
    x6_ = XLD(0x2102f60ull, 16);
    x5_ = XLDS((R(4)+0x20ull), 16);
    x9_ = x6_;
    x_MULPS(&x1_, x15_);
    x8_ = x6_;
    x7_ = x6_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x9_, x0_);
    x0_ = XLD(0x2101db0ull, 16);
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x9_, x1_);
    x1_ = x4_;
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x9_, x15_);
    x_ANDPS(&x9_, x0_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x15_);
    x_ANDPS(&x9_, x3_);
    x15_ = XLD(0x2101db0ull, 16);
    x_ORPS(&x9_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x8_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x8_, x4_);
    x_ANDPS(&x8_, x0_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x8_, x3_);
    x4_ = XLDS((R(4)+0x40ull), 16);
    x_ORPS(&x8_, x0_);
    x1_ = x4_;
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x7_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x7_, x4_);
    x_ANDPS(&x7_, x0_);
    x0_ = x3_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x7_, x3_);
    x_ORPS(&x7_, x0_);
    x4_ = XLDS((R(4)+0x50ull), 16);
    x1_ = x4_;
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x5_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x6_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x2_, 1);
    x2_ = x12_;
    x_MULPS(&x6_, x5_);
    x5_ = x10_;
    x_MULPS(&x5_, x9_);
    x_MULPS(&x6_, x4_);
    x_ANDPS(&x6_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ANDPS(&x6_, x3_);
    x_ADDPS(&x5_, x0_);
    x_ANDNPS(&x3_, x4_);
    x0_ = x1_;
    x_ORPS(&x6_, x3_);
    x_SHUFPS(&x0_, x1_, 78);
    x3_ = x10_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x3_, x7_);
    x4_ = x10_;
    x_MULPS(&x4_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x12_;
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x0_ = x12_;
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    x_ORPS(&x2_, x0_);
    x_ANDPS(&x2_, XLD(0x2103220ull, 16));
    x_CMPPS(&x2_, x14_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186cf95; }
    goto L_186cdeb;
L_186cdeb:
    x1_ = x10_;
    x_MULPS(&x13_, x10_);
    x_SHUFPS(&x1_, x10_, 201);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x1_, x9_);
    x_SHUFPS(&x9_, x9_, 201);
    x_MULPS(&x9_, x10_);
    x_SUBPS(&x1_, x9_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 201);
    x_MULPS(&x2_, x10_);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x2_, x13_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_CMPPS(&x0_, x14_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cf95; }
    goto L_186ce5c;
L_186ce5c:
    x1_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x8_, x8_, 201);
    x_MULPS(&x8_, x10_);
    x_SUBPS(&x1_, x8_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x13_);
    x_MULPS(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x14_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cf95; }
    goto L_186cec7;
L_186cec7:
    x1_ = x10_;
    x0_ = x10_;
    x_SHUFPS(&x1_, x10_, 201);
    x_MULPS(&x1_, x7_);
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x7_, x7_, 201);
    x_MULPS(&x7_, x10_);
    x_SUBPS(&x1_, x7_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x13_);
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x14_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cf95; }
    goto L_186cf2b;
L_186cf2b:
    x1_ = x10_;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x1_, x10_, 201);
    x0_ = x10_;
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x6_, x6_, 201);
    x_MULPS(&x6_, x10_);
    x_SUBPS(&x1_, x6_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x13_);
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x14_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186cfb4; }
    goto L_186cf95;
L_186cf95:
    ST64((R(3)), R(8));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(11))));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LD64((R(10)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(2)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(2)+0x99ull), r_);
    }
    goto L_186cfbc;
L_186cfb4:
    { uint64_t a_ = LD32((R(2))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)), r_);
    }
    { uint64_t a_ = LD32((R(2)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(2)+0x90ull), r_);
    }
    goto L_186cfbc;
L_186cfbc:
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186cfc8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186c7e1; }
    goto L_186cfce;
L_186cfce:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    goto L_186d026;
L_186d026:
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LDS64((R(4)+0x120ull));
    R(6) = LDS64((R(4)+0x138ull));
    R(3) = LDS64((R(4)+0x130ull));
    if (CC_BE(&F)) { goto L_186d04a; }
    goto L_186d043;
L_186d043:
    ST8((R(2)+0x98ull), 0x0ull);
    goto L_186d04a;
L_186d04a:
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_186d060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_186d060:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x20ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(2);
    R(0) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_186d30b; }
    goto L_186d082;
L_186d082:
    XSTS((R(4)+0x90ull), x6_, 16);
    XSTS((R(4)+0x80ull), x7_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD(0x2101eb0ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLD(0x2101f50ull, 16);
    goto L_186d0e0;
L_186d0e0:
    R(10) = LD64((R(3)));
    R(1) = LD64((R(11)+0x48ull));
    x8_ = XLD(0x2102f60ull, 16);
    x1_ = XLD((R(10)+0x10ull), 16);
    R(9) = (uint32_t)(LD32((R(1))));
    x0_ = x1_;
    R(2) = (uint32_t)(LD32((R(10)+0x198ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x0_, x1_, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(10)+0x190ull));
    R(8) = (uint32_t)(LD8((R(2)+R(1))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(11)+0x10ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x12_ = t_; }
    x11_ = XLD((R(1)), 16);
    R(1) = LD64((R(11)+0x18ull));
    x_SUBPS(&x11_, x0_);
    x0_ = x1_;
    x_PSHUFD(&x12_, x12_, 0);
    x_SHUFPS(&x0_, x1_, 85);
    x_PAND(&x12_, x14_);
    x_SHUFPS(&x1_, x1_, 170);
    x_PCMPGTD(&x12_, x15_);
    x9_ = XLD((R(1)), 16);
    R(1) = LD64((R(11)+0x20ull));
    x_SUBPS(&x9_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x10_ = XLD((R(1)), 16);
    x_SUBPS(&x10_, x1_);
    x2_ = x9_;
    x_MULPS(&x2_, x9_);
    x1_ = x10_;
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x8_, x1_);
    x1_ = XLD(0x2103180ull, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x0_, XLD((R(10)+0x40ull), 16));
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x1_, XLD((R(10)+0x180ull), 16));
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x1_, XLD(0x2101d40ull, 16));
    x_RCPPS(&x6_, x1_);
    x_MULPS(&x6_, XLD(0x2101d30ull, 16));
    x_MINPS(&x6_, XLD(0x2101d20ull, 16));
    x_MAXPS(&x6_, x13_);
    x_CVTTPS2DQ(&x5_, x6_);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x2_ = XLD((R(10)+R(8)*8+0x70ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x5_;
    x_PSRLDQ(&x0_, x0_, 12);
    x_UNPCKLPS(&x2_, XLD((R(10)+R(2)*8+0x70ull), 16));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(11)+0x30ull));
    x1_ = x2_;
    x3_ = XLD((R(10)+R(8)*8+0x70ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x4_ = XLD((R(1)), 16);
    x_UNPCKLPS(&x3_, XLD((R(10)+R(2)*8+0x70ull), 16));
    R(1) = LD64((R(11)+0x28ull));
    x_MULPS(&x4_, x9_);
    x1_.q[1] = x3_.q[0];
    x0_ = XLD((R(1)), 16);
    R(1) = LD64((R(11)+0x38ull));
    x_MULPS(&x0_, x11_);
    x3_.q[0] = x2_.q[1];
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x5_);
    x_MULPS(&x4_, x8_);
    x_SUBPS(&x6_, x0_);
    x_MAXPS(&x4_, XLD(0x2103180ull, 16));
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x4_, x3_);
    x_ANDPS(&x4_, x12_);
    x_MULPS(&x4_, XLD(0x2102fe0ull, 16));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x0_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x0_, XLD((R(11)), 16));
    XST((R(11)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186d2c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186d0e0; }
    goto L_186d2cc;
L_186d2cc:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_186d30b;
L_186d30b:
    R(3) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_186d320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_186d320:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x38ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(3) = R(1);
    { uint64_t a_ = LD32((R(1)+0x30ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_186d4f3; }
    goto L_186d341;
L_186d341:
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLD(0x2101eb0ull, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = XLD(0x2101f50ull, 16);
    goto L_186d362;
L_186d362:
    R(11) = LD64((R(6)));
    R(0) = LD64((R(7)+0x48ull));
    R(9) = (uint32_t)(LD32((R(11)+0x38ull)));
    R(8) = (uint32_t)(LD32((R(0))));
    R(9) = (uint32_t)((~(uint64_t)(uint32_t)R(9)) & 0xFFFFFFFFull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(11)+0x40ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(11)+0x30ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    x3_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(0) = LD64((R(7)+0x30ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(9));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x4_ = t_; }
    R(2) = (uint32_t)(LD32((R(11)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x40ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(4)+0x80ull), 4);
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(2));
    x2_ = XLDS((R(4)+0x98ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0x10ull), 16);
    x6_ = x1_;
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(2));
    x0_ = XLDS((R(4)+0x90ull), 4);
    x_SHUFPS(&x6_, x1_, 85);
    x_MULPS(&x6_, XLD((R(0)), 16));
    R(0) = LD64((R(7)+0x28ull));
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    x5_ = XLDS((R(4)), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LD64((R(7)+0x38ull));
    x_SHUFPS(&x1_, x1_, 170);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x18ull), 4);
    x_MULPS(&x1_, XLD((R(0)), 16));
    x_ADDPS(&x6_, x0_);
    R(0) = LD64((R(7)+0x40ull));
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_PSHUFD(&x4_, x4_, 0);
    R(1) = (uint32_t)(LD32((R(0))));
    x_ADDPS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_PAND(&x4_, x7_);
    x_UNPCKLPS(&x2_, x1_);
    x_PCMPGTD(&x4_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_UNPCKLPS(&x3_, x2_);
    R(0) = LD64((R(11)+0x30ull));
    x_XORPS(&x3_, XLD(0x2102fd0ull, 16));
    x_ORPS(&x3_, x4_);
    x_ANDPS(&x6_, x3_);
    x_MAXPS(&x6_, XLD(0x2103180ull, 16));
    R(1) = (uint32_t)(LD8((R(1)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, XLD(0x2103110ull, 16));
    x_ANDPS(&x1_, x5_);
    x_XORPS(&x5_, XLD(0x2102fd0ull, 16));
    x_ANDPS(&x5_, XLD(0x21030f0ull, 16));
    x_ADDPS(&x1_, x5_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x6_, XLD(0x2102fe0ull, 16));
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x0_, XLD((R(11)+0x20ull), 16));
    x_ADDPS(&x0_, XLD((R(7)), 16));
    XST((R(7)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(3)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x186d4ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_186d362; }
    goto L_186d4e3;
L_186d4e3:
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_186d4f3;
L_186d4f3:
    R(3) = LDS64((R(4)+0x88ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_186d510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_186d510:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffb58ull);
    { uint64_t a_ = R(4), b_ = 0x5a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x3c0ull), R(0));
    R(0) = R(1);
    ST64((R(5)+0x148ull), R(1));
    R(1) = LD64((R(1)+0x50ull));
    ST64((R(5)+0x140ull), R(2));
    ST64((R(5)+0x110ull), R(1));
    { uint64_t a_ = LD32((R(0)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), 0x0ull);
    if (CC_BE(&F)) { goto L_186fbf7; }
    goto L_186d561;
L_186d561:
    x4_ = XLDS(0x1f6db88ull, 4);
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    ST64((R(11)+0xffffffffffffffd8ull), R(13));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f6da9cull, 4);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    goto L_186d5e0;
L_186d5e0:
    R(15) = LD64((R(1)));
    x6_ = XLD(0x2103180ull, 16);
    R(10) = LD64((R(2)+0x20ull));
    x11_ = x6_;
    R(11) = LD64((R(2)+0x18ull));
    R(1) = (uint32_t)(LD32((R(15)+0x70ull)));
    R(3) = LD64((R(2)+0x10ull));
    R(0) = LD64((R(2)+0x48ull));
    x0_ = XLD(0x2102fe0ull, 16);
    R(7) = LD64((R(2)+0x38ull));
    R(6) = LD64((R(2)+0x30ull));
    R(9) = (uint32_t)(LD32((R(0))));
    R(14) = LD64((R(2)+0x28ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = LD64((R(15)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    XST((R(5)+0x2b0ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x100ull), x6_, 16);
    R(8) = (uint32_t)(LD8((R(1)+R(2))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PSHUFD(&x2_, x2_, 0);
    x_PAND(&x2_, XLD(0x2101eb0ull, 16));
    x_PCMPGTD(&x2_, XLD(0x2101f50ull, 16));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 255);
    x_CMPPS(&x2_, x6_, 0);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    ST32((R(5)+0x130ull), (uint64_t)(uint32_t)R(0));
    x_CMPPS(&x0_, x6_, 0);
    ST32((R(5)+0x13cull), (uint64_t)(uint32_t)R(1));
    x_CMPPS(&x1_, x6_, 0);
    R(12) = (uint32_t)(x_MOVMSKPS(x0_));
    R(13) = (uint32_t)(x_MOVMSKPS(x1_));
    ST32((R(5)+0x134ull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x138ull), (uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(10)), 16);
    x1_ = XLD((R(11)), 16);
    x2_ = XLD((R(3)), 16);
    XSTS((R(4)+0x3cull), x2_, 4);
    x14_ = XLDS((R(4)+0x3cull), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    x2_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x1_ = XLD((R(11)), 16);
    x0_ = XLDS((R(4)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLD((R(10)+0x4ull), 4);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(3)), 16);
    x_SHUFPS(&x2_, x2_, 85);
    XSTS((R(4)+0x48ull), x2_, 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x1_, x1_, 85);
    XSTS((R(4)+0x44ull), x1_, 4);
    x1_ = XLD((R(11)), 16);
    x2_ = XLDS((R(4)+0x44ull), 4);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = XLD((R(10)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x13_, x2_);
    x2_ = XLD((R(3)), 16);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(5)+0x170ull), x13_, 16);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x0_ = XLDS((R(4)+0x4cull), 4);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(4)+0x54ull), x2_, 4);
    x1_ = XLD((R(11)), 16);
    x2_ = XLDS((R(4)+0x50ull), 4);
    x3_ = XLDS((R(4)+0x54ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(10)+0xcull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(3)), 16);
    x_SHUFPS(&x2_, x2_, 255);
    XSTS((R(4)+0x60ull), x2_, 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XST((R(5)+0x210ull), x3_, 16);
    x3_ = XLDS((R(4)+0x60ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(4)+0x5cull), x1_, 4);
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(6)), 16);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)), 16);
    XSTS((R(4)+0x6cull), x2_, 4);
    x15_ = XLDS((R(4)+0x6cull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(6)), 16);
    x2_ = XLDS((R(4)+0x68ull), 4);
    x_UNPCKLPS(&x2_, x4_);
    XST((R(5)+0x1d0ull), x3_, 16);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = XLD((R(7)+0x4ull), 4);
    x_UNPCKLPS(&x15_, x2_);
    x2_ = XLD((R(14)), 16);
    x_SHUFPS(&x2_, x2_, 85);
    XSTS((R(4)+0x78ull), x2_, 4);
    x3_ = XLDS((R(4)+0x78ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 85);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD((R(6)), 16);
    x0_ = XLD((R(7)+0x8ull), 4);
    x2_ = XLDS((R(4)+0x74ull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)), 16);
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    XST((R(5)+0x200ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    x1_ = XLD((R(6)), 16);
    x0_ = XLD((R(7)+0xcull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(14)), 16);
    x_SHUFPS(&x2_, x2_, 255);
    XST((R(5)+0xffffffffffffff90ull), x2_, 4);
    XST((R(5)+0x120ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SHUFPS(&x1_, x1_, 255);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0x220ull), x3_, 16);
    x7_ = XLD(0x21030d0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186d8eb; }
    goto L_186d8e2;
L_186d8e2:
    x10_ = x6_;
    goto L_186e18d;
L_186d8eb:
    x3_ = XLD((R(15)+0x10ull), 16);
    x10_ = XLD(0x2103220ull, 16);
    x2_ = x3_;
    x_XORPS(&x15_, XLD(0x2103080ull, 16));
    x_SUBPS(&x2_, x14_);
    x5_ = XLD((R(15)+0x40ull), 16);
    x9_ = XLD((R(15)+0x50ull), 16);
    XST((R(5)+0x1f0ull), x10_, 16);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, XLD((R(15)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186d953; }
    goto L_186d944;
L_186d944:
    XST((R(5)+0x1a0ull), x6_, 16);
    x0_ = x6_;
    goto L_186e189;
L_186d953:
    x0_ = XLD((R(15)+0x60ull), 4);
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLD((R(15)+0x64ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x9_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    x5_ = x3_;
    x_SUBPS(&x5_, x4_);
    x_ADDPS(&x4_, x3_);
    x2_ = x5_;
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x2_, x1_);
    x3_ = x4_;
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x2f0ull), x5_, 16);
    x_SUBPS(&x5_, x14_);
    XST((R(5)+0x2c0ull), x2_, 16);
    x_SUBPS(&x2_, x14_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_SUBPS(&x3_, x14_);
    XST((R(5)+0x2e0ull), x4_, 16);
    x_SUBPS(&x4_, x14_);
    x_ANDPS(&x5_, x7_);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x5_, x15_);
    x_MULPS(&x2_, x15_);
    x_ANDPS(&x3_, x7_);
    x_MULPS(&x3_, x15_);
    x_ANDPS(&x4_, x7_);
    x_MULPS(&x4_, x15_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x150ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(1));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(8) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x154ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(2) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x158ull), (uint64_t)(uint32_t)R(2));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x15cull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x21ull), (uint64_t)(uint8_t)R(8));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x22ull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x23ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186dd1e; }
    goto L_186dab4;
L_186dab4:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186dab6;
L_186dab6:
    R(14) = (uint32_t)(0x1ull);
    goto L_186dabc;
L_186dabc:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x10_ = x8_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(5)+R(0)*8+0x2c0ull), 16);
    goto L_186dae0;
L_186dae0:
    R(2) = (uint32_t)((R(3)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLD((R(5)+R(0)*8+0x2c0ull), 16);
    R(0) = (uint32_t)(LD8((R(4)+R(1)+0x20ull)));
    x9_ = x12_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(4)+R(8)+0x20ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186dbb3; }
    goto L_186db1e;
L_186db1e:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = x14_;
    x2_ = x15_;
    x6_ = x12_;
    x_ANDPS(&x2_, x7_);
    x13_ = XLD((R(5)+R(8)*8+0x2c0ull), 16);
    x_SUBPS(&x1_, x13_);
    x_SUBPS(&x6_, x13_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x7_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffacull), x0_, 4);
    x_DIVSS(&x7_, XLD((R(5)+0xffffffffffffffacull), 4));
    x_CVTPS2PD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x186db8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186dbaa; }
    goto L_186db92;
L_186db92:
    XST((R(5)+0xffffffffffffffb0ull), x7_, 4);
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x6_);
    x_ADDPS(&x9_, x13_);
    goto L_186dbaa;
L_186dbaa:
    x7_ = XLD(0x21030d0ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186dbb3;
L_186dbb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186de68; }
    goto L_186dbbc;
L_186dbbc:
    x5_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x14_);
    x6_ = x5_;
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x11_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186dd63; }
    goto L_186dc1b;
L_186dc1b:
    x3_ = x12_;
    x_SUBPS(&x3_, x14_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffbcull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    R(4) -= 8; STS64(R(4), 0x186dcf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186dd0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e11d; }
    goto L_186dd15;
L_186dd15:
    x6_ = x8_;
    goto L_186e11d;
L_186dd1e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186dd31; }
    goto L_186dd23;
L_186dd23:
    R(14) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186dd2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186dabc;
L_186dd31:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186dd3f; }
    goto L_186dd35;
L_186dd35:
    R(6) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186dd3aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186dab6;
L_186dd3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186dd4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186dab6; }
    goto L_186dd54;
L_186dd54:
    XST((R(5)+0x1a0ull), x6_, 16);
    x0_ = x6_;
    goto L_186e189;
L_186dd63:
    x3_ = x9_;
    x_SUBPS(&x3_, x14_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    R(4) -= 8; STS64(R(4), 0x186de41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffccull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186de55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186de5d; }
    goto L_186de59;
L_186de59:
    x6_ = x8_;
    goto L_186de5d;
L_186de5d:
    x11_ = x9_;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186e121;
L_186de68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e12d; }
    goto L_186de70;
L_186de70:
    x4_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x14_);
    x5_ = x4_;
    x_SUBPS(&x9_, x14_);
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x5_, x2_);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x5_, x11_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x4_, x9_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x3_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x4_, 201);
    x_MULPS(&x3_, x5_);
    x_ANDPS(&x5_, x7_);
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    R(4) -= 8; STS64(R(4), 0x186dfa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186dfb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186dfc1; }
    goto L_186dfbd;
L_186dfbd:
    x6_ = x8_;
    goto L_186dfc1;
L_186dfc1:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    x5_ = XLD(0x2102f60ull, 16);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x6_ = x5_;
    x_MULPS(&x2_, x9_);
    x3_ = x12_;
    x_SUBPS(&x3_, x14_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x6_, x2_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x6_, x9_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    R(4) -= 8; STS64(R(4), 0x186e0feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffffe4ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186e112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e11a; }
    goto L_186e116;
L_186e116:
    x6_ = x8_;
    goto L_186e11a;
L_186e11a:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_186e11d;
L_186e11d:
    x11_ = x12_;
    goto L_186e121;
L_186e121:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    goto L_186e12d;
L_186e12d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186e132ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186dae0; }
    goto L_186e138;
L_186e138:
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_186e142; }
    goto L_186e13e;
L_186e13e:
    x10_ = x8_;
    goto L_186e142;
L_186e142:
    x_MULSS(&x10_, XLDS(0x1f6d9f4ull, 4));
    x6_ = XLD(0x2103180ull, 16);
    x13_ = XLD((R(5)+0x170ull), 16);
    x11_ = XLD((R(5)+0x100ull), 16);
    x12_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0xffffffffffffffe8ull), x10_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x10_ = XLD((R(5)+0x1f0ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1a0ull), x0_, 16);
    goto L_186e189;
L_186e189:
    x_ANDPS(&x10_, x0_);
    goto L_186e18d;
L_186e18d:
    x_ADDPS(&x11_, x10_);
    XST((R(5)+0x100ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e1a8; }
    goto L_186e19f;
L_186e19f:
    x15_ = x6_;
    goto L_186ea3f;
L_186e1a8:
    x3_ = XLD((R(15)+0x10ull), 16);
    x14_ = XLD((R(5)+0x200ull), 16);
    x2_ = x3_;
    x15_ = XLD(0x21031e0ull, 16);
    x_SUBPS(&x2_, x13_);
    x_XORPS(&x14_, XLD(0x2103080ull, 16));
    x4_ = XLD((R(15)+0x40ull), 16);
    x5_ = XLD((R(15)+0x50ull), 16);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, XLD((R(15)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e210; }
    goto L_186e201;
L_186e201:
    XST((R(5)+0x1b0ull), x6_, 16);
    x0_ = x6_;
    goto L_186ea3b;
L_186e210:
    x0_ = XLD((R(15)+0x60ull), 4);
    x_MULSS(&x0_, x12_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLD((R(15)+0x64ull), 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x3_;
    x5_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x4_ = x5_;
    x_SUBPS(&x2_, x5_);
    x_ADDPS(&x4_, x1_);
    x3_ = x1_;
    x_SUBPS(&x3_, x5_);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x300ull), x2_, 16);
    x_SUBPS(&x2_, x13_);
    XST((R(5)+0x320ull), x4_, 16);
    x_SUBPS(&x4_, x13_);
    XST((R(5)+0x310ull), x3_, 16);
    x_SUBPS(&x3_, x13_);
    XST((R(5)+0x330ull), x5_, 16);
    x_SUBPS(&x5_, x13_);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x14_);
    x_ANDPS(&x4_, x7_);
    x_MULPS(&x4_, x14_);
    x_ANDPS(&x3_, x7_);
    x_MULPS(&x3_, x14_);
    x_ANDPS(&x5_, x7_);
    x0_ = x2_;
    x_MULPS(&x5_, x14_);
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x160ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x24ull), (uint64_t)(uint8_t)R(1));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(8) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x164ull), (uint64_t)(uint32_t)R(8));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(2) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x168ull), (uint64_t)(uint32_t)R(2));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x16cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x25ull), (uint64_t)(uint8_t)R(8));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x26ull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x27ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186e5e9; }
    goto L_186e373;
L_186e373:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186e375;
L_186e375:
    R(14) = (uint32_t)(0x1ull);
    goto L_186e37b;
L_186e37b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x10_ = x8_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(5)+R(0)*8+0x300ull), 16);
    goto L_186e3a0;
L_186e3a0:
    R(2) = (uint32_t)((R(3)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLD((R(5)+R(0)*8+0x300ull), 16);
    R(0) = (uint32_t)(LD8((R(4)+R(1)+0x24ull)));
    x9_ = x12_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(4)+R(8)+0x24ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186e47e; }
    goto L_186e3de;
L_186e3de:
    x1_ = XLD((R(5)+0x170ull), 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = x14_;
    x6_ = x12_;
    x_ANDPS(&x2_, x7_);
    x13_ = XLD((R(5)+R(8)*8+0x300ull), 16);
    x_SUBPS(&x1_, x13_);
    x_SUBPS(&x6_, x13_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    XST((R(5)), x0_, 4);
    x7_ = XLD((R(5)), 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x4ull), x0_, 4);
    x_DIVSS(&x7_, XLD((R(5)+0x4ull), 4));
    x_CVTPS2PD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x186e451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186e46d; }
    goto L_186e455;
L_186e455:
    XST((R(5)+0x8ull), x7_, 4);
    x9_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x6_);
    x_ADDPS(&x9_, x13_);
    goto L_186e46d;
L_186e46d:
    x7_ = XLD(0x21030d0ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLD((R(5)+0x170ull), 16);
    goto L_186e47e;
L_186e47e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e733; }
    goto L_186e487;
L_186e487:
    x5_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x13_);
    x6_ = x5_;
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x11_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e62e; }
    goto L_186e4e6;
L_186e4e6:
    x3_ = x12_;
    x_SUBPS(&x3_, x13_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x14ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x14_);
    XST((R(5)+0x10ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0x10ull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+0x14ull), 4);
    R(4) -= 8; STS64(R(4), 0x186e5c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x18ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186e5d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e9e8; }
    goto L_186e5e0;
L_186e5e0:
    x6_ = x8_;
    goto L_186e9e8;
L_186e5e9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186e5fc; }
    goto L_186e5ee;
L_186e5ee:
    R(14) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186e5f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186e37b;
L_186e5fc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186e60a; }
    goto L_186e600;
L_186e600:
    R(6) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186e605ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186e375;
L_186e60a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186e619ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186e375; }
    goto L_186e61f;
L_186e61f:
    XST((R(5)+0x1b0ull), x6_, 16);
    x0_ = x6_;
    goto L_186ea3b;
L_186e62e:
    x3_ = x9_;
    x_SUBPS(&x3_, x13_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x20ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x14_);
    XST((R(5)+0x1cull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0x1cull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0x20ull), 4);
    R(4) -= 8; STS64(R(4), 0x186e70cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x24ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186e720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e728; }
    goto L_186e724;
L_186e724:
    x6_ = x8_;
    goto L_186e728;
L_186e728:
    x11_ = x9_;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186e9ec;
L_186e733:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e9f8; }
    goto L_186e73b;
L_186e73b:
    x4_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x13_);
    x5_ = x4_;
    x_SUBPS(&x9_, x13_);
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x5_, x2_);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x5_, x11_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x4_, x9_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x3_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x4_, 201);
    x_MULPS(&x3_, x5_);
    x_ANDPS(&x5_, x7_);
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x2cull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x3_, x14_);
    XST((R(5)+0x28ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x1_ = XLD((R(5)+0x28ull), 4);
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x30ull), x0_, 4);
    x0_ = XLD((R(5)+0x2cull), 4);
    R(4) -= 8; STS64(R(4), 0x186e870ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x30ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186e884ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e88c; }
    goto L_186e888;
L_186e888:
    x6_ = x8_;
    goto L_186e88c;
L_186e88c:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    x5_ = XLD(0x2102f60ull, 16);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x6_ = x5_;
    x_MULPS(&x2_, x9_);
    x3_ = x12_;
    x_SUBPS(&x3_, x13_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x6_, x2_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x6_, x9_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x38ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x14_);
    XST((R(5)+0x34ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x1_ = XLD((R(5)+0x34ull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x3cull), x0_, 4);
    x0_ = XLD((R(5)+0x38ull), 4);
    R(4) -= 8; STS64(R(4), 0x186e9c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x3cull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186e9ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186e9e5; }
    goto L_186e9e1;
L_186e9e1:
    x6_ = x8_;
    goto L_186e9e5;
L_186e9e5:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_186e9e8;
L_186e9e8:
    x11_ = x12_;
    goto L_186e9ec;
L_186e9ec:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    goto L_186e9f8;
L_186e9f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186e9fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186e3a0; }
    goto L_186ea03;
L_186ea03:
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_186ea0d; }
    goto L_186ea09;
L_186ea09:
    x10_ = x8_;
    goto L_186ea0d;
L_186ea0d:
    x_MULSS(&x10_, XLDS(0x1f6d9f4ull, 4));
    x6_ = XLD(0x2103180ull, 16);
    x11_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0x40ull), x10_, 4);
    x0_ = XLD((R(5)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_186ea3b;
L_186ea3b:
    x_ANDPS(&x15_, x0_);
    goto L_186ea3f;
L_186ea3f:
    x_ADDPS(&x11_, x15_);
    XST((R(5)+0x100ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ea5a; }
    goto L_186ea51;
L_186ea51:
    x14_ = x6_;
    goto L_186f328;
L_186ea5a:
    x3_ = XLD((R(15)+0x10ull), 16);
    x15_ = XLD((R(5)+0x210ull), 16);
    x2_ = x3_;
    x13_ = XLD((R(5)+0x120ull), 16);
    x_SUBPS(&x2_, x15_);
    x_XORPS(&x13_, XLD(0x2103080ull, 16));
    x14_ = XLD(0x2103170ull, 16);
    x5_ = XLD((R(15)+0x40ull), 16);
    x9_ = XLD((R(15)+0x50ull), 16);
    x_ANDPS(&x2_, x7_);
    XST((R(5)+0x120ull), x13_, 16);
    x_MULPS(&x2_, XLD((R(15)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186ead2; }
    goto L_186eac3;
L_186eac3:
    XST((R(5)+0x1c0ull), x6_, 16);
    x0_ = x6_;
    goto L_186f324;
L_186ead2:
    x0_ = XLD((R(15)+0x60ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0x48ull), x0_, 4);
    x0_ = XLD((R(15)+0x64ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x4_ = XLD((R(5)+0x48ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0x50ull), x0_, 4);
    x1_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    x5_ = x3_;
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x5_, x4_);
    x_ADDPS(&x4_, x3_);
    x2_ = x5_;
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x2_, x1_);
    x3_ = x4_;
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x370ull), x5_, 16);
    x_SUBPS(&x5_, x15_);
    XST((R(5)+0x340ull), x2_, 16);
    x_SUBPS(&x2_, x15_);
    XST((R(5)+0x350ull), x3_, 16);
    x_SUBPS(&x3_, x15_);
    XST((R(5)+0x360ull), x4_, 16);
    x_SUBPS(&x4_, x15_);
    x_ANDPS(&x5_, x7_);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x2_, x13_);
    x_ANDPS(&x3_, x7_);
    x_MULPS(&x3_, x13_);
    x_ANDPS(&x4_, x7_);
    x_MULPS(&x4_, x13_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x180ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(1));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(8) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x184ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(2) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x188ull), (uint64_t)(uint32_t)R(2));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x18cull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x29ull), (uint64_t)(uint8_t)R(8));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x2aull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x2bull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186eea9; }
    goto L_186ec39;
L_186ec39:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186ec3b;
L_186ec3b:
    R(14) = (uint32_t)(0x1ull);
    goto L_186ec41;
L_186ec41:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x10_ = x8_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x11_ = XLD((R(5)+R(0)*8+0x340ull), 16);
    goto L_186ec60;
L_186ec60:
    R(2) = (uint32_t)((R(3)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLD((R(5)+R(0)*8+0x340ull), 16);
    R(0) = (uint32_t)(LD8((R(4)+R(1)+0x28ull)));
    x9_ = x12_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(4)+R(8)+0x28ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186ed3e; }
    goto L_186ec9e;
L_186ec9e:
    x2_ = XLD((R(5)+0x120ull), 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ANDPS(&x2_, x7_);
    x1_ = x15_;
    x6_ = x12_;
    x13_ = XLD((R(5)+R(8)*8+0x340ull), 16);
    x_SUBPS(&x1_, x13_);
    x_SUBPS(&x6_, x13_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    XST((R(5)+0x58ull), x0_, 4);
    x7_ = XLD((R(5)+0x58ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x5cull), x0_, 4);
    x_DIVSS(&x7_, XLD((R(5)+0x5cull), 4));
    x_CVTPS2PD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x186ed11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186ed2d; }
    goto L_186ed15;
L_186ed15:
    XST((R(5)+0x60ull), x7_, 4);
    x9_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x6_);
    x_ADDPS(&x9_, x13_);
    goto L_186ed2d;
L_186ed2d:
    x7_ = XLD(0x21030d0ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x13_ = XLD((R(5)+0x120ull), 16);
    goto L_186ed3e;
L_186ed3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186eff3; }
    goto L_186ed47;
L_186ed47:
    x5_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x15_);
    x6_ = x5_;
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x11_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186eeee; }
    goto L_186eda6;
L_186eda6:
    x3_ = x12_;
    x_SUBPS(&x3_, x15_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x6cull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0x68ull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x70ull), x0_, 4);
    x0_ = XLD((R(5)+0x6cull), 4);
    R(4) -= 8; STS64(R(4), 0x186ee84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x70ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186ee98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f2cb; }
    goto L_186eea0;
L_186eea0:
    x6_ = x8_;
    goto L_186f2cb;
L_186eea9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186eebc; }
    goto L_186eeae;
L_186eeae:
    R(14) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186eeb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186ec41;
L_186eebc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186eeca; }
    goto L_186eec0;
L_186eec0:
    R(6) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186eec5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186ec3b;
L_186eeca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186eed9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186ec3b; }
    goto L_186eedf;
L_186eedf:
    XST((R(5)+0x1c0ull), x6_, 16);
    x0_ = x6_;
    goto L_186f324;
L_186eeee:
    x3_ = x9_;
    x_SUBPS(&x3_, x15_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x78ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x74ull), x0_, 4);
    x0_ = x3_;
    x1_ = XLD((R(5)+0x74ull), 4);
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x7cull), x0_, 4);
    x0_ = XLD((R(5)+0x78ull), 4);
    R(4) -= 8; STS64(R(4), 0x186efccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x7cull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186efe0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186efe8; }
    goto L_186efe4;
L_186efe4:
    x6_ = x8_;
    goto L_186efe8;
L_186efe8:
    x11_ = x9_;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186f2cf;
L_186eff3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f2db; }
    goto L_186effb;
L_186effb:
    x4_ = XLD(0x2102f60ull, 16);
    x_SUBPS(&x11_, x15_);
    x3_ = XLD(0x21030c0ull, 16);
    x_SUBPS(&x9_, x15_);
    x5_ = x4_;
    x2_ = x11_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x11_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x1_);
    x1_ = x9_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x11_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x11_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x4_, x9_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 201);
    x3_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x4_, 201);
    x_MULPS(&x3_, x5_);
    x_ANDPS(&x5_, x7_);
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x84ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x5_);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x80ull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x1_ = XLD((R(5)+0x80ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x88ull), x0_, 4);
    x0_ = XLD((R(5)+0x84ull), 4);
    R(4) -= 8; STS64(R(4), 0x186f13eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x88ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f15d; }
    goto L_186f159;
L_186f159:
    x6_ = x8_;
    goto L_186f15d;
L_186f15d:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    x5_ = XLD(0x2102f60ull, 16);
    x2_ = x9_;
    x_ANDPS(&x2_, x7_);
    x6_ = x5_;
    x_MULPS(&x2_, x9_);
    x3_ = x12_;
    x_SUBPS(&x3_, x15_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x9_);
    x_MULPS(&x6_, x2_);
    x2_ = x3_;
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x6_, x9_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x3_);
    x_ANDPS(&x5_, x7_);
    x_ORPS(&x5_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x3_ = x5_;
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x5_, 201);
    x_MULPS(&x3_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x5_);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0x90ull), x2_, 4);
    x_DIVPS(&x3_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x3_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x8cull), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x1_ = XLD((R(5)+0x8cull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x94ull), x0_, 4);
    x0_ = XLD((R(5)+0x90ull), 4);
    R(4) -= 8; STS64(R(4), 0x186f2a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0x94ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f2c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f2c8; }
    goto L_186f2c4;
L_186f2c4:
    x6_ = x8_;
    goto L_186f2c8;
L_186f2c8:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_186f2cb;
L_186f2cb:
    x11_ = x12_;
    goto L_186f2cf;
L_186f2cf:
    x7_ = XLD(0x21030d0ull, 16);
    x_ADDSS(&x10_, x6_);
    goto L_186f2db;
L_186f2db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186f2e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186ec60; }
    goto L_186f2e6;
L_186f2e6:
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_186f2f0; }
    goto L_186f2ec;
L_186f2ec:
    x10_ = x8_;
    goto L_186f2f0;
L_186f2f0:
    x_MULSS(&x10_, XLDS(0x1f6d9f4ull, 4));
    x6_ = XLD(0x2103180ull, 16);
    x11_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0x98ull), x10_, 4);
    x0_ = XLD((R(5)+0x98ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1c0ull), x0_, 16);
    goto L_186f324;
L_186f324:
    x_ANDPS(&x14_, x0_);
    goto L_186f328;
L_186f328:
    { uint64_t a_ = LD32((R(5)+0x13cull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x11_, x14_);
    XST((R(5)+0x100ull), x11_, 16);
    if (CC_E(&F)) { goto L_186faf2; }
    goto L_186f341;
L_186f341:
    x3_ = XLD((R(15)+0x10ull), 16);
    x12_ = XLD((R(5)+0x1d0ull), 16);
    x2_ = x3_;
    x14_ = XLD((R(5)+0x220ull), 16);
    x_SUBPS(&x2_, x12_);
    x15_ = XLD(0x2103100ull, 16);
    x_XORPS(&x14_, XLD(0x2103080ull, 16));
    x5_ = XLD((R(15)+0x40ull), 16);
    x9_ = XLD((R(15)+0x50ull), 16);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x2_, XLD((R(15)+0x30ull), 16));
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f3b1; }
    goto L_186f3a2;
L_186f3a2:
    XST((R(5)+0x1e0ull), x6_, 16);
    x0_ = x6_;
    goto L_186faeb;
L_186f3b1:
    x0_ = XLD((R(15)+0x60ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    XST((R(5)+0xa0ull), x0_, 4);
    x0_ = XLD((R(15)+0x64ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6da9cull, 4));
    x4_ = XLD((R(5)+0xa0ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    XST((R(5)+0xa8ull), x0_, 4);
    x1_ = XLD((R(5)+0xa8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    x5_ = x3_;
    x_MULPS(&x4_, x9_);
    x_SUBPS(&x5_, x4_);
    x_ADDPS(&x4_, x3_);
    x2_ = x5_;
    x_ADDPS(&x5_, x1_);
    x_SUBPS(&x2_, x1_);
    x3_ = x4_;
    x_SUBPS(&x3_, x1_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x3b0ull), x5_, 16);
    x_SUBPS(&x5_, x12_);
    XST((R(5)+0x380ull), x2_, 16);
    x_SUBPS(&x2_, x12_);
    XST((R(5)+0x390ull), x3_, 16);
    x_SUBPS(&x3_, x12_);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_SUBPS(&x4_, x12_);
    x_ANDPS(&x5_, x7_);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x5_, x14_);
    x_MULPS(&x2_, x14_);
    x_ANDPS(&x3_, x7_);
    x_MULPS(&x3_, x14_);
    x_ANDPS(&x4_, x7_);
    x_MULPS(&x4_, x14_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_CMPPS(&x0_, x1_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x190ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(1));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_CMPPS(&x0_, x1_, 1);
    R(8) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x194ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x_CMPPS(&x0_, x1_, 1);
    R(2) = (uint32_t)(x_MOVMSKPS(x0_));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x6_;
    ST32((R(5)+0x198ull), (uint64_t)(uint32_t)R(2));
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    ST32((R(5)+0x19cull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(8));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186f752; }
    goto L_186f524;
L_186f524:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_186f526;
L_186f526:
    R(14) = (uint32_t)(0x1ull);
    goto L_186f52c;
L_186f52c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x10_ = x8_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(5)+R(0)*8+0x380ull), 16);
    goto L_186f550;
L_186f550:
    R(2) = (uint32_t)((R(3)+R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x11_ = XLD((R(5)+R(0)*8+0x380ull), 16);
    R(0) = (uint32_t)(LD8((R(4)+R(1)+0x2cull)));
    x9_ = x11_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(4)+R(8)+0x2cull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186f641; }
    goto L_186f58e;
L_186f58e:
    x1_ = x12_;
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x2_ = x14_;
    x_ANDPS(&x2_, x7_);
    x7_ = x11_;
    x13_ = XLD((R(5)+R(8)*8+0x380ull), 16);
    x_SUBPS(&x1_, x13_);
    x_SUBPS(&x7_, x13_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x0_, 4);
    x12_ = XLD((R(5)+0xb0ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0xb4ull), x0_, 4);
    x_DIVSS(&x12_, XLD((R(5)+0xb4ull), 4));
    x_CVTPS2PD(&x0_, x12_);
    R(4) -= 8; STS64(R(4), 0x186f60dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186f630; }
    goto L_186f611;
L_186f611:
    XST((R(5)+0xb8ull), x12_, 4);
    x9_ = XLD((R(5)+0xb8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x9_, x13_);
    goto L_186f630;
L_186f630:
    x7_ = XLD(0x21030d0ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD((R(5)+0x1d0ull), 16);
    goto L_186f641;
L_186f641:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f89a; }
    goto L_186f64a;
L_186f64a:
    x_SUBPS(&x6_, x12_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f797; }
    goto L_186f656;
L_186f656:
    R(1) = (R(5)+0x230ull);
    XST((R(5)+0x230ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x186f669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x11_;
    R(1) = (R(5)+0x240ull);
    x_SUBPS(&x1_, x12_);
    x6_ = x0_;
    XST((R(5)+0x240ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x186f687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x4_, x4_, 201);
    x1_ = x4_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xc4ull), x2_, 4);
    x_DIVPS(&x4_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x4_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x4_, x14_);
    XST((R(5)+0xc0ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0xc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xc4ull), 4);
    R(4) -= 8; STS64(R(4), 0x186f72aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xc8ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186fa99; }
    goto L_186f749;
L_186f749:
    x6_ = x8_;
    goto L_186fa99;
L_186f752:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186f765; }
    goto L_186f757;
L_186f757:
    R(14) = (uint32_t)(0x1ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186f760ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186f52c;
L_186f765:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_186f773; }
    goto L_186f769;
L_186f769:
    R(6) = (uint32_t)(0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186f76eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186f526;
L_186f773:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x3ull);
    if (CC_NE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186f782ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186f526; }
    goto L_186f788;
L_186f788:
    XST((R(5)+0x1e0ull), x6_, 16);
    x0_ = x6_;
    goto L_186faeb;
L_186f797:
    R(1) = (R(5)+0x250ull);
    XST((R(5)+0x250ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x186f7aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x9_;
    R(1) = (R(5)+0x260ull);
    x_SUBPS(&x1_, x12_);
    x6_ = x0_;
    XST((R(5)+0x260ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x186f7c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x4_, x4_, 201);
    x1_ = x4_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xd0ull), x2_, 4);
    x_DIVPS(&x4_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x4_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x4_, x14_);
    XST((R(5)+0xccull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0xccull), 4);
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0xd4ull), x0_, 4);
    x0_ = XLD((R(5)+0xd0ull), 4);
    R(4) -= 8; STS64(R(4), 0x186f86bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xd4ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f88a; }
    goto L_186f886;
L_186f886:
    x6_ = x8_;
    goto L_186f88a;
L_186f88a:
    x_ADDSS(&x10_, x6_);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x9_;
    goto L_186faa2;
L_186f89a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186faa9; }
    goto L_186f8a2;
L_186f8a2:
    x_SUBPS(&x6_, x12_);
    R(1) = (R(5)+0x270ull);
    XST((R(5)+0x270ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x186f8b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x9_, x12_);
    x6_ = x0_;
    R(1) = (R(5)+0x280ull);
    XST((R(5)+0x280ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x186f8d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = x0_;
    x3_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x6_);
    x_ANDPS(&x6_, x7_);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x4_, x1_);
    x_SHUFPS(&x4_, x4_, 201);
    x1_ = x4_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xdcull), x2_, 4);
    x_DIVPS(&x4_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x4_, x7_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x4_, x14_);
    XST((R(5)+0xd8ull), x0_, 4);
    x0_ = x4_;
    x1_ = XLD((R(5)+0xd8ull), 4);
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0xe0ull), x0_, 4);
    x0_ = XLD((R(5)+0xdcull), 4);
    R(4) -= 8; STS64(R(4), 0x186f977ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xe0ull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f98eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186f996; }
    goto L_186f992;
L_186f992:
    x6_ = x8_;
    goto L_186f996;
L_186f996:
    R(1) = (R(5)+0x290ull);
    XST((R(5)+0x290ull), x9_, 16);
    x_ADDSS(&x10_, x6_);
    R(4) -= 8; STS64(R(4), 0x186f9afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x11_;
    R(1) = (R(5)+0x2a0ull);
    x_SUBPS(&x1_, x12_);
    x6_ = x0_;
    XST((R(5)+0x2a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x186f9cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18776f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD(0x21030d0ull, 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 201);
    x3_ = x0_;
    x_MULPS(&x5_, x6_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_ANDPS(&x6_, x4_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x5_, x1_);
    x_SHUFPS(&x5_, x5_, 201);
    x1_ = x5_;
    x_ANDPS(&x1_, x4_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    XST((R(5)+0xe8ull), x2_, 4);
    x_DIVPS(&x5_, x2_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ANDPS(&x5_, x4_);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x5_, x14_);
    XST((R(5)+0xe4ull), x0_, 4);
    x0_ = x5_;
    x1_ = XLD((R(5)+0xe4ull), 4);
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    XST((R(5)+0xecull), x0_, 4);
    x0_ = XLD((R(5)+0xe8ull), 4);
    R(4) -= 8; STS64(R(4), 0x186fa77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x_XORPS(&x0_, x0_);
    x_MULSS(&x6_, XLD((R(5)+0xecull), 4));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x186fa8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce136c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_186fa96; }
    goto L_186fa92;
L_186fa92:
    x6_ = x8_;
    goto L_186fa96;
L_186fa96:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_186fa99;
L_186fa99:
    x_ADDSS(&x10_, x6_);
    x6_ = x11_;
    goto L_186faa2;
L_186faa2:
    x7_ = XLD(0x21030d0ull, 16);
    goto L_186faa9;
L_186faa9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186faaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186f550; }
    goto L_186fab4;
L_186fab4:
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_186fabe; }
    goto L_186faba;
L_186faba:
    x10_ = x8_;
    goto L_186fabe;
L_186fabe:
    x_MULSS(&x10_, XLDS(0x1f6d9f4ull, 4));
    x11_ = XLD((R(5)+0x100ull), 16);
    XST((R(5)+0xf0ull), x10_, 4);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x1e0ull), x0_, 16);
    goto L_186faeb;
L_186faeb:
    x6_ = x15_;
    x_ANDPS(&x6_, x0_);
    goto L_186faf2;
L_186faf2:
    x1_ = XLD((R(15)+0x20ull), 16);
    x_ADDPS(&x6_, x11_);
    R(2) = LD64((R(5)+0x140ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(1) = LD64((R(5)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = LD64((R(5)+0x148ull));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x6_, XLD((R(5)+0x2b0ull), 16));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0x110ull), R(1));
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(2)), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(2)), x0_, 16);
    x12_ = XLDS(0x1f6da9cull, 4);
    x4_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x186fb61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186d5e0; }
    goto L_186fb67;
L_186fb67:
    x15_ = XLDS((R(4)+0x4d0ull), 16);
    x14_ = XLDS((R(4)+0x4e0ull), 16);
    x13_ = XLDS((R(4)+0x4f0ull), 16);
    x12_ = XLDS((R(4)+0x500ull), 16);
    x11_ = XLDS((R(4)+0x510ull), 16);
    x10_ = XLDS((R(4)+0x520ull), 16);
    x9_ = XLDS((R(4)+0x530ull), 16);
    x8_ = XLDS((R(4)+0x540ull), 16);
    x7_ = XLDS((R(4)+0x550ull), 16);
    x6_ = XLDS((R(4)+0x560ull), 16);
    R(15) = LDS64((R(4)+0x570ull));
    R(14) = LDS64((R(4)+0x578ull));
    R(13) = LDS64((R(4)+0x580ull));
    R(12) = LDS64((R(4)+0x588ull));
    R(7) = LDS64((R(4)+0x590ull));
    R(6) = LDS64((R(4)+0x598ull));
    R(3) = LDS64((R(4)+0x5c0ull));
    goto L_186fbf7;
L_186fbf7:
    R(1) = LD64((R(5)+0x3c0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x186fc06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x5a0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_186fc10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_186fc10:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x68ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(0) = R(1);
    { uint64_t a_ = LD32((R(1)+0x60ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1870078; }
    goto L_186fc39;
L_186fc39:
    x0_ = XLD((R(2)), 16);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(7));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    XSTS((R(4)), x0_, 16);
    goto L_186fc80;
L_186fc80:
    R(7) = LD64((R(14)));
    R(1) = LD64((R(6)+0x48ull));
    R(10) = LD64((R(6)+0x10ull));
    R(11) = LD64((R(6)+0x18ull));
    x2_ = XLD((R(7)+0x90ull), 16);
    R(9) = (uint32_t)(LD32((R(1))));
    x9_ = x2_;
    x1_ = XLD((R(7)+0x10ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x6_ = XLD((R(10)), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(r_);
    }
    x4_ = XLD((R(11)), 16);
    x8_ = x6_;
    R(2) = (uint32_t)(LD32((R(7)+0x1f8ull)));
    x7_ = x4_;
    R(3) = LD64((R(6)+0x20ull));
    x3_ = XLD(0x21030f0ull, 16);
    x_SHUFPS(&x9_, x2_, 85);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x5_ = XLD((R(3)), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x15_ = x5_;
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULPS(&x9_, x4_);
    R(1) = LD64((R(7)+0x1f0ull));
    R(8) = (uint32_t)(LD8((R(2)+R(1))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PAND(&x0_, XLD(0x2101eb0ull, 16));
    x_PCMPGTD(&x0_, XLD(0x2101f50ull, 16));
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SUBPS(&x8_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_SUBPS(&x7_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x_SUBPS(&x15_, x1_);
    x0_ = x8_;
    XSTS((R(4)+0x10ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x13_ = x7_;
    XSTS((R(4)+0x20ull), x7_, 16);
    x_MULPS(&x13_, x7_);
    x1_ = x15_;
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x13_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x13_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x_ADDPS(&x9_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x5_);
    x_RSQRTPS(&x12_, x13_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x2_);
    x2_ = XLD((R(7)+0xa0ull), 16);
    x14_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x14_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x14_, x4_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_ADDPS(&x14_, x0_);
    x_ADDPS(&x14_, x1_);
    x_ADDPS(&x14_, x2_);
    x2_ = XLD((R(7)+0xb0ull), 16);
    x9_ = XLD(0x2102f60ull, 16);
    x11_ = x2_;
    x_SHUFPS(&x11_, x2_, 85);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x0_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x11_, x2_);
    x2_ = XLD((R(7)+0xc0ull), 16);
    x10_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x1_ = x2_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x1_, x2_, 170);
    x_SHUFPS(&x10_, x2_, 85);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x10_, x4_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    x1_ = XLD((R(7)+0x20ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, x8_);
    x_SHUFPS(&x3_, x1_, 85);
    x_ADDPS(&x10_, x2_);
    x_MULPS(&x3_, x7_);
    x2_ = x9_;
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x3_, x3_);
    x_RSQRTPS(&x1_, x3_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD(0x2103180ull, 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x2_, XLD((R(7)+0x50ull), 16));
    x_MAXPS(&x0_, x2_);
    x_MULPS(&x0_, XLD((R(7)+0x1e0ull), 16));
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x0_, XLD(0x2101d40ull, 16));
    x_RCPPS(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x7_, XLD(0x2101d30ull, 16));
    x_MINPS(&x7_, XLD(0x2101d20ull, 16));
    x_MAXPS(&x7_, x0_);
    x_CVTTPS2DQ(&x6_, x7_);
    R(1) = (uint32_t)((uint32_t)x6_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(7)+R(8)*8+0xd0ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x6_;
    x_PSRLDQ(&x0_, x0_, 12);
    x_UNPCKLPS(&x3_, XLD((R(7)+R(2)*8+0xd0ull), 16));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint32_t)x0_.q[0]);
    x4_ = XLD((R(7)+R(8)*8+0xd0ull), 16);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    x2_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_MULPS(&x12_, XLD(0x21030c0ull, 16));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MULPS(&x0_, x13_);
    x_UNPCKLPS(&x4_, XLD((R(7)+R(2)*8+0xd0ull), 16));
    x1_ = XLD((R(1)), 16);
    R(1) = LD64((R(6)+0x30ull));
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x1_, x8_);
    x2_.q[1] = x4_.q[0];
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    R(1) = LD64((R(6)+0x38ull));
    x_MULPS(&x9_, x12_);
    x4_.q[0] = x3_.q[1];
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)), 16);
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x4_, x2_);
    x_ADDPS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x6_);
    x_MULPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_SUBPS(&x7_, x0_);
    x0_ = XLD(0x2103230ull, 16);
    x_ANDPS(&x11_, x0_);
    x_ANDPS(&x1_, x0_);
    x_MAXPS(&x9_, XLD(0x2103180ull, 16));
    x_ANDPS(&x14_, x0_);
    x_MULPS(&x4_, x7_);
    x_CMPPS(&x11_, x10_, 1);
    x_ANDPS(&x11_, XLDS((R(4)+0x30ull), 16));
    x_CMPPS(&x1_, x10_, 1);
    x_ADDPS(&x4_, x2_);
    x_CMPPS(&x14_, x10_, 1);
    x_ANDPS(&x11_, x14_);
    x_ANDPS(&x11_, x1_);
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x9_, x4_);
    x_ANDPS(&x9_, x11_);
    x_MULPS(&x9_, XLD(0x2102fe0ull, 16));
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 78);
    x_ADDPS(&x9_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 177);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x0_, XLD((R(7)+0x30ull), 16));
    x_ADDPS(&x1_, x0_);
    XST((R(6)), x1_, 16);
    XSTS((R(4)), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(0)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1870013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_186fc80; }
    goto L_1870019;
L_1870019:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(7) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x100ull));
    goto L_1870078;
L_1870078:
    R(11) = (R(4)+0xf0ull);
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
