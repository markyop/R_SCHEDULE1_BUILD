#define LIFTED 1
#include "rt.h"
void F_2392d50(CPU* __restrict);
void F_23a7180(CPU* __restrict);
void F_26cb700(CPU* __restrict);
void F_2701700(CPU* __restrict);
void F_2707620(CPU* __restrict);
void F_2710f10(CPU* __restrict);
void F_275e4b0(CPU* __restrict);
void F_275e4e0(CPU* __restrict);
void F_275eda0(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_275f2a0(CPU* __restrict);
void F_275f500(CPU* __restrict);
void F_275f530(CPU* __restrict);
void F_275f540(CPU* __restrict);
void F_2798a50(CPU* __restrict);
void F_2798b20(CPU* __restrict);
void F_2799aa0(CPU* __restrict);
void F_279ae20(CPU* __restrict);
void F_279b3c0(CPU* __restrict);
void F_279bda0(CPU* __restrict);
void F_279e100(CPU* __restrict);
void F_27c7360(CPU* __restrict);
void F_27cd120(CPU* __restrict);
void F_27cd230(CPU* __restrict);
void F_27cda80(CPU* __restrict);
void F_28178a0(CPU* __restrict);
void F_290ab00(CPU* __restrict);
void F_2ca8700(CPU* __restrict);
void F_2fe8000(CPU* __restrict);
void F_2fe8020(CPU* __restrict);
void F_2fe8050(CPU* __restrict);
void F_2fe8110(CPU* __restrict);
void F_2fe8180(CPU* __restrict);
void F_2fe8230(CPU* __restrict);
void F_2fe8470(CPU* __restrict);
void F_2fe8480(CPU* __restrict);
void F_2fe84a0(CPU* __restrict);
void F_2fe85d3(CPU* __restrict);
void F_2fe8950(CPU* __restrict);
void F_2fe89b0(CPU* __restrict);
void F_2fe8aa0(CPU* __restrict);
void F_2fe8ab0(CPU* __restrict);
void F_2fe8ac0(CPU* __restrict);
void F_2fe8ad0(CPU* __restrict);
void F_2fe90b0(CPU* __restrict);
void F_2fe92d0(CPU* __restrict);
void F_2fe92e0(CPU* __restrict);
void F_2fe9370(CPU* __restrict);
void F_2fe954c(CPU* __restrict);
void F_2fe9580(CPU* __restrict);
void F_2fe9620(CPU* __restrict);
void F_2fe96f0(CPU* __restrict);
void F_2fe9720(CPU* __restrict);
void F_2fe9810(CPU* __restrict);
void F_2fe98b0(CPU* __restrict);
void F_2fe98d0(CPU* __restrict);
void F_2fe9b40(CPU* __restrict);
void F_2fe9b90(CPU* __restrict);
void F_2fe9bb0(CPU* __restrict);
void F_2fe9be0(CPU* __restrict);
void F_2fe9c80(CPU* __restrict);
void F_2fea090(CPU* __restrict);
void F_2fea170(CPU* __restrict);
void F_2fea440(CPU* __restrict);
void F_2fea560(CPU* __restrict);
void F_2fea5a0(CPU* __restrict);
void F_2fea8a0(CPU* __restrict);
void F_2feac20(CPU* __restrict);
void F_2feaca0(CPU* __restrict);
void F_2feaf50(CPU* __restrict);
void F_2feafd0(CPU* __restrict);
void F_2feb020(CPU* __restrict);
void F_2feb240(CPU* __restrict);
void F_2feb340(CPU* __restrict);
void F_2feb480(CPU* __restrict);
void F_2feb940(CPU* __restrict);
void F_2fefa40(CPU* __restrict);
void F_2fefa90(CPU* __restrict);
void F_2fefc00(CPU* __restrict);
void F_2fefc50(CPU* __restrict);
void F_2fefe90(CPU* __restrict);
void F_2ff0c10(CPU* __restrict);
void F_2ff0e30(CPU* __restrict);
void F_2ff0eb0(CPU* __restrict);
void F_2ffe830(CPU* __restrict);
void F_3016c80(CPU* __restrict);
void F_301c000(CPU* __restrict);
void F_30240c0(CPU* __restrict);
void F_3027520(CPU* __restrict);
void F_3027840(CPU* __restrict);
void F_30287f0(CPU* __restrict);
void F_32546a0(CPU* __restrict);
void F_33ef340(CPU* __restrict);
void F_33f97c0(CPU* __restrict);
void F_3402000(CPU* __restrict);
void F_3402320(CPU* __restrict);
void F_3403300(CPU* __restrict);
void F_3403a20(CPU* __restrict);
void F_3405420(CPU* __restrict);
void F_3405740(CPU* __restrict);
void F_34094a0(CPU* __restrict);
void F_3415e50(CPU* __restrict);
void F_3415f80(CPU* __restrict);
void F_3415ff0(CPU* __restrict);
void F_3416220(CPU* __restrict);
void F_3a74800(CPU* __restrict);
void F_3eaa0b0(CPU* __restrict);
void F_50a9510(CPU* __restrict);
void F_50ce470(CPU* __restrict);
void F_50cee90(CPU* __restrict);
void F_50cf1b0(CPU* __restrict);
void F_50cf290(CPU* __restrict);
void F_50cf830(CPU* __restrict);
void F_50dab30(CPU* __restrict);
void F_50e5a40(CPU* __restrict);
void F_50ee680(CPU* __restrict);
void F_50ee710(CPU* __restrict);
void F_50f23f0(CPU* __restrict);
void F_50f2560(CPU* __restrict);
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

void F_2fe8000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9]; XMM x2_ = c->x[2];
L_2fe8000:
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x4ull), x2_, 4);
    ST8((R(1)), (uint64_t)(uint8_t)R(2));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(9));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe8020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fe8020:
    x1_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe8040; }
    goto L_2fe802f;
L_2fe802f:
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe803a; }
    goto L_2fe8034;
L_2fe8034:
    XST((R(1)+0x8ull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_2fe803a:
    XST((R(1)+0x8ull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
L_2fe8040:
    XST((R(1)+0x8ull), x1_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_2fe8050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_2fe8050:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x8ull));
    R(3) = R(8);
    ST64((R(1)+0x10ull), R(0));
    R(7) = R(1);
    ST64((R(1)+0x28ull), R(3));
    R(5) = R(2);
    ST64((R(1)+0x20ull), R(2));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x2fe8086ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = (uint32_t)(LD8((R(3)+0x52ull)));
    R(1) = R(3);
    ST64((R(7)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x2fe8096ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275e4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe80a9; }
    goto L_2fe809a;
L_2fe809a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe80bc; }
    goto L_2fe80a0;
L_2fe80a0:
    R(0) = 0x239c050ull;
    goto L_2fe80c8;
L_2fe80a9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe80b7; }
    goto L_2fe80ae;
L_2fe80ae:
    R(0) = 0x239bfe0ull;
    goto L_2fe80c8;
L_2fe80b7:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe80ec; }
    goto L_2fe80bc;
L_2fe80bc:
    R(0) = LD64((R(7)+0x20ull));
    ST64((R(7)+0x40ull), R(0));
    R(0) = LD64((R(7)+0x10ull));
    goto L_2fe80c8;
L_2fe80c8:
    ST64((R(7)+0x18ull), R(0));
    R(0) = 0x23a7f60ull;
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x38ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
L_2fe80ec:
    R(2) = 0x53d6c80ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe80faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275eda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe8104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x2fe8104ull, "int3"); return;
}

void F_2fe8110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_2fe8110:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x1_;
    R(3) = R(1);
    if (CC_E(&F)) { goto L_2fe8160; }
    goto L_2fe8122;
L_2fe8122:
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x6_, XLD((R(1)+0x28ull), 4));
    rt_ucomi(&F, x6_.f[0], (XLDS(0x53d6d18ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_2fe815b; }
    goto L_2fe813a;
L_2fe813a:
    x_SUBSS(&x0_, XLD((R(1)+0x28ull), 4));
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x2fe8147ull); c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_279bda0(c); r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe8152; }
    goto L_2fe814f;
L_2fe814f:
    x_XORPS(&x6_, x6_);
    goto L_2fe8152;
L_2fe8152:
    x_ADDSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x0_, x6_);
    goto L_2fe815b;
L_2fe815b:
    x6_ = XLDS((R(4)+0x20ull), 16);
    goto L_2fe8160;
L_2fe8160:
    x1_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe8174; }
    goto L_2fe816a;
L_2fe816a:
    x1_ = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8177; }
    goto L_2fe8174;
L_2fe8174:
    x0_ = x1_;
    goto L_2fe8177;
L_2fe8177:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_2fe8180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_2fe8180:
    { uint64_t a_ = LD8((R(1)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe8229; }
    goto L_2fe818a;
L_2fe818a:
    x2_ = XLD((R(1)+0x2cull), 4);
    x_XORPS(&x1_, x1_);
    x_SUBSS(&x2_, XLD((R(1)+0x28ull), 4));
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8229; }
    goto L_2fe81a0;
L_2fe81a0:
    x0_ = XLD((R(1)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x_DIVSS(&x2_, XLDS(0x53d6c20ull, 4));
    if (CC_BE(&F)) { goto L_2fe81cb; }
    goto L_2fe81b2;
L_2fe81b2:
    x0_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe81cb; }
    goto L_2fe81c0;
L_2fe81c0:
    x0_ = XLD((R(1)+0x2cull), 4);
    x_SUBSS(&x0_, XLD((R(1)), 4));
    goto L_2fe81e8;
L_2fe81cb:
    rt_ucomi(&F, x1_.f[0], (XLD((R(1)+0x54ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_2fe8229; }
    goto L_2fe81d1;
L_2fe81d1:
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x28ull), 4));
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8229; }
    goto L_2fe81df;
L_2fe81df:
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x28ull), 4));
    goto L_2fe81e8;
L_2fe81e8:
    x3_ = XLD((R(1)+0x8ull), 4);
    x_DIVSS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe8216; }
    goto L_2fe81f6;
L_2fe81f6:
    x2_ = XLDS(0x53d6bccull, 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8219; }
    goto L_2fe8203;
L_2fe8203:
    x0_ = x2_;
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x0_ = x3_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_2fe8216:
    x_XORPS(&x0_, x0_);
    goto L_2fe8219;
L_2fe8219:
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x0_ = x3_;
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_2fe8229:
    x0_ = XLD((R(1)+0x8ull), 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_2fe8230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_2fe8230:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(3) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = x2_;
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLDS(0x53d6c60ull, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLDS(0x53d6d18ull, 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = x1_;
    if (CC_BE(&F)) { goto L_2fe8393; }
    goto L_2fe8276;
L_2fe8276:
    x3_ = XLDS(0x53d6bccull, 4);
    x2_ = x1_;
    x4_ = XLDS(0x53d6c4cull, 4);
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    x0_ = x2_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe834d; }
    goto L_2fe82a7;
L_2fe82a7:
    x0_ = XLD((R(1)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_2fe82b7; }
    goto L_2fe82b2;
L_2fe82b2:
    x1_ = x3_;
    goto L_2fe82ba;
L_2fe82b7:
    x1_ = x4_;
    goto L_2fe82ba;
L_2fe82ba:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_2fe82c5; }
    goto L_2fe82c0;
L_2fe82c0:
    x0_ = x3_;
    goto L_2fe82c8;
L_2fe82c5:
    x0_ = x4_;
    goto L_2fe82c8;
L_2fe82c8:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_2fe82e2; }
    goto L_2fe82cd;
L_2fe82cd:
    if (CC_NE(&F)) { goto L_2fe82e2; }
    goto L_2fe82cf;
L_2fe82cf:
    x0_ = XLD((R(1)+0x54ull), 4);
    x1_ = x2_;
    x_ANDPS(&x1_, x7_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_2fe834d; }
    goto L_2fe82e2;
L_2fe82e2:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    x5_ = x2_;
    x0_ = x9_;
    x_SUBSS(&x5_, XLD((R(1)+0x54ull), 4));
    x_MAXSS(&x0_, XLD((R(1)+0xcull), 4));
    x_ANDPS(&x5_, x7_);
    x_DIVSS(&x5_, x0_);
    if (CC_B(&F)) { goto L_2fe8305; }
    goto L_2fe8300;
L_2fe8300:
    x1_ = x3_;
    goto L_2fe8308;
L_2fe8305:
    x1_ = x4_;
    goto L_2fe8308;
L_2fe8308:
    x_MULSS(&x1_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, XLD((R(1)+0x54ull), 4));
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    XST((R(1)+0x54ull), x1_, 4);
    if (CC_B(&F)) { goto L_2fe8325; }
    goto L_2fe8320;
L_2fe8320:
    x0_ = x3_;
    goto L_2fe8328;
L_2fe8325:
    x0_ = x4_;
    goto L_2fe8328;
L_2fe8328:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_2fe8331; }
    goto L_2fe832e;
L_2fe832e:
    x3_ = x4_;
    goto L_2fe8331;
L_2fe8331:
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_P(&F)) { goto L_2fe838d; }
    goto L_2fe8336;
L_2fe8336:
    if (CC_NE(&F)) { goto L_2fe838d; }
    goto L_2fe8338;
L_2fe8338:
    x0_ = x2_;
    x_ANDPS(&x1_, x7_);
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe838d; }
    goto L_2fe8346;
L_2fe8346:
    XST((R(1)+0x54ull), x2_, 4);
    goto L_2fe838d;
L_2fe834d:
    x_SUBSS(&x2_, XLD((R(1)+0x54ull), 4));
    x0_ = x9_;
    x_MAXSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_ANDPS(&x2_, x7_);
    x_DIVSS(&x2_, x0_);
    x0_ = XLD((R(1)+0x54ull), 4);
    x_MULSS(&x2_, x6_);
    x_ANDPS(&x0_, x7_);
    x_MINSS(&x2_, x0_);
    x1_ = XLD((R(1)+0x54ull), 4);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { goto L_2fe8380; }
    goto L_2fe837d;
L_2fe837d:
    x3_ = x4_;
    goto L_2fe8380;
L_2fe8380:
    x_MULSS(&x3_, x2_);
    x_SUBSS(&x1_, x3_);
    XST((R(1)+0x54ull), x1_, 4);
    goto L_2fe838d;
L_2fe838d:
    x8_ = XLDS((R(4)+0x40ull), 16);
    goto L_2fe8393;
L_2fe8393:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe839aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_2fe8180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)+0x54ull), 4);
    x2_ = x0_;
    x_XORPS(&x2_, XLDS(0x53d6c70ull, 16));
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_2fe83b8; }
    goto L_2fe83ae;
L_2fe83ae:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe83bb; }
    goto L_2fe83b3;
L_2fe83b3:
    x1_ = x0_;
    goto L_2fe83bb;
L_2fe83b8:
    x1_ = x2_;
    goto L_2fe83bb;
L_2fe83bb:
    XST((R(3)+0x54ull), x1_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe83ce; }
    goto L_2fe83cb;
L_2fe83cb:
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(1));
    goto L_2fe83ce;
L_2fe83ce:
    x_MULSS(&x6_, XLD((R(3)+0x54ull), 4));
    x_ADDSS(&x6_, XLD((R(3)), 4));
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x2cull), 4)).f[0]);
    XST((R(3)), x6_, 4);
    if (CC_A(&F)) { goto L_2fe83f2; }
    goto L_2fe83e1;
L_2fe83e1:
    x0_ = XLD((R(3)+0x28ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe843b; }
    goto L_2fe83f2;
L_2fe83f2:
    x0_ = XLD((R(3)+0x28ull), 4);
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe841b; }
    goto L_2fe83fc;
L_2fe83fc:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_2fe8413; }
    goto L_2fe8401;
L_2fe8401:
    x1_ = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8416; }
    goto L_2fe840b;
L_2fe840b:
    x6_ = x1_;
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(1));
    goto L_2fe8437;
L_2fe8413:
    x6_ = x0_;
    goto L_2fe8416;
L_2fe8416:
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(1));
    goto L_2fe8437;
L_2fe841b:
    x1_ = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_2fe842f; }
    goto L_2fe8425;
L_2fe8425:
    x_SUBSS(&x6_, x0_);
    x_ADDSS(&x6_, x1_);
    goto L_2fe8437;
L_2fe842f:
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x6_, x0_);
    goto L_2fe8437;
L_2fe8437:
    XST((R(3)), x6_, 4);
    goto L_2fe843b;
L_2fe843b:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_ANDPS(&x10_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_2fe8470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2fe8470:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x54ull), R(0));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe8480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8];
L_2fe8480:
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(2));
    R(2) = R(8);
    ST64((R(1)+0x60ull), R(8));
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; TAIL F_275e4b0(c); return;
}

void F_2fe84a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x2fe84a0ull))) { rt_eh_land64(c); return; }
L_2fe84a0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    XST((R(0)+0x10ull), c->x[1], 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffc8ull), c->x[7], 16);
    XST((R(0)+0xffffffffffffffb8ull), c->x[8], 16);
    XST((R(0)+0xffffffffffffffa8ull), c->x[9], 16);
    XST((R(0)+0xffffffffffffff98ull), c->x[10], 16);
    XST((R(0)+0xffffffffffffff88ull), c->x[11], 16);
    XSTS((R(4)+0x30ull), c->x[12], 16);
    c->x[8] = c->x[1];
    R(3) = R(1);
    { uint64_t a_ = LD8(0x61a4368ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe850c; }
    goto L_2fe84ed;
L_2fe84ed:
    R(1) = 0x5f8b820ull;
    R(4) -= 8; STS64(R(4), 0x2fe84f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x5f89058ull;
    R(4) -= 8; STS64(R(4), 0x2fe8505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST8(0x61a4368ull, 0x1ull);
    goto L_2fe850c;
L_2fe850c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe8513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_50ee680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe88fd; }
    goto L_2fe851c;
L_2fe851c:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe8523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_50ee680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[10], c->x[10]);
    rt_ucomi(&F, c->x[8].f[0], (c->x[10]).f[0]);
    if (CC_BE(&F)) { goto L_2fe8558; }
    goto L_2fe8530;
L_2fe8530:
    c->x[0] = XLD((R(3)+0x58ull), 4);
    rt_ucomi(&F, c->x[0].f[0], (c->x[10]).f[0]);
    if (CC_P(&F)) { goto L_2fe853d; }
    goto L_2fe853b;
L_2fe853b:
    if (CC_E(&F)) { goto L_2fe8558; }
    goto L_2fe853d;
L_2fe853d:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe8544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_50ee710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->x[8] = c->x[0];
    x_SUBSS(&c->x[8], XLD((R(3)+0x58ull), 4));
    XSTS((R(4)+0xc8ull), c->x[8], 4);
    goto L_2fe8558;
L_2fe8558:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fe855full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_50ee710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    XST((R(3)+0x58ull), c->x[0], 4);
    { uint64_t a_ = LD64((R(3)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe863b; }
    goto L_2fe856f;
L_2fe856f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(3)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x2fe857aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_3eaa0b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe8637; }
    goto L_2fe8582;
L_2fe8582:
    R(0) = LD64(0x5f8b820ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe85a1; }
    goto L_2fe8592;
L_2fe8592:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe859aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64(0x5f8b820ull);
    goto L_2fe85a1;
L_2fe85a1:
    R(0) = LD64((R(0)+0xb8ull));
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe8936; }
    goto L_2fe85b5;
L_2fe85b5:
    R(0) = LD64((R(1)+0x18ull));
    R(8) = LD64((R(1)+0x28ull));
    R(2) = LD64((R(3)+0x18ull));
    R(1) = LD64((R(1)+0x40ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x2fe85c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    XST((R(3)+0x20ull), c->x[0], 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2fe86ab;
L_2fe8637:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2fe86ab;
L_2fe863b:
    R(6) = LD64((R(3)+0x60ull));
    R(14) = (uint32_t)(LD32((R(3)+0x68ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe893c; }
    goto L_2fe864c;
L_2fe864c:
    R(9) = LD64(0x5f89058ull);
    R(10) = LD64((R(6)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(2) = (uint32_t)(LD16((R(10)+0x12eull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2fe8688; }
    goto L_2fe8668;
L_2fe8668:
    R(8) = LD64((R(10)+0xb0ull));
    goto L_2fe8670;
L_2fe8670:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe87d7; }
    goto L_2fe8680;
L_2fe8680:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x2fe8686ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_2fe8670; }
    goto L_2fe8688;
L_2fe8688:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(9);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x2fe8696ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_2701700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_2fe8696;
L_2fe8696:
    R(9) = LD64((R(0)));
    R(8) = LD64((R(0)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x2fe86a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    XST((R(3)+0x20ull), c->x[0], 4);
    goto L_2fe86ab;
L_2fe86ab:
    c->x[7] = XLD((R(3)+0x20ull), 4);
    { uint64_t a_ = LD8((R(3)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe86be; }
    goto L_2fe86b6;
L_2fe86b6:
    x_MULSS(&c->x[7], XLDS(0x53d6c4cull, 4));
    goto L_2fe86be;
L_2fe86be:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe88e9; }
    goto L_2fe86c8;
L_2fe86c8:
    x_MULSS(&c->x[7], XLD((R(3)+0x8ull), 4));
    c->x[9] = XLDS(0x53d6d18ull, 4);
    rt_ucomi(&F, c->x[10].f[0], (c->x[8]).f[0]);
    if (CC_A(&F)) { goto L_2fe885d; }
    goto L_2fe86e0;
L_2fe86e0:
    rt_ucomi(&F, c->x[8].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe8860; }
    goto L_2fe86ea;
L_2fe86ea:
    c->x[3] = c->x[7];
    x_ANDPS(&c->x[3], XLDS(0x53d6c60ull, 16));
    c->x[2] = XLD((R(3)+0x54ull), 4);
    x_ANDPS(&c->x[2], XLDS(0x53d6c60ull, 16));
    R(0) = (uint32_t)(0xcull);
    R(1) = (uint32_t)(0x10ull);
    rt_ucomi(&F, c->x[2].f[0], (c->x[3]).f[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    c->x[6] = XLD((R(3)+0x54ull), 4);
    x_SUBSS(&c->x[7], c->x[6]);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->x[2] = c->x[8];
    c->x[1] = XLD((R(0)+R(3)), 4);
    c->x[0] = c->x[7];
    R(4) -= 8; STS64(R(4), 0x2fe872dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_30240c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->x[7] = c->x[0];
    x_ADDSS(&c->x[7], c->x[6]);
    XST((R(3)+0x54ull), c->x[7], 4);
    c->x[11] = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&c->x[11], XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe884a; }
    goto L_2fe874f;
L_2fe874f:
    c->x[1] = XLD((R(3)+0x10ull), 4);
    rt_ucomi(&F, c->x[1].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe875e;
L_2fe875e:
    rt_ucomi(&F, c->x[11].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe8768;
L_2fe8768:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->x[1] = XLD((R(3)), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe8777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_2fe8110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->x[12] = c->x[0];
    c->x[0] = c->x[7];
    x_MULSS(&c->x[0], c->x[8]);
    x_ADDSS(&c->x[0], c->x[12]);
    c->x[6] = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&c->x[6], XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe87be; }
    goto L_2fe8798;
L_2fe8798:
    rt_ucomi(&F, c->x[6].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe87be; }
    goto L_2fe879e;
L_2fe879e:
    x_SUBSS(&c->x[0], XLD((R(3)+0x28ull), 4));
    c->x[1] = c->x[6];
    R(4) -= 8; STS64(R(4), 0x2fe87abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_279bda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    rt_ucomi(&F, c->x[10].f[0], (c->x[0]).f[0]);
    if (CC_A(&F)) { goto L_2fe87b5; }
    goto L_2fe87b1;
L_2fe87b1:
    c->x[6] = c->x[10];
    goto L_2fe87b5;
L_2fe87b5:
    x_ADDSS(&c->x[6], XLD((R(3)+0x28ull), 4));
    x_ADDSS(&c->x[0], c->x[6]);
    goto L_2fe87be;
L_2fe87be:
    c->x[2] = XLD((R(3)+0x28ull), 4);
    c->x[1] = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, c->x[2].f[0], (c->x[0]).f[0]);
    if (CC_A(&F)) { goto L_2fe87f4; }
    goto L_2fe87cd;
L_2fe87cd:
    rt_ucomi(&F, c->x[0].f[0], (c->x[1]).f[0]);
    if (CC_BE(&F)) { goto L_2fe87f7; }
    goto L_2fe87d2;
L_2fe87d2:
    c->x[0] = c->x[1];
    goto L_2fe87f7;
L_2fe87d7:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+R(1)*8+0x8ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x2fe87efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_2fe8696;
L_2fe87f4:
    c->x[0] = c->x[2];
    goto L_2fe87f7;
L_2fe87f7:
    rt_ucomi(&F, c->x[7].f[0], (c->x[10]).f[0]);
    if (CC_BE(&F)) { goto L_2fe8803; }
    goto L_2fe87fd;
L_2fe87fd:
    x_SUBSS(&c->x[1], c->x[0]);
    goto L_2fe880a;
L_2fe8803:
    c->x[1] = c->x[0];
    x_SUBSS(&c->x[1], c->x[2]);
    goto L_2fe880a;
L_2fe880a:
    x_MULSS(&c->x[11], XLDS(0x53d6bc8ull, 4));
    rt_ucomi(&F, c->x[11].f[0], (c->x[1]).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe8819;
L_2fe8819:
    c->x[1] = XLDS(0x53d6c60ull, 16);
    x_ANDPS(&c->x[7], c->x[1]);
    rt_ucomi(&F, c->x[7].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe8852; }
    goto L_2fe882a;
L_2fe882a:
    x_SUBSS(&c->x[0], c->x[12]);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->x[2] = c->x[8];
    c->x[1] = XLD((R(3)+0x10ull), 4);
    R(4) -= 8; STS64(R(4), 0x2fe8840ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_30240c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    x_DIVSS(&c->x[0], c->x[8]);
    XST((R(3)+0x54ull), c->x[0], 4);
    goto L_2fe884a;
L_2fe884a:
    c->x[1] = XLDS(0x53d6c60ull, 16);
    goto L_2fe8852;
L_2fe8852:
    c->x[7] = c->x[8];
    x_MULSS(&c->x[7], XLD((R(3)+0x54ull), 4));
    goto L_2fe8868;
L_2fe885d:
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(7));
    goto L_2fe8860;
L_2fe8860:
    c->x[1] = XLDS(0x53d6c60ull, 16);
    goto L_2fe8868;
L_2fe8868:
    c->x[0] = XLD((R(3)+0x54ull), 4);
    x_ADDSS(&c->x[0], XLD((R(3)), 4));
    c->x[6] = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&c->x[6], XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe88af; }
    goto L_2fe8881;
L_2fe8881:
    rt_ucomi(&F, c->x[6].f[0], (c->x[9]).f[0]);
    if (CC_BE(&F)) { goto L_2fe88af; }
    goto L_2fe8887;
L_2fe8887:
    x_SUBSS(&c->x[0], XLD((R(3)+0x28ull), 4));
    c->x[1] = c->x[6];
    R(4) -= 8; STS64(R(4), 0x2fe8894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_279bda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    rt_ucomi(&F, c->x[10].f[0], (c->x[0]).f[0]);
    if (CC_A(&F)) { goto L_2fe889e; }
    goto L_2fe889a;
L_2fe889a:
    c->x[6] = c->x[10];
    goto L_2fe889e;
L_2fe889e:
    x_ADDSS(&c->x[6], XLD((R(3)+0x28ull), 4));
    x_ADDSS(&c->x[0], c->x[6]);
    c->x[1] = XLDS(0x53d6c60ull, 16);
    goto L_2fe88af;
L_2fe88af:
    c->x[3] = XLD((R(3)+0x28ull), 4);
    c->x[2] = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, c->x[3].f[0], (c->x[0]).f[0]);
    if (CC_A(&F)) { goto L_2fe88d6; }
    goto L_2fe88be;
L_2fe88be:
    rt_ucomi(&F, c->x[0].f[0], (c->x[2]).f[0]);
    if (CC_BE(&F)) { goto L_2fe88d9; }
    goto L_2fe88c3;
L_2fe88c3:
    c->x[0] = c->x[2];
    XST((R(3)), c->x[0], 4);
    x_ANDPS(&c->x[7], c->x[1]);
    rt_ucomi(&F, c->x[7].f[0], (c->x[9]).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_2fe88ff;
L_2fe88d6:
    c->x[0] = c->x[3];
    goto L_2fe88d9;
L_2fe88d9:
    XST((R(3)), c->x[0], 4);
    x_ANDPS(&c->x[7], c->x[1]);
    rt_ucomi(&F, c->x[7].f[0], (c->x[9]).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_2fe88ff;
L_2fe88e9:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->x[2] = c->x[8];
    c->x[1] = c->x[7];
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe88fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_2fe8230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_2fe88ff;
L_2fe88fd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_2fe88ff;
L_2fe88ff:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x30ull));
    c->x[6] = XLD((R(11)+0xfffffffffffffff0ull), 16);
    c->x[7] = XLD((R(11)+0xffffffffffffffe0ull), 16);
    c->x[8] = XLD((R(11)+0xffffffffffffffd0ull), 16);
    c->x[9] = XLD((R(11)+0xffffffffffffffc0ull), 16);
    c->x[10] = XLD((R(11)+0xffffffffffffffb0ull), 16);
    c->x[11] = XLD((R(11)+0xffffffffffffffa0ull), 16);
    c->x[12] = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
L_2fe8936:
    R(4) -= 8; STS64(R(4), 0x2fe893bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_2fe893c;
L_2fe893c:
    R(4) -= 8; STS64(R(4), 0x2fe8941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_trap(c, 0x2fe8941ull, "int3"); return;
}

void F_2fe85d3(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_2fe85d3:
    R(1) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe893c; }
    goto L_2fe85e4;
L_2fe85e4:
    R(2) = LD64((R(1)));
    R(0) = LD64((R(2)+0x168ull));
    R(2) = LD64((R(2)+0x170ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x2fe85f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(3) = R(0);
    R(1) = 0x5fa52d0ull;
    R(4) -= 8; STS64(R(4), 0x2fe8606ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_275f2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe8617; }
    goto L_2fe860f;
L_2fe860f:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe8617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fe8617;
L_2fe8617:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe8621ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_50a9510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS((R(4)+0xc8ull), 4);
    R(3) = LDS64((R(4)+0xc0ull));
    goto L_2fe86ab;
L_2fe86ab:
    x7_ = XLD((R(3)+0x20ull), 4);
    { uint64_t a_ = LD8((R(3)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe86be; }
    goto L_2fe86b6;
L_2fe86b6:
    x_MULSS(&x7_, XLDS(0x53d6c4cull, 4));
    goto L_2fe86be;
L_2fe86be:
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe88e9; }
    goto L_2fe86c8;
L_2fe86c8:
    x_MULSS(&x7_, XLD((R(3)+0x8ull), 4));
    x9_ = XLDS(0x53d6d18ull, 4);
    rt_ucomi(&F, x10_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_2fe885d; }
    goto L_2fe86e0;
L_2fe86e0:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8860; }
    goto L_2fe86ea;
L_2fe86ea:
    x3_ = x7_;
    x_ANDPS(&x3_, XLDS(0x53d6c60ull, 16));
    x2_ = XLD((R(3)+0x54ull), 4);
    x_ANDPS(&x2_, XLDS(0x53d6c60ull, 16));
    R(0) = (uint32_t)(0xcull);
    R(1) = (uint32_t)(0x10ull);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x6_ = XLD((R(3)+0x54ull), 4);
    x_SUBSS(&x7_, x6_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x8_;
    x1_ = XLD((R(0)+R(3)), 4);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x2fe872dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_30240c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x_ADDSS(&x7_, x6_);
    XST((R(3)+0x54ull), x7_, 4);
    x11_ = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&x11_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe884a; }
    goto L_2fe874f;
L_2fe874f:
    x1_ = XLD((R(3)+0x10ull), 4);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe875e;
L_2fe875e:
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe8768;
L_2fe8768:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(3)), 4);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe8777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_2fe8110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x12_ = x0_;
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x0_, x12_);
    x6_ = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&x6_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe87be; }
    goto L_2fe8798;
L_2fe8798:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe87be; }
    goto L_2fe879e;
L_2fe879e:
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x2fe87abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_279bda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe87b5; }
    goto L_2fe87b1;
L_2fe87b1:
    x6_ = x10_;
    goto L_2fe87b5;
L_2fe87b5:
    x_ADDSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x0_, x6_);
    goto L_2fe87be;
L_2fe87be:
    x2_ = XLD((R(3)+0x28ull), 4);
    x1_ = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe87f4; }
    goto L_2fe87cd;
L_2fe87cd:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe87f7; }
    goto L_2fe87d2;
L_2fe87d2:
    x0_ = x1_;
    goto L_2fe87f7;
L_2fe87f4:
    x0_ = x2_;
    goto L_2fe87f7;
L_2fe87f7:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8803; }
    goto L_2fe87fd;
L_2fe87fd:
    x_SUBSS(&x1_, x0_);
    goto L_2fe880a;
L_2fe8803:
    x1_ = x0_;
    x_SUBSS(&x1_, x2_);
    goto L_2fe880a;
L_2fe880a:
    x_MULSS(&x11_, XLDS(0x53d6bc8ull, 4));
    rt_ucomi(&F, x11_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe884a; }
    goto L_2fe8819;
L_2fe8819:
    x1_ = XLDS(0x53d6c60ull, 16);
    x_ANDPS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8852; }
    goto L_2fe882a;
L_2fe882a:
    x_SUBSS(&x0_, x12_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x8_;
    x1_ = XLD((R(3)+0x10ull), 4);
    R(4) -= 8; STS64(R(4), 0x2fe8840ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_30240c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_DIVSS(&x0_, x8_);
    XST((R(3)+0x54ull), x0_, 4);
    goto L_2fe884a;
L_2fe884a:
    x1_ = XLDS(0x53d6c60ull, 16);
    goto L_2fe8852;
L_2fe8852:
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(3)+0x54ull), 4));
    goto L_2fe8868;
L_2fe885d:
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(7));
    goto L_2fe8860;
L_2fe8860:
    x1_ = XLDS(0x53d6c60ull, 16);
    goto L_2fe8868;
L_2fe8868:
    x0_ = XLD((R(3)+0x54ull), 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x6_ = XLD((R(3)+0x2cull), 4);
    x_SUBSS(&x6_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe88af; }
    goto L_2fe8881;
L_2fe8881:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe88af; }
    goto L_2fe8887;
L_2fe8887:
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    x1_ = x6_;
    R(4) -= 8; STS64(R(4), 0x2fe8894ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_279bda0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe889e; }
    goto L_2fe889a;
L_2fe889a:
    x6_ = x10_;
    goto L_2fe889e;
L_2fe889e:
    x_ADDSS(&x6_, XLD((R(3)+0x28ull), 4));
    x_ADDSS(&x0_, x6_);
    x1_ = XLDS(0x53d6c60ull, 16);
    goto L_2fe88af;
L_2fe88af:
    x3_ = XLD((R(3)+0x28ull), 4);
    x2_ = XLD((R(3)+0x2cull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe88d6; }
    goto L_2fe88be;
L_2fe88be:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_2fe88d9; }
    goto L_2fe88c3;
L_2fe88c3:
    x0_ = x2_;
    XST((R(3)), x0_, 4);
    x_ANDPS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_2fe88ff;
L_2fe88d6:
    x0_ = x3_;
    goto L_2fe88d9;
L_2fe88d9:
    XST((R(3)), x0_, 4);
    x_ANDPS(&x7_, x1_);
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_2fe88ff;
L_2fe88e9:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x8_;
    x1_ = x7_;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe88fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_2fe8230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fe88ff;
L_2fe88ff:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_2fe893c:
    R(4) -= 8; STS64(R(4), 0x2fe8941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_trap(c, 0x2fe8941ull, "int3"); return;
}

void F_2fe8950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_2fe8950:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x1_, x1_);
    if (CC_NE(&F)) { goto L_2fe8966; }
    goto L_2fe8959;
L_2fe8959:
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x8ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    goto L_2fe8966;
L_2fe8966:
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0xcull), 4));
    XST((R(1)+0xcull), x0_, 4);
    x_MAXSS(&x1_, XLD((R(1)+0x10ull), 4));
    x2_ = XLD((R(1)+0x28ull), 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    XST((R(1)+0x10ull), x1_, 4);
    if (CC_A(&F)) { goto L_2fe899d; }
    goto L_2fe898c;
L_2fe898c:
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8997; }
    goto L_2fe8991;
L_2fe8991:
    XST((R(1)+0x2cull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_2fe8997:
    XST((R(1)+0x2cull), x0_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_2fe899d:
    XST((R(1)+0x2cull), x2_, 4);
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_2fe89b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_2fe89b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x70ull)));
    x3_ = x1_;
    R(2) = LDS64((R(4)+0x90ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x28ull), x3_, 4);
    R(3) = R(1);
    x_ADDSS(&x3_, x2_);
    XST((R(1)+0x2cull), x2_, 4);
    ST8((R(1)+0x30ull), (uint64_t)(uint8_t)R(9));
    ST8((R(1)+0x6cull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x6dull), 0x0ull);
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x3_, XLDS(0x53d6c10ull, 4));
    ST64((R(1)+0x18ull), R(2));
    STS16((R(4)+0x21ull), (uint64_t)(uint16_t)R(7));
    STS8((R(4)+0x23ull), (uint64_t)(uint8_t)R(7));
    XST((R(1)), x3_, 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(7));
    STS32((R(4)+0x24ull), 0x3f800000ull);
    STS64((R(4)+0x28ull), 0x40000000ull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    STS64((R(4)+0x30ull), R(7));
    STS64((R(4)+0x38ull), 0xffffffffffffffffull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)+0x34ull), x0_, 16);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(1)+0x44ull), x1_, 16);
    x1_ = XLDS((R(4)+0x80ull), 4);
    XST((R(1)+0xcull), x1_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x2fe8a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS8((R(4)+0x98ull)));
    R(1) = (R(3)+0x60ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(3)+0x24ull), (uint64_t)(uint8_t)R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x60ull), R(7));
    R(4) -= 8; STS64(R(4), 0x2fe8a8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x58ull), R(7));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_2fe8aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2fe8aa0:
    { uint64_t a_ = LD64((R(1)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe8ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2fe8ab0:
    R(0) = (uint32_t)(LD8((R(1)+0x6dull)));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe8ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_2fe8ac0:
    ST8((R(1)+0x6dull), (uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[4] = r4_; return;
}

void F_2fe8ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_2fe8ad0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43d6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_2fe8b20; }
    goto L_2fe8ae9;
L_2fe8ae9:
    R(1) = 0x5f4a550ull;
    R(4) -= 8; STS64(R(4), 0x2fe8af5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f991e0ull;
    R(4) -= 8; STS64(R(4), 0x2fe8b01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f992b8ull;
    R(4) -= 8; STS64(R(4), 0x2fe8b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f4a630ull;
    R(4) -= 8; STS64(R(4), 0x2fe8b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61a43d6ull, 0x1ull);
    goto L_2fe8b20;
L_2fe8b20:
    R(0) = LD64((R(6)+0x38ull));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x128ull), R(3));
    STS64((R(4)+0x130ull), R(5));
    STS64((R(4)+0x138ull), R(12));
    STS64((R(4)+0x100ull), R(13));
    STS64((R(4)+0xf8ull), R(14));
    STS64((R(4)+0xf0ull), R(15));
    XSTS((R(4)+0xe0ull), x6_, 16);
    XSTS((R(4)+0xd0ull), x7_, 16);
    XSTS((R(4)+0xc0ull), x8_, 16);
    XSTS((R(4)+0xb0ull), x9_, 16);
    XSTS((R(4)+0xa0ull), x10_, 16);
    XSTS((R(4)+0x90ull), x11_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8b99;
L_2fe8b99:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2fe909d; }
    goto L_2fe8ba3;
L_2fe8ba3:
    x3_ = XLD((R(7)), 8);
    R(1) = (R(4)+0x30ull);
    x0_ = x3_;
    XSTS((R(4)+0x120ull), x3_, 8);
    x_SUBSS(&x3_, XLD((R(6)+0x1cull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_XORPS(&x2_, x2_);
    x_MULSS(&x0_, XLDS(0x53d7b7cull, 4));
    x_XORPS(&x1_, x1_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x3_, XLD((R(6)+0x18ull), 4));
    x_CVTSS2SD(&x2_, x0_);
    x_ADDSS(&x3_, XLD((R(6)+0x1cull), 4));
    x_MULSS(&x3_, XLDS(0x53d7b7cull, 4));
    x_CVTSS2SD(&x1_, x3_);
    R(4) -= 8; STS64(R(4), 0x2fe8bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_301c000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LD64((R(6)+0x38ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8c02;
L_2fe8c02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2fe8c58; }
    goto L_2fe8c07;
L_2fe8c07:
    R(1) = LD64((R(6)+0x38ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8c19;
L_2fe8c19:
    R(8) = LD64(0x5f4a630ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2fe8c27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3415e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(2) = R(0);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x2fe8c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3016c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe909d; }
    goto L_2fe8c45;
L_2fe8c45:
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8c56;
L_2fe8c56:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x2fe8c56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_2fe8c02;
L_2fe8c58:
    { uint64_t a_ = LD8((R(6)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe8c66; }
    goto L_2fe8c5e;
L_2fe8c5e:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_2fe8d0f;
L_2fe8c66:
    { uint64_t a_ = LD8(0x61a43d7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS((R(4)+0x30ull), 16);
    if (CC_NE(&F)) { goto L_2fe8cab; }
    goto L_2fe8c74;
L_2fe8c74:
    R(1) = 0x5fa5258ull;
    R(4) -= 8; STS64(R(4), 0x2fe8c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f4ed88ull;
    R(4) -= 8; STS64(R(4), 0x2fe8c8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f55ba8ull;
    R(4) -= 8; STS64(R(4), 0x2fe8c98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x5f96698ull;
    R(4) -= 8; STS64(R(4), 0x2fe8ca4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    ST8(0x61a43d7ull, 0x1ull);
    goto L_2fe8cab;
L_2fe8cab:
    R(1) = LD64(0x5f96698ull);
    R(4) -= 8; STS64(R(4), 0x2fe8cb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(5) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe8cc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8ccd;
L_2fe8ccd:
    XST((R(5)+0x10ull), x6_, 16);
    R(1) = LD64(0x5f4ed88ull);
    R(7) = LD64((R(6)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x2fe8ce1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = LD64(0x5f55ba8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(5);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe8cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_2ca8700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = LD64(0x5fa5258ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2fe8d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_32546a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(13) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_2fe8d0f;
L_2fe8d0f:
    R(1) = LD64((R(6)+0x38ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS(0x53d8308ull, 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8d34;
L_2fe8d34:
    R(5) = LDS64((R(4)+0x28ull));
    x_XORPS(&x7_, x7_);
    R(14) = LDS64((R(4)+0x20ull));
    x11_ = XLDS(0x53d6c60ull, 16);
    x10_ = XLDS(0x53d8278ull, 8);
    x9_ = XLDS(0x53d6bccull, 4);
    STS64((R(4)+0x120ull), R(5));
    STS64((R(4)+0x20ull), R(14));
    goto L_2fe8d70;
L_2fe8d70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2fe8ff8; }
    goto L_2fe8d79;
L_2fe8d79:
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8d86;
L_2fe8d86:
    R(8) = LD64(0x5f4a630ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x2fe8d94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3415e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8d9d;
L_2fe8d9d:
    R(15) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2fe8fe2; }
    goto L_2fe8dac;
L_2fe8dac:
    goto L_2fe8db0;
L_2fe8db0:
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8dbd;
L_2fe8dbd:
    R(8) = LD64(0x5f4a630ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x2fe8dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3415e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8dd4;
L_2fe8dd4:
    R(9) = LD64(0x5f992b8ull);
    R(1) = (R(4)+0x50ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe8debull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8df8;
L_2fe8df8:
    R(8) = LD64(0x5f4a630ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x2fe8e06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3415e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe90a2; }
    goto L_2fe8e12;
L_2fe8e12:
    R(9) = LD64(0x5f992b8ull);
    R(0) = (uint32_t)((R(3)+0x1ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x2fe8e1dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_idiv32(c, (uint64_t)(uint32_t)R(15)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(1);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x2fe8e30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = LDS64((R(4)+0x40ull));
    x_XORPS(&x3_, x3_);
    R(1) = LDS64((R(4)+0x50ull));
    x_XORPS(&x4_, x4_);
    R(12) = LDS64((R(4)+0x48ull));
    R(0) = R(2);
    R(5) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = R(12);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_ = x3_;
    x2_ = x4_;
    x_MULSD(&x0_, x3_);
    x_MULSD(&x2_, x4_);
    x_ADDSD(&x2_, x0_);
    rt_ucomi(&F, x10_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_2fe8ebe; }
    goto L_2fe8e79;
L_2fe8e79:
    R(0) = LDS64((R(4)+0x38ull));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSD(&x1_, x4_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x1_, x0_);
    x_DIVSD(&x1_, x2_);
    x_CVTPD2PS(&x6_, x1_);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_2fe8ebe; }
    goto L_2fe8eb2;
L_2fe8eb2:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2fe8ec1; }
    goto L_2fe8eb8;
L_2fe8eb8:
    x6_ = x9_;
    goto L_2fe8ec1;
L_2fe8ebe:
    x6_ = x7_;
    goto L_2fe8ec1;
L_2fe8ec1:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)R(1));
    x0_.f[0] = (float)((int64_t)(int64_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x2fe8ee3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_27cd120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_XORPS(&x0_, x0_);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(12), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    x1_.f[0] = (float)((int64_t)(int64_t)R(5));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_.f[0] = (float)((int64_t)(int64_t)R(12));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x2fe8f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_27cd120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_XORPS(&x0_, x0_);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(14));
    STS64((R(4)+0x68ull), R(5));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, x11_);
    x_CVTPS2PD(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_ANDPS(&x0_, x11_);
    x_CVTPS2PD(&x1_, x0_);
    x0_ = x2_;
    x_MULSD(&x0_, x2_);
    x6_ = x1_;
    x_MULSD(&x6_, x1_);
    x_ADDSD(&x6_, x0_);
    x0_ = XLD((R(6)+0x10ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    rt_ucomi(&F, x1_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_2fe8f71; }
    goto L_2fe8f63;
L_2fe8f63:
    x0_ = XLD((R(6)+0x10ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    rt_ucomi(&F, x2_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) { goto L_2fe8f76; }
    goto L_2fe8f71;
L_2fe8f71:
    x_ADDSD(&x6_, XLD((R(6)+0x28ull), 8));
    goto L_2fe8f76;
L_2fe8f76:
    rt_ucomi(&F, x8_.g[0], (x6_).g[0]);
    if (CC_BE(&F)) { goto L_2fe8fca; }
    goto L_2fe8f7d;
L_2fe8f7d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe8fb7; }
    goto L_2fe8f82;
L_2fe8f82:
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(8) = (R(4)+0x70ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(2) = (R(4)+0x80ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(1) = R(6);
    XSTS((R(4)+0x80ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x2fe8fb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_2fe9370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe8fca; }
    goto L_2fe8fb7;
L_2fe8fb7:
    x8_ = x6_;
    STS64((R(4)+0x20ull), R(14));
    STS64((R(4)+0x120ull), R(5));
    goto L_2fe8fd7;
L_2fe8fca:
    R(14) = LDS64((R(4)+0x20ull));
    R(5) = LDS64((R(4)+0x120ull));
    goto L_2fe8fd7;
L_2fe8fd7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x2fe8fdcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_2fe8db0; }
    goto L_2fe8fe2;
L_2fe8fe2:
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x2fe8fedull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_2fe8d70; }
    goto L_2fe8ff3;
L_2fe8ff3:
    goto L_2fe90a2;
L_2fe8ff8:
    x_XORPS(&x2_, x2_);
    x_XORPS(&x1_, x1_);
    x2_.f[0] = (float)((int64_t)(int64_t)R(14));
    x1_.f[0] = (float)((int64_t)(int64_t)R(5));
    x_MULSS(&x2_, XLDS(0x53d6c38ull, 4));
    x_MULSS(&x1_, XLDS(0x53d6c38ull, 4));
    x_SUBSS(&x2_, XLD((R(6)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x1cull), 4));
    x_UNPCKLPS(&x2_, x1_);
    R(0) = x2_.q[0];
    goto L_2fe902f;
L_2fe902f:
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = LDS64((R(4)+0xf8ull));
    R(13) = LDS64((R(4)+0x100ull));
    R(12) = LDS64((R(4)+0x138ull));
    R(5) = LDS64((R(4)+0x130ull));
    R(3) = LDS64((R(4)+0x128ull));
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_2fe909d:
    R(0) = LD64((R(7)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x2fe90a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_2fe902f;
L_2fe90a2:
    R(4) -= 8; STS64(R(4), 0x2fe90a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_trap(c, 0x2fe90a7ull, "int3"); return;
}

void F_2fe90b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_2fe90b0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(0), b_ = LD64((R(1))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x1_, x1_);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x2_, x2_);
    x_XORPS(&x5_, x5_);
    x_XORPS(&x6_, x6_);
    R(10) = R(1);
    R(11) = 0x7ff0000000000000ull;
    x5_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(9)));
    { uint64_t a_ = R(0), b_ = LD64((R(8))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = x1_;
    x3_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(1)));
    R(1) = 0x7fffffffffffffffull;
    { uint64_t a_ = R(0), b_ = LD64((R(8))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x2_;
    x_MULSD(&x4_, x6_);
    x_MULSD(&x0_, x5_);
    x_MULSD(&x3_, x1_);
    x_SUBSD(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x2_);
    x_ADDSD(&x3_, x0_);
    x_DIVSD(&x3_, x4_);
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe91dd; }
    goto L_2fe915c;
L_2fe915c:
    R(0) = x3_.q[0];
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_2fe91dd; }
    goto L_2fe9169;
L_2fe9169:
    R(0) = LD64((R(10)+0x8ull));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    x_XORPS(&x4_, XLDS(0x53d7690ull, 16));
    x_XORPS(&x2_, x2_);
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(0), b_ = LD64((R(10))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    rt_ucomi(&F, x3_.g[0], (x2_).g[0]);
    x_MULSD(&x1_, x5_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x6_);
    x_ADDSD(&x1_, x0_);
    x_DIVSD(&x1_, x4_);
    if (CC_B(&F)) { goto L_2fe91cf; }
    goto L_2fe91a7;
L_2fe91a7:
    x0_ = XLDS(0x53d6bd8ull, 8);
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_B(&F)) { goto L_2fe91cf; }
    goto L_2fe91b5;
L_2fe91b5:
    rt_ucomi(&F, x1_.g[0], (x2_).g[0]);
    if (CC_B(&F)) { goto L_2fe91cf; }
    goto L_2fe91bb;
L_2fe91bb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.g[0], (x1_).g[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_2fe91cf:
    R(0) = (uint32_t)(0x1ull);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_2fe91dd:
    R(1) = LD64((R(10)+0x8ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x2_, x2_);
    x5_ = XLDS(0x53d8278ull, 8);
    x2_.g[0] = (double)((int64_t)(int64_t)R(1));
    R(1) = LD64((R(10)));
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x0_, x2_);
    rt_ucomi(&F, x5_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_2fe92bf; }
    goto L_2fe9219;
L_2fe9219:
    R(1) = LD64((R(10)+0x8ull));
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(9)));
    x2_.g[0] = (double)((int64_t)(int64_t)R(1));
    R(1) = LD64((R(10)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x2_, x0_);
    rt_ucomi(&F, x5_.g[0], (x2_).g[0]);
    if (CC_A(&F)) { goto L_2fe92bf; }
    goto L_2fe924c;
L_2fe924c:
    R(1) = LD64((R(2)+0x8ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x2_, x2_);
    x2_.g[0] = (double)((int64_t)(int64_t)R(1));
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x0_, x2_);
    rt_ucomi(&F, x5_.g[0], (x0_).g[0]);
    if (CC_A(&F)) { goto L_2fe92bf; }
    goto L_2fe927c;
L_2fe927c:
    R(1) = LD64((R(2)+0x8ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x2_, x2_);
    x2_.g[0] = (double)((int64_t)(int64_t)R(1));
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_.g[0] = (double)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)(0x2ull);
    x_MULSD(&x2_, x2_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x0_, x2_);
    rt_ucomi(&F, x5_.g[0], (x0_).g[0]);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_2fe92bf:
    x6_ = XLDS((R(4)), 16);
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_2fe92d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2fe92d0:
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe92e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_2fe92e0:
    R(0) = LD64((R(8)));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x4_, x4_);
    x3_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_.g[0] = (double)((int64_t)(int64_t)R(0));
    x0_ = x3_;
    x_MULSD(&x0_, x3_);
    x2_ = x4_;
    x_MULSD(&x2_, x4_);
    x_ADDSD(&x2_, x0_);
    x0_ = XLDS(0x53d8278ull, 8);
    rt_ucomi(&F, x0_.g[0], (x2_).g[0]);
    x_XORPS(&x0_, x0_);
    if (CC_A(&F)) { goto L_2fe936c; }
    goto L_2fe9321;
L_2fe9321:
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULSD(&x1_, x4_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x1_, x0_);
    x_DIVSD(&x1_, x2_);
    x_XORPS(&x2_, x2_);
    x_CVTPD2PS(&x0_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fe9369; }
    goto L_2fe9358;
L_2fe9358:
    x1_ = XLDS(0x53d6bccull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_2fe936c; }
    goto L_2fe9365;
L_2fe9365:
    x0_ = x1_;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_2fe9369:
    x_XORPS(&x0_, x0_);
    goto L_2fe936c;
L_2fe936c:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_2fe9370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x2fe9370ull))) { rt_eh_land64(c); return; }
L_2fe9370:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(12));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(8);
    R(12) = R(2);
    R(3) = R(1);
    { uint64_t a_ = LD8(0x61a43d8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe93f2; }
    goto L_2fe93a3;
L_2fe93a3:
    R(1) = 0x5f26d90ull;
    R(4) -= 8; STS64(R(4), 0x2fe93afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x5f26e70ull;
    R(4) -= 8; STS64(R(4), 0x2fe93bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x5f26f50ull;
    R(4) -= 8; STS64(R(4), 0x2fe93c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x5f4a390ull;
    R(4) -= 8; STS64(R(4), 0x2fe93d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x5f991e0ull;
    R(4) -= 8; STS64(R(4), 0x2fe93dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = 0x5f992b8ull;
    R(4) -= 8; STS64(R(4), 0x2fe93ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    ST8(0x61a43d8ull, 0x1ull);
    goto L_2fe93f2;
L_2fe93f2:
    x_XORPS(&c->x[0], c->x[0]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), c->x[0], 16);
    STS64((R(4)+0x50ull), R(0));
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe956b; }
    goto L_2fe940e;
L_2fe940e:
    R(8) = LD64(0x5f4a390ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x2fe941full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_34094a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x40ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x70ull), 8);
    XSTS((R(4)+0x50ull), c->x[1], 8);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(13));
    R(3) = (R(4)+0x40ull);
    STS64((R(4)+0x38ull), R(3));
    goto L_2fe9450;
L_2fe9450:
    R(2) = LD64(0x5f26e70ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x2fe9461ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3a74800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe953b; }
    goto L_2fe9469;
L_2fe9469:
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9571; }
    goto L_2fe9477;
L_2fe9477:
    R(14) = (uint32_t)(LD32((R(6)+0x18ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_2fe9480;
L_2fe9480:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2fe9483ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2fe9450; }
    goto L_2fe9485;
L_2fe9485:
    R(9) = LD64(0x5f992b8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(6);
    R(1) = (R(4)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x2fe949full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->x[0] = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x60ull), c->x[0], 16);
    R(0) = (uint32_t)((R(7)+0x1ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x2fe94b1ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(9) = LD64(0x5f992b8ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(6);
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x2fe94ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->x[0] = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0xb0ull), c->x[0], 16);
    STS64((R(4)+0x20ull), R(13));
    R(9) = (R(4)+0xb0ull);
    R(8) = (R(4)+0x60ull);
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x2fe94fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2fe90b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9508; }
    goto L_2fe9501;
L_2fe9501:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2fe9503ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2fe9480;
L_2fe9508:
    R(2) = LD64(0x5f26d90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe9517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_2fe9519;
L_2fe9519:
    R(11) = (R(4)+0xc0ull);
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
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2fe953b:
    R(2) = LD64(0x5f26d90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fe954aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2fe9567;
L_2fe9567:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2fe9569ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2fe9519;
L_2fe956b:
    R(4) -= 8; STS64(R(4), 0x2fe9570ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    goto L_2fe9571;
L_2fe9571:
    R(4) -= 8; STS64(R(4), 0x2fe9576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(4) -= 8; STS64(R(4), 0x2fe957cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2707620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x2fe957cull, "int3"); return;
}

void F_2fe954c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
    goto L_2fe954c;
L_2fe9519:
    R(11) = (R(4)+0xc0ull);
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
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_2fe954c:
    R(2) = LD64(0x5f26d90ull);
    R(1) = LDS64((R(4)+0x38ull));
    R(4) -= 8; STS64(R(4), 0x2fe955dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; 
    R(1) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9577; }
    goto L_2fe9567;
L_2fe9567:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x2fe9569ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_2fe9519;
L_2fe9577:
    R(4) -= 8; STS64(R(4), 0x2fe957cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2707620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x2fe957cull, "int3"); return;
}

void F_2fe9580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x6_ = c->x[6];
L_2fe9580:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int64_t)LD64((R(2))));
    R(7) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(8);
    R(6) = R(1);
    XST((R(1)), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x6_, 16);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x6_ = x3_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x2fe95cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27cd120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(3)+0x8ull));
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_.f[0] = (float)((int64_t)(int64_t)LD64((R(7)+0x8ull)));
    ST64((R(6)), R(1));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x1_);
    R(4) -= 8; STS64(R(4), 0x2fe95f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_27cd120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x40ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    ST64((R(6)+0x8ull), R(1));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_2fe9620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2fe9620:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43d7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fe9675; }
    goto L_2fe963e;
L_2fe963e:
    R(1) = 0x5fa5258ull;
    R(4) -= 8; STS64(R(4), 0x2fe964aull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f4ed88ull;
    R(4) -= 8; STS64(R(4), 0x2fe9656ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f55ba8ull;
    R(4) -= 8; STS64(R(4), 0x2fe9662ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f96698ull;
    R(4) -= 8; STS64(R(4), 0x2fe966eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST8(0x61a43d7ull, 0x1ull);
    goto L_2fe9675;
L_2fe9675:
    R(1) = LD64(0x5f96698ull);
    R(4) -= 8; STS64(R(4), 0x2fe9681ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe968eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe96e3; }
    goto L_2fe9693;
L_2fe9693:
    x0_ = XLD((R(3)), 16);
    XST((R(6)+0x10ull), x0_, 16);
    R(1) = LD64(0x5f4ed88ull);
    R(7) = LD64((R(7)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x2fe96aaull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = LD64(0x5f55ba8ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe96c2ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_2ca8700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = LD64(0x5fa5258ull);
    R(2) = R(3);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; TAIL F_32546a0(c); return;
L_2fe96e3:
    R(4) -= 8; STS64(R(4), 0x2fe96e8ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x2fe96e8ull, "int3"); return;
}

void F_2fe96f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fe96f0:
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x1_, x1_);
    x1_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = LD64((R(2))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_MULSD(&x1_, x1_);
    x_MULSD(&x0_, x0_);
    x_ADDSD(&x0_, x1_);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_2fe9720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x7_ = c->x[7], x8_ = c->x[8];
L_2fe9720:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x8_, 16);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x8_ = x1_;
    x7_ = x2_;
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x2fe974full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[7] = x7_; c->x[8] = x8_; F_27cda80(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS(0x53d6bccull, 4);
    R(1) = (R(6)+0x30ull);
    R(7) = LDS64((R(4)+0x70ull));
    x0_ = x8_;
    x_MULSS(&x7_, XLDS(0x53d7b7cull, 4));
    R(2) = LDS64((R(4)+0x78ull));
    x_DIVSS(&x3_, x8_);
    ST8((R(6)+0x20ull), (uint64_t)(uint8_t)R(3));
    ST64((R(6)+0x30ull), R(2));
    x2_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x2_, XLDS(0x53d6c10ull, 4));
    x_UNPCKLPS(&x0_, x3_);
    XST((R(6)+0x14ull), x0_, 8);
    x_ADDSS(&x2_, XLD((R(7)), 4));
    XST((R(6)+0x10ull), x7_, 4);
    XST((R(6)+0x1cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x2fe97a5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = LDS64((R(4)+0x80ull));
    R(1) = (R(6)+0x38ull);
    ST64((R(6)+0x38ull), R(2));
    R(4) -= 8; STS64(R(4), 0x2fe97baull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[7] = x7_; c->x[8] = x8_; F_275e4b0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(7)+0x8ull), 4);
    x_DIVSS(&x1_, x8_);
    x_MULSS(&x1_, XLDS(0x53d7b7cull, 4));
    x0_ = XLD((R(7)+0xcull), 4);
    x_MULSS(&x0_, XLDS(0x53d7b7cull, 4));
    R(3) = LDS64((R(4)+0x50ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    x_CVTPS2PD(&x0_, x0_);
    XST((R(6)+0x28ull), x0_, 8);
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_2fe9810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fe9810:
    x0_ = XLD((R(2)+0x30ull), 16);
    R(8) = (R(1)+0x80ull);
    x1_ = XLD((R(2)+0x40ull), 16);
    R(0) = (R(2)+0xb0ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(2)+0x50ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(2)+0x60ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(2)+0x80ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(2)+0x90ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(0)), 16);
    XST((R(1)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0xa0ull), 16);
    XST((R(8)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(8)), x1_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(8)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(8)+0x20ull), x1_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(8)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(8)+0x40ull), x1_, 16);
    XST((R(8)+0x50ull), x0_, 16);
    ST64((R(8)+0x60ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_2fe98b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_2fe98b0:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe98ba; }
    goto L_2fe98b7;
L_2fe98b7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_2fe98ba:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe98c7; }
    goto L_2fe98c4;
L_2fe98c4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_2fe98c7:
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_2fe98d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_2fe98d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(1);
    x6_ = x2_;
    if (CC_E(&F)) { goto L_2fe9b15; }
    goto L_2fe98f7;
L_2fe98f7:
    { uint64_t a_ = LD8(0x61a4376ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(1)+0x10ull));
    if (CC_NE(&F)) { goto L_2fe991b; }
    goto L_2fe9908;
L_2fe9908:
    R(1) = 0x5f402f8ull;
    R(4) -= 8; STS64(R(4), 0x2fe9914ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8(0x61a4376ull, 0x1ull);
    goto L_2fe991b;
L_2fe991b:
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9975; }
    goto L_2fe9922;
L_2fe9922:
    R(8) = LD64((R(3)+0x10ull));
    R(1) = (uint32_t)(0xaull);
    R(2) = LD64(0x5f402f8ull);
    R(4) -= 8; STS64(R(4), 0x2fe9937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2392d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9975; }
    goto L_2fe993b;
L_2fe993b:
    R(8) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9b2e; }
    goto L_2fe9948;
L_2fe9948:
    x0_ = XLD((R(7)), 8);
    R(9) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (uint32_t)(0xdull);
    R(2) = LD64(0x5f402f8ull);
    XSTS((R(4)+0x30ull), x0_, 8);
    XSTS((R(4)+0x20ull), x6_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fe9975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_23a7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_2fe9975;
L_2fe9975:
    { uint64_t a_ = LD64((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe99cf; }
    goto L_2fe997c;
L_2fe997c:
    R(8) = LD64((R(3)+0x18ull));
    R(1) = (uint32_t)(0xaull);
    R(2) = LD64(0x5f402f8ull);
    R(4) -= 8; STS64(R(4), 0x2fe9991ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2392d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe99cf; }
    goto L_2fe9995;
L_2fe9995:
    R(8) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9b2e; }
    goto L_2fe99a2;
L_2fe99a2:
    x0_ = XLD((R(7)), 8);
    R(9) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(1) = (uint32_t)(0xdull);
    R(2) = LD64(0x5f402f8ull);
    XSTS((R(4)+0x30ull), x0_, 8);
    XSTS((R(4)+0x20ull), x6_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fe99cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_23a7180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_2fe99cf;
L_2fe99cf:
    R(2) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fe9b2e; }
    goto L_2fe99dc;
L_2fe99dc:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x130ull);
    R(4) -= 8; STS64(R(4), 0x2fe99ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_2ff0eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(4)+0x40ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(0)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)+0x70ull), 16);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x1_, 16);
    XST((R(1)+0x50ull), x0_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    R(1) = (R(6)+0xb0ull);
    x1_ = XLD((R(0)+0x10ull), 16);
    R(0) = (R(0)+0x80ull);
    XST((R(6)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffa0ull), 16);
    XST((R(6)+0x40ull), x1_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffb0ull), 16);
    XST((R(6)+0x50ull), x0_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffc0ull), 16);
    XST((R(6)+0x60ull), x1_, 16);
    x1_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    XST((R(6)+0x70ull), x0_, 16);
    x0_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    XST((R(6)+0x80ull), x1_, 16);
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    XST((R(6)+0x90ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(6)+0xc8ull);
    R(4) -= 8; STS64(R(4), 0x2fe9b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0x240ull));
    goto L_2fe9b15;
L_2fe9b15:
    R(6) = LDS64((R(4)+0x248ull));
    x6_ = XLDS((R(4)+0x220ull), 16);
    { uint64_t a_ = R(4), b_ = 0x230ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
L_2fe9b2e:
    R(4) -= 8; STS64(R(4), 0x2fe9b33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_trap(c, 0x2fe9b33ull, "int3"); return;
}

void F_2fe9b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_2fe9b40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a437dull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_2fe9b65; }
    goto L_2fe9b52;
L_2fe9b52:
    R(1) = 0x5f77438ull;
    R(4) -= 8; STS64(R(4), 0x2fe9b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a437dull, 0x1ull);
    goto L_2fe9b65;
L_2fe9b65:
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9b79; }
    goto L_2fe9b6c;
L_2fe9b6c:
    R(0) = LD64(0x5f77438ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
L_2fe9b79:
    R(1) = LD64((R(3)+0x10ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_2ff0c10(c); return;
}

void F_2fe9b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_2fe9b90:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9b9a; }
    goto L_2fe9b97;
L_2fe9b97:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_2fe9b9a:
    R(1) = LD64((R(1)+0x10ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; TAIL F_2ff0e30(c); return;
}

void F_2fe9bb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_2fe9bb0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a437cull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9bd0; }
    goto L_2fe9bbd;
L_2fe9bbd:
    R(1) = 0x5f7f280ull;
    R(4) -= 8; STS64(R(4), 0x2fe9bc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST8(0x61a437cull, 0x1ull);
    goto L_2fe9bd0;
L_2fe9bd0:
    R(0) = LD64(0x5f7f280ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_2fe9be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fe9be0:
    x0_ = XLD((R(2)), 16);
    R(8) = (R(1)+0xb0ull);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(1)+0x60ull), x1_, 16);
    x1_ = XLD((R(2)+0x50ull), 16);
    XST((R(1)+0x70ull), x0_, 16);
    x0_ = XLD((R(2)+0x60ull), 16);
    XST((R(1)+0x80ull), x1_, 16);
    XST((R(1)+0x90ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+0x70ull), 16);
    { uint64_t a_ = R(2), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(8)+0xfffffffffffffff0ull), x0_, 16);
    x1_ = XLD((R(2)), 16);
    R(0) = LD64((R(2)+0x60ull));
    x0_ = XLD((R(2)+0x10ull), 16);
    XST((R(8)), x1_, 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(8)+0x10ull), x0_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(8)+0x20ull), x1_, 16);
    x1_ = XLD((R(2)+0x40ull), 16);
    XST((R(8)+0x30ull), x0_, 16);
    x0_ = XLD((R(2)+0x50ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(8)+0x40ull), x1_, 16);
    XST((R(8)+0x50ull), x0_, 16);
    ST64((R(8)+0x60ull), R(0));
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; TAIL F_275e4b0(c); return;
}

void F_2fe9c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_2fe9c80:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f7ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    x7_ = x2_;
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fe9cd4; }
    goto L_2fe9cb5;
L_2fe9cb5:
    R(1) = 0x5f36988ull;
    R(4) -= 8; STS64(R(4), 0x2fe9cc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5f36a68ull;
    R(4) -= 8; STS64(R(4), 0x2fe9ccdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a43f7ull, 0x1ull);
    goto L_2fe9cd4;
L_2fe9cd4:
    R(0) = LD64((R(7)+0x18ull));
    XSTS((R(4)+0x120ull), x6_, 16);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xf0ull), x9_, 16);
    XSTS((R(4)+0xe0ull), x10_, 16);
    XSTS((R(4)+0xd0ull), x11_, 16);
    XSTS((R(4)+0xc0ull), x12_, 16);
    XSTS((R(4)+0xb0ull), x13_, 16);
    XSTS((R(4)+0xa0ull), x14_, 16);
    XSTS((R(4)+0x90ull), x15_, 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea077; }
    goto L_2fe9d31;
L_2fe9d31:
    R(8) = (uint32_t)(LD32((R(0)+0x18ull)));
    x_SUBSS(&x7_, XLD((R(7)+0x10ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(7)+0x14ull), 4));
    x_SUBSS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9fb6; }
    goto L_2fe9d57;
L_2fe9d57:
    R(9) = LD64(0x5f36a68ull);
    R(1) = (R(4)+0x70ull);
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fe9d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3415ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x8_ = XLD((R(7)+0x14ull), 4);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_2fe9f48; }
    goto L_2fe9d7b;
L_2fe9d7b:
    x15_ = XLDS((R(4)+0x7cull), 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLDS((R(4)+0x78ull), 4);
    x13_ = XLDS((R(4)+0x74ull), 4);
    x14_ = XLDS((R(4)+0x70ull), 4);
    goto L_2fe9da0;
L_2fe9da0:
    x9_ = XLD((R(3)), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x0_ = XLD((R(3)+0x10ull), 8);
    x3_ = x8_;
    x10_ = x9_;
    XSTS((R(4)+0x40ull), x0_, 8);
    x_SHUFPS(&x10_, x9_, 85);
    x11_ = x9_;
    x_DIVSS(&x3_, x7_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x9_, x9_, 170);
    x_SUBSS(&x11_, x14_);
    x_SUBSS(&x10_, x13_);
    x_SUBSS(&x9_, x12_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x10_, x3_);
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x11_, x14_);
    x_ADDSS(&x10_, x13_);
    x_ADDSS(&x9_, x12_);
    x0_ = XLD((R(3)), 16);
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0x10ull), 8);
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(4)+0x60ull), x1_, 8);
    x0_ = XLDS((R(4)+0x5cull), 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x2fe9e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cf1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD8(0x61a43f6ull), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLD((R(0)), 16);
    if (CC_NE(&F)) { goto L_2fe9e5e; }
    goto L_2fe9e4b;
L_2fe9e4b:
    R(1) = 0x5f368a8ull;
    R(4) -= 8; STS64(R(4), 0x2fe9e57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a43f6ull, 0x1ull);
    goto L_2fe9e5e;
L_2fe9e5e:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea077; }
    goto L_2fe9e6b;
L_2fe9e6b:
    R(9) = LD64(0x5f368a8ull);
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea077; }
    goto L_2fe9e82;
L_2fe9e82:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    XSTS((R(4)+0x5cull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2fe9eed; }
    goto L_2fe9e91;
L_2fe9e91:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(2) = (R(4)+0x30ull);
    R(0) = LD64((R(9)+0x20ull));
    memcpy(&x0_, &x11_, 4);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x10_, 4);
    x_PSRLDQ(&x6_, x6_, 12);
    x_SHUFPS(&x0_, x0_, 198);
    R(8) = LD64((R(0)+0xc0ull));
    memcpy(&x0_, &x9_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 8);
    R(8) = LD64((R(8)+0x70ull));
    XSTS((R(4)+0x40ull), x0_, 8);
    STS32((R(4)+0x48ull), x6_.q[0]);
    R(4) -= 8; STS64(R(4), 0x2fe9eebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3405740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fe9f38;
L_2fe9eed:
    R(0) = (uint32_t)((R(8)+0x1ull));
    XSTS((R(4)+0x50ull), x11_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x10_, 4);
    XSTS((R(4)+0x58ull), x9_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2fea07d; }
    goto L_2fe9f13;
L_2fe9f13:
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_PSRLDQ(&x6_, x6_, 12);
    XST((R(1)+R(2)+0x20ull), x0_, 16);
    XST((R(1)+R(2)+0x30ull), x1_, 8);
    ST32((R(1)+R(2)+0x38ull), x6_.q[0]);
    goto L_2fe9f38;
L_2fe9f38:
    x_ADDSS(&x8_, XLD((R(7)+0x14ull), 4));
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fe9f42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fe9da0; }
    goto L_2fe9f48;
L_2fe9f48:
    x15_ = XLDS((R(4)+0x90ull), 16);
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x14_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0xb0ull), 16);
    x12_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0xd0ull), 16);
    x10_ = XLDS((R(4)+0xe0ull), 16);
    x9_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x120ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_2fe9fb6:
    x6_ = XLD((R(7)+0x14ull), 4);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fe9fbeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fe9f48; }
    goto L_2fe9fc0;
L_2fe9fc0:
    { uint64_t a_ = LD8(0x61a43f6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fe9fdc; }
    goto L_2fe9fc9;
L_2fe9fc9:
    R(1) = 0x5f368a8ull;
    R(4) -= 8; STS64(R(4), 0x2fe9fd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a43f6ull, 0x1ull);
    goto L_2fe9fdc;
L_2fe9fdc:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea077; }
    goto L_2fe9fe9;
L_2fe9fe9:
    R(9) = LD64(0x5f368a8ull);
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea077; }
    goto L_2fe9ffc;
L_2fe9ffc:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2fea039; }
    goto L_2fea006;
L_2fea006:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (R(4)+0x70ull);
    x0_ = XLD((R(3)), 16);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(3)+0x10ull), 8);
    XSTS((R(4)+0x70ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 8);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x2fea037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3405740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fea064;
L_2fea039:
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2fea07d; }
    goto L_2fea046;
L_2fea046:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x1_ = XLD((R(3)+0x10ull), 8);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(1)+R(2)+0x20ull), x0_, 16);
    XST((R(1)+R(2)+0x30ull), x1_, 8);
    ST32((R(1)+R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    goto L_2fea064;
L_2fea064:
    x_ADDSS(&x6_, XLD((R(7)+0x14ull), 4));
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fea06cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fe9fc0; }
    goto L_2fea072;
L_2fea072:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fea072ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fe9f48;
L_2fea077:
    R(4) -= 8; STS64(R(4), 0x2fea07cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x2fea07cull, "int3"); return;
L_2fea07d:
    R(4) -= 8; STS64(R(4), 0x2fea082ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x2fea082ull, "int3"); return;
}

void F_2fea090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fea090:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f6ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fea0bc; }
    goto L_2fea0a9;
L_2fea0a9:
    R(1) = 0x5f368a8ull;
    R(4) -= 8; STS64(R(4), 0x2fea0b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61a43f6ull, 0x1ull);
    goto L_2fea0bc;
L_2fea0bc:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea160; }
    goto L_2fea0c9;
L_2fea0c9:
    R(9) = LD64(0x5f368a8ull);
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    R(8) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea160; }
    goto L_2fea0e0;
L_2fea0e0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2fea128; }
    goto L_2fea0ea;
L_2fea0ea:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(3)), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(9)+0x20ull));
    x1_ = XLD((R(3)+0x10ull), 8);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x1_, 8);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x2fea11dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_3405740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_2fea128:
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2fea166; }
    goto L_2fea134;
L_2fea134:
    x0_ = XLD((R(3)), 16);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    x1_ = XLD((R(3)+0x10ull), 8);
    R(3) = LDS64((R(4)+0x50ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XST((R(1)+R(8)+0x20ull), x0_, 16);
    XST((R(1)+R(8)+0x30ull), x1_, 8);
    ST32((R(1)+R(8)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_2fea160:
    R(4) -= 8; STS64(R(4), 0x2fea165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x2fea165ull, "int3"); return;
L_2fea166:
    R(4) -= 8; STS64(R(4), 0x2fea16bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x2fea16bull, "int3"); return;
}

void F_2fea170(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_2fea170:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f8ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    XSTS((R(4)+0xa0ull), x9_, 16);
    R(3) = R(1);
    x9_ = x2_;
    if (CC_NE(&F)) { goto L_2fea1c0; }
    goto L_2fea1a1;
L_2fea1a1:
    R(1) = 0x5f36988ull;
    R(4) -= 8; STS64(R(4), 0x2fea1adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5f36a68ull;
    R(4) -= 8; STS64(R(4), 0x2fea1b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a43f8ull, 0x1ull);
    goto L_2fea1c0;
L_2fea1c0:
    R(14) = LD64((R(6)+0x18ull));
    STS64((R(4)+0x100ull), R(7));
    XSTS((R(4)+0xd0ull), x6_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea431; }
    goto L_2fea1dd;
L_2fea1dd:
    R(14) = (uint32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea3d4; }
    goto L_2fea1ea;
L_2fea1ea:
    STS64((R(4)+0x108ull), R(15));
    { uint64_t a_ = LD8(0x61a0d4full), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SUBSS(&x9_, XLD((R(6)+0x10ull), 4));
    x6_ = x9_;
    x_DIVSS(&x6_, XLD((R(6)+0x14ull), 4));
    if (CC_NE(&F)) { goto L_2fea21d; }
    goto L_2fea20a;
L_2fea20a:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x2fea216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a0d4full, 0x1ull);
    goto L_2fea21d;
L_2fea21d:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fea232; }
    goto L_2fea22d;
L_2fea22d:
    R(4) -= 8; STS64(R(4), 0x2fea232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fea232;
L_2fea232:
    x_XORPS(&x0_, x0_);
    R(15) = (uint32_t)((R(14)+0xffffffffffffffffull));
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x2fea242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_2798b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_2fea254; }
    goto L_2fea24a;
L_2fea24a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_2fea256; }
    goto L_2fea24f;
L_2fea24f:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_2fea256;
L_2fea254:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_2fea256;
L_2fea256:
    R(2) = LD64((R(6)+0x18ull));
    R(15) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea431; }
    goto L_2fea26b;
L_2fea26b:
    R(9) = LD64(0x5f36a68ull);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x2fea27eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_3415ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea3bb; }
    goto L_2fea28a;
L_2fea28a:
    R(2) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea431; }
    goto L_2fea297;
L_2fea297:
    R(9) = LD64(0x5f36a68ull);
    R(8) = (uint32_t)((R(7)+0x1ull));
    XSTS((R(4)+0xc0ull), x7_, 16);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    XSTS((R(4)+0xb0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x2fea2bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_3415ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(6)+0x14ull), 4));
    x_SUBSS(&x9_, x0_);
    x_DIVSS(&x9_, XLD((R(6)+0x14ull), 4));
    x8_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    R(8) = (R(5)+0xffffffffffffff97ull);
    x7_ = XLDS((R(5)+0xffffffffffffffabull), 4);
    R(2) = (R(5)+0xffffffffffffffa7ull);
    x6_ = XLDS((R(5)+0xffffffffffffffafull), 4);
    R(1) = (R(5)+0xffffffffffffffc7ull);
    x_SUBSS(&x8_, XLDS((R(5)+0xffffffffffffffc7ull), 4));
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffffcbull), 4));
    x_SUBSS(&x6_, XLDS((R(5)+0xffffffffffffffcfull), 4));
    x0_ = XLDS((R(5)+0xffffffffffffffb3ull), 16);
    STS64((R(4)+0x20ull), 0x0ull);
    x1_ = XLDS((R(5)+0xffffffffffffffd3ull), 16);
    x_MULSS(&x8_, x9_);
    x3_ = x9_;
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x8_, XLDS((R(5)+0xffffffffffffffc7ull), 4));
    x_MULSS(&x6_, x9_);
    x_ADDSS(&x7_, XLDS((R(5)+0xffffffffffffffcbull), 4));
    XSTS((R(5)+0xffffffffffffff97ull), x0_, 16);
    x_ADDSS(&x6_, XLDS((R(5)+0xffffffffffffffcfull), 4));
    XSTS((R(5)+0xffffffffffffffa7ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x2fea342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_50cf1b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(0)), 16);
    XSTS((R(5)+0xfffffffffffffff3ull), x1_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x_PSRLDQ(&x1_, x1_, 12);
    memcpy(&x0_, &x8_, 4);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x7_, 4);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x_SHUFPS(&x0_, x0_, 198);
    memcpy(&x0_, &x6_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(3)), x0_, 16);
    x0_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)+0x10ull), x0_, 8);
    ST32((R(3)+0x18ull), x1_.q[0]);
    goto L_2fea38f;
L_2fea38f:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(11) = (R(4)+0xe0ull);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(0) = R(3);
    R(3) = LD64((R(11)+0x30ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_2fea3bb:
    x0_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdfull)));
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 8);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 8);
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x2fea3d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_2fea38f;
L_2fea3d4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = LD8(0x61a0adcull), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    STS64((R(5)+0xfffffffffffffff7ull), R(0));
    if (CC_NE(&F)) { goto L_2fea3fc; }
    goto L_2fea3e9;
L_2fea3e9:
    R(1) = 0x5fa15e0ull;
    R(4) -= 8; STS64(R(4), 0x2fea3f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a0adcull, 0x1ull);
    goto L_2fea3fc;
L_2fea3fc:
    R(0) = LD64(0x5fa15e0ull);
    R(1) = LD64((R(0)+0xb8ull));
    x2_ = XLD((R(1)), 16);
    XSTS((R(5)+0xfffffffffffffff3ull), x2_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    x1_ = XLDS((R(5)+0xfffffffffffffff7ull), 8);
    XST((R(3)), x0_, 16);
    x_PSRLDQ(&x2_, x2_, 12);
    XST((R(3)+0x10ull), x1_, 8);
    ST32((R(3)+0x18ull), x2_.q[0]);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x2fea42cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_2fea38f;
L_2fea431:
    R(4) -= 8; STS64(R(4), 0x2fea436ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x2fea436ull, "int3"); return;
}

void F_2fea440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_2fea440:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = x3_;
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x1_;
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = x2_;
    if (CC_NE(&F)) { goto L_2fea496; }
    goto L_2fea477;
L_2fea477:
    R(1) = 0x5f367d0ull;
    R(4) -= 8; STS64(R(4), 0x2fea483ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = 0x5f227d0ull;
    R(4) -= 8; STS64(R(4), 0x2fea48full); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a43f5ull, 0x1ull);
    goto L_2fea496;
L_2fea496:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2fea4a0ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x7_;
    XST((R(7)+0x14ull), x7_, 4);
    x_MULSS(&x6_, XLDS(0x53d6c10ull, 4));
    XST((R(7)+0x10ull), x8_, 4);
    { uint64_t a_ = LD8(0x61a0e91ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDSS(&x6_, x9_);
    x_SUBSS(&x6_, x8_);
    x_DIVSS(&x6_, x7_);
    if (CC_NE(&F)) { goto L_2fea4e0; }
    goto L_2fea4cd;
L_2fea4cd:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x2fea4d9ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8(0x61a0e91ull, 0x1ull);
    goto L_2fea4e0;
L_2fea4e0:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fea4f5; }
    goto L_2fea4f0;
L_2fea4f0:
    R(4) -= 8; STS64(R(4), 0x2fea4f5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_2fea4f5;
L_2fea4f5:
    R(1) = LD64(0x5f227d0ull);
    R(4) -= 8; STS64(R(4), 0x2fea501ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_XORPS(&x0_, x0_);
    R(3) = R(0);
    x_CVTSS2SD(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x2fea510ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_2798a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = LD64(0x5f367d0ull);
    R(1) = R(3);
    R(2) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    R(4) -= 8; STS64(R(4), 0x2fea523ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_3402000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x18ull);
    ST64((R(7)+0x18ull), R(3));
    R(2) = R(3);
    R(3) = LDS64((R(4)+0x70ull));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; TAIL F_275e4b0(c); return;
}

void F_2fea560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_2fea560:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f4ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_2fea585; }
    goto L_2fea572;
L_2fea572:
    R(1) = 0x5f36988ull;
    R(4) -= 8; STS64(R(4), 0x2fea57eull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    ST8(0x61a43f4ull, 0x1ull);
    goto L_2fea585;
L_2fea585:
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea597; }
    goto L_2fea58e;
L_2fea58e:
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
L_2fea597:
    R(4) -= 8; STS64(R(4), 0x2fea59cull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; rt_trap(c, 0x2fea59cull, "int3"); return;
}

void F_2fea5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_2fea5a0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43f9ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(8));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    x7_ = x1_;
    if (CC_NE(&F)) { goto L_2fea618; }
    goto L_2fea5d5;
L_2fea5d5:
    R(1) = 0x5f36c28ull;
    R(4) -= 8; STS64(R(4), 0x2fea5e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x5f36dd8ull;
    R(4) -= 8; STS64(R(4), 0x2fea5edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x5f36eb0ull;
    R(4) -= 8; STS64(R(4), 0x2fea5f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x5f36f90ull;
    R(4) -= 8; STS64(R(4), 0x2fea605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x5f37070ull;
    R(4) -= 8; STS64(R(4), 0x2fea611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61a43f9ull, 0x1ull);
    goto L_2fea618;
L_2fea618:
    R(0) = LD64((R(7)+0x18ull));
    x6_ = x7_;
    STS64((R(4)+0xd0ull), R(3));
    STS64((R(4)+0xd8ull), R(6));
    x_SUBSS(&x6_, XLDS(0x53d7f44ull, 4));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea640;
L_2fea640:
    R(6) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_S(&F)) { goto L_2fea792; }
    goto L_2fea64e;
L_2fea64e:
    goto L_2fea650;
L_2fea650:
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea65d;
L_2fea65d:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xffffffffffffffefull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2fea670ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(5)+0xffffffffffffffefull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_2fea67f; }
    goto L_2fea67a;
L_2fea67a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2fea67dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2fea650; }
    goto L_2fea67f;
L_2fea67f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea792; }
    goto L_2fea687;
L_2fea687:
    R(2) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_2fea6b2; }
    goto L_2fea68e;
L_2fea68e:
    R(8) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea69b;
L_2fea69b:
    R(8) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(9) = LD64(0x5f36dd8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x2fea6b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_33f97c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_2fea6b2;
L_2fea6b2:
    R(7) = LD64((R(7)+0x18ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffefull), x7_, 4);
    x_XORPS(&x0_, x0_);
    ST16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffcfull), R(0));
    ST32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea6df;
L_2fea6df:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffafull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x2fea6eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_50f23f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffafull);
    R(2) = R(14);
    x6_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fea707ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_50f2560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffffcbull), x1_, 16);
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 16);
    memcpy(&x0_, &x6_, 8);
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffcfull), 8);
    XST((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea73a;
L_2fea73a:
    x0_ = XLD((R(5)+0xffffffffffffffefull), 16);
    R(9) = LD64(0x5f37070ull);
    R(2) = (uint32_t)((R(3)+0x1ull));
    x1_ = XLD((R(5)+0xffffffffffffffffull), 16);
    R(8) = (R(5)+0xffffffffffffffbfull);
    R(1) = R(7);
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    XST((R(5)+0xffffffffffffffcfull), x1_, 16);
    ST32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fea763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_3416220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_2fea763;
L_2fea763:
    R(6) = LDS64((R(4)+0xd8ull));
    R(11) = (R(4)+0xb0ull);
    R(7) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(3) = LDS64((R(4)+0xd0ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2fea792:
    R(3) = LD64((R(7)+0x18ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffefull), x7_, 4);
    x_XORPS(&x0_, x0_);
    ST16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    ST8((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint8_t)R(0));
    ST8((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(15));
    ST64((R(5)+0xffffffffffffffcfull), R(0));
    ST32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea7bf;
L_2fea7bf:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffafull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x2fea7ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_50f23f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffafull);
    R(2) = R(14);
    x6_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(5)+0xffffffffffffffc7ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fea7e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_50f2560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffffcbull), x1_, 16);
    x_PSRLDQ(&x1_, x1_, 12);
    R(8) = (uint32_t)((uint32_t)x1_.q[0]);
    x0_ = XLD((R(5)+0xffffffffffffffbfull), 16);
    memcpy(&x0_, &x6_, 8);
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    XST((R(5)+0xfffffffffffffff7ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffcfull), 8);
    XST((R(5)+0x7ull), x0_, 8);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea817;
L_2fea817:
    R(9) = LD64(0x5f36c28ull);
    { uint64_t a_ = LD32((R(3)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x1cull), r_);
    }
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fea892; }
    goto L_2fea82a;
L_2fea82a:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2fea867; }
    goto L_2fea833;
L_2fea833:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (R(5)+0xffffffffffffffbfull);
    x0_ = XLD((R(5)+0xffffffffffffffefull), 16);
    ST32((R(5)+0xffffffffffffffdfull), (uint64_t)(uint32_t)R(8));
    R(1) = R(3);
    x1_ = XLD((R(5)+0xffffffffffffffffull), 16);
    R(8) = LD64((R(0)+0xc0ull));
    XST((R(5)+0xffffffffffffffbfull), x0_, 16);
    XST((R(5)+0xffffffffffffffcfull), x1_, 16);
    R(8) = LD64((R(8)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x2fea862ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_3405420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2fea862ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2fea763;
L_2fea867:
    R(0) = (uint32_t)((R(1)+0x1ull));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2fea898; }
    goto L_2fea872;
L_2fea872:
    x0_ = XLD((R(5)+0xffffffffffffffefull), 16);
    R(1) = (R(1)+R(1)*8);
    x1_ = XLD((R(5)+0xffffffffffffffffull), 16);
    XST((R(2)+R(1)*4+0x20ull), x0_, 16);
    XST((R(2)+R(1)*4+0x30ull), x1_, 16);
    ST32((R(2)+R(1)*4+0x40ull), (uint64_t)(uint32_t)R(8));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2fea88dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2fea763;
L_2fea892:
    R(4) -= 8; STS64(R(4), 0x2fea897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x2fea897ull, "int3"); return;
L_2fea898:
    R(4) -= 8; STS64(R(4), 0x2fea89dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x2fea89dull, "int3"); return;
}

void F_2fea8a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_2fea8a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43faull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fea8f4; }
    goto L_2fea8bd;
L_2fea8bd:
    R(1) = 0x5f78b88ull;
    R(4) -= 8; STS64(R(4), 0x2fea8c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = 0x5f36d08ull;
    R(4) -= 8; STS64(R(4), 0x2fea8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = 0x5f36eb0ull;
    R(4) -= 8; STS64(R(4), 0x2fea8e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = 0x5f36f90ull;
    R(4) -= 8; STS64(R(4), 0x2fea8edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8(0x61a43faull, 0x1ull);
    goto L_2fea8f4;
L_2fea8f4:
    R(14) = LD64((R(7)+0x18ull));
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x128ull), R(6));
    STS64((R(4)+0x130ull), R(15));
    XSTS((R(4)+0xf0ull), x6_, 16);
    XSTS((R(4)+0xe0ull), x7_, 16);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2fea929;
L_2fea929:
    R(14) = (uint32_t)(LD32((R(14)+0x18ull)));
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { goto L_2fea93b; }
    goto L_2fea936;
L_2fea936:
    x_XORPS(&x7_, x7_);
    goto L_2fea957;
L_2fea93b:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(2) = LD64((R(7)+0x18ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2fea952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    goto L_2fea957;
L_2fea957:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_2fea981; }
    goto L_2fea95c;
L_2fea95c:
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2fea969;
L_2fea969:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x2fea97cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x6_ = XLDS((R(5)+0xffffffffffffffa7ull), 4);
    goto L_2fea981;
L_2fea981:
    R(1) = LD64(0x5f78b88ull);
    R(4) -= 8; STS64(R(4), 0x2fea98dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD8(0x61a43f5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(0);
    if (CC_NE(&F)) { goto L_2fea9b8; }
    goto L_2fea999;
L_2fea999:
    R(1) = 0x5f367d0ull;
    R(4) -= 8; STS64(R(4), 0x2fea9a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = 0x5f227d0ull;
    R(4) -= 8; STS64(R(4), 0x2fea9b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8(0x61a43f5ull, 0x1ull);
    goto L_2fea9b8;
L_2fea9b8:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x2fea9c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_27cda80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_ADDSS(&x6_, XLDS(0x53d8300ull, 4));
    XST((R(6)+0x10ull), x7_, 4);
    ST32((R(6)+0x14ull), 0x3c888889ull);
    { uint64_t a_ = LD8(0x61a0e91ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SUBSS(&x6_, x7_);
    x_DIVSS(&x6_, XLDS(0x53d7f44ull, 4));
    if (CC_NE(&F)) { goto L_2fea9fe; }
    goto L_2fea9eb;
L_2fea9eb:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x2fea9f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8(0x61a0e91ull, 0x1ull);
    goto L_2fea9fe;
L_2fea9fe:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feaa13; }
    goto L_2feaa0e;
L_2feaa0e:
    R(4) -= 8; STS64(R(4), 0x2feaa13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_2feaa13;
L_2feaa13:
    R(1) = LD64(0x5f227d0ull);
    R(4) -= 8; STS64(R(4), 0x2feaa1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_CVTPS2PD(&x0_, x6_);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x2feaa2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_2798a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = LD64(0x5f367d0ull);
    R(1) = R(3);
    R(2) = (uint32_t)(CVTT32((double)(x0_).g[0]));
    R(4) -= 8; STS64(R(4), 0x2feaa3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3402000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x18ull);
    ST64((R(6)+0x18ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feaa4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(7)+0x10ull);
    ST64((R(7)+0x10ull), R(6));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x2feaa5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2feaabc; }
    goto L_2feaa66;
L_2feaa66:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = LD8(0x61a0adcull), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x30ull), x0_, 16);
    STS64((R(5)+0xffffffffffffff87ull), R(0));
    STS32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_2feaa92; }
    goto L_2feaa7f;
L_2feaa7f:
    R(1) = 0x5fa15e0ull;
    R(4) -= 8; STS64(R(4), 0x2feaa8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST8(0x61a0adcull, 0x1ull);
    goto L_2feaa92;
L_2feaa92:
    R(0) = LD64(0x5fa15e0ull);
    R(1) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(1)), 16);
    XSTS((R(5)+0xffffffffffffff83ull), x0_, 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffff87ull), 8);
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    goto L_2feaaea;
L_2feaabc:
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feaac9;
L_2feaac9:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x2feaaddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x1_ = XLDS((R(4)+0x38ull), 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff97ull)));
    x2_ = XLDS((R(5)+0xffffffffffffff8full), 8);
    goto L_2feaaea;
L_2feaaea:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feaaf3;
L_2feaaf3:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(2) = (R(4)+0x30ull);
    XSTS((R(5)+0xffffffffffffff87ull), x2_, 8);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2feab10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_2fea090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_2feabd1; }
    goto L_2feab21;
L_2feab21:
    R(2) = LD64((R(7)+0x18ull));
    R(6) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feab32;
L_2feab32:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xffffffffffffffa7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2feab45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feab52;
L_2feab52:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xfffffffffffffff7ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2feab65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feab72;
L_2feab72:
    R(9) = LD64(0x5f36f90ull);
    R(1) = (R(5)+0xffffffffffffffcfull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2feab85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_3415f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feab8e;
L_2feab8e:
    x0_ = XLDS((R(5)+0xffffffffffffffafull), 16);
    R(2) = (R(4)+0x30ull);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc7ull)));
    x1_ = XLDS((R(5)+0xffffffffffffffbfull), 8);
    R(1) = R(6);
    R(9) = LDS64((R(5)+0xffffffffffffffcfull));
    x2_ = XLDS((R(5)+0xfffffffffffffff7ull), 4);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff87ull), x1_, 8);
    STS32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x2feabc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_2fe9c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x2feabcbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_2feab21; }
    goto L_2feabd1;
L_2feabd1:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feac15; }
    goto L_2feabda;
L_2feabda:
    { uint64_t a_ = LD32((R(1)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x1cull), r_);
    }
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(15));
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    R(15) = LDS64((R(4)+0x130ull));
    R(6) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x120ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_2feac15:
    R(4) -= 8; STS64(R(4), 0x2feac1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x2feac1aull, "int3"); return;
}

void F_2feac20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_2feac20:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a43fbull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2feac55; }
    goto L_2feac36;
L_2feac36:
    R(1) = 0x5f36b48ull;
    R(4) -= 8; STS64(R(4), 0x2feac42ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = 0x5f228b0ull;
    R(4) -= 8; STS64(R(4), 0x2feac4eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    ST8(0x61a43fbull, 0x1ull);
    goto L_2feac55;
L_2feac55:
    R(1) = LD64(0x5f228b0ull);
    R(4) -= 8; STS64(R(4), 0x2feac61ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = LD64(0x5f36b48ull);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x2feac73ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_3402320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(7)+0x18ull);
    ST64((R(7)+0x18ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feac83ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_27cda80(c); return;
}

void F_2feaca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x6_ = c->x[6];
L_2feaca0:
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a436full), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(14) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fead0e; }
    goto L_2feacbf;
L_2feacbf:
    R(1) = 0x5f86688ull;
    R(4) -= 8; STS64(R(4), 0x2feaccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f95e58ull;
    R(4) -= 8; STS64(R(4), 0x2feacd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f95d78ull;
    R(4) -= 8; STS64(R(4), 0x2feace3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f95f30ull;
    R(4) -= 8; STS64(R(4), 0x2feacefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f960e8ull;
    R(4) -= 8; STS64(R(4), 0x2feacfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5fabfe0ull;
    R(4) -= 8; STS64(R(4), 0x2fead07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST8(0x61a436full, 0x1ull);
    goto L_2fead0e;
L_2fead0e:
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fead23; }
    goto L_2fead1e;
L_2fead1e:
    R(4) -= 8; STS64(R(4), 0x2fead23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_2fead23;
L_2fead23:
    R(2) = LD64((R(14)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x2fead31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_2feb020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_2fead5d; }
    goto L_2fead3e;
L_2fead3e:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fead4c; }
    goto L_2fead47;
L_2fead47:
    R(4) -= 8; STS64(R(4), 0x2fead4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_2fead4c;
L_2fead4c:
    R(6) = (uint32_t)(LD32((R(7)+0xe0ull)));
    R(0) = (uint32_t)((R(6)+0x1ull));
    ST32((R(7)+0xe0ull), (uint64_t)(uint32_t)R(0));
    goto L_2fead99;
L_2fead5d:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLD((R(14)+0x8ull), 4);
    if (CC_NE(&F)) { goto L_2fead76; }
    goto L_2fead71;
L_2fead71:
    R(4) -= 8; STS64(R(4), 0x2fead76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_2fead76;
L_2fead76:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x2fead89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_2feb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x_ADDSS(&x6_, XLD((R(0)+0x8ull), 4));
    XST((R(14)+0x8ull), x6_, 4);
    x6_ = XLDS((R(4)+0x30ull), 16);
    goto L_2fead99;
L_2fead99:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feaf0f; }
    goto L_2feada3;
L_2feada3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_2feaefb; }
    goto L_2feadac;
L_2feadac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_2feaee7; }
    goto L_2feadb5;
L_2feadb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feaed3; }
    goto L_2feadbe;
L_2feadbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(7)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feae09; }
    goto L_2feadcb;
L_2feadcb:
    R(1) = LD64(0x5fabfe0ull);
    STS64((R(4)+0x50ull), R(3));
    R(4) -= 8; STS64(R(4), 0x2feaddcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_2710f10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = LD64(0x5f95d78ull);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x2feadeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_3402320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(7)+0xd8ull);
    ST64((R(7)+0xd8ull), R(3));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feae04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x50ull));
    goto L_2feae09;
L_2feae09:
    R(0) = LD64((R(7)+0xd8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feaf3e; }
    goto L_2feae19;
L_2feae19:
    R(1) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_2feaea6; }
    goto L_2feae25;
L_2feae25:
    R(9) = LD64(0x5f95e58ull);
    { uint64_t a_ = LD32((R(0)+0x1cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x1cull), r_);
    }
    R(8) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feaf3e; }
    goto L_2feae3c;
L_2feae3c:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_2feae79; }
    goto L_2feae46;
L_2feae46:
    R(0) = LD64((R(9)+0x20ull));
    R(2) = (R(4)+0x20ull);
    x0_ = XLD((R(14)), 16);
    R(8) = LD64((R(0)+0xc0ull));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(8) = LD64((R(8)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x2feae68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_33ef340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(6) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; return;
L_2feae79:
    R(0) = (uint32_t)((R(2)+0x1ull));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_2feaf38; }
    goto L_2feae89;
L_2feae89:
    x0_ = XLD((R(14)), 16);
    R(0) = (R(2)+0x2ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+0x2ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(8)+R(0)*8), x0_, 16);
    goto L_2feaf21;
L_2feaea6:
    x0_ = XLD((R(14)), 16);
    R(9) = LD64(0x5f960e8ull);
    R(8) = (R(4)+0x20ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x2feaec2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_3403a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(6) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; return;
L_2feaed3:
    x0_ = XLD((R(14)), 16);
    R(1) = (R(7)+0xc8ull);
    XST((R(7)+0xc8ull), x0_, 16);
    goto L_2feaf21;
L_2feaee7:
    x0_ = XLD((R(14)), 16);
    R(1) = (R(7)+0xb8ull);
    XST((R(7)+0xb8ull), x0_, 16);
    goto L_2feaf21;
L_2feaefb:
    x0_ = XLD((R(14)), 16);
    R(1) = (R(7)+0xa8ull);
    XST((R(7)+0xa8ull), x0_, 16);
    goto L_2feaf21;
L_2feaf0f:
    x0_ = XLD((R(14)), 16);
    R(1) = (R(7)+0x98ull);
    XST((R(7)+0x98ull), x0_, 16);
    goto L_2feaf21;
L_2feaf21:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    rt_xfl = rt_flags(&F); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; TAIL F_275e4b0(c); return;
L_2feaf38:
    R(4) -= 8; STS64(R(4), 0x2feaf3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0x2feaf3dull, "int3"); return;
L_2feaf3e:
    R(4) -= 8; STS64(R(4), 0x2feaf43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[6] = x6_; rt_trap(c, 0x2feaf43ull, "int3"); return;
}

void F_2feaf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_2feaf50:
    R(10) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feafac; }
    goto L_2feaf5f;
L_2feaf5f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feaf95; }
    goto L_2feaf69;
L_2feaf69:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feaf81; }
    goto L_2feaf6f;
L_2feaf6f:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    x0_ = XLD((R(2)), 8);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feaf81:
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    x0_ = XLD((R(9)), 8);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feaf95:
    R(0) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feafac:
    R(0) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_2feafd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_2feafd0:
    R(10) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb010; }
    goto L_2feafdf;
L_2feafdf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb001; }
    goto L_2feafe9;
L_2feafe9:
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feaff9; }
    goto L_2feaff2;
L_2feaff2:
    x0_ = XLD((R(2)), 16);
    XST((R(1)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feaff9:
    x0_ = XLD((R(9)), 16);
    XST((R(1)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feb001:
    R(0) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)), 16);
    R(0) = R(1);
    XST((R(1)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
L_2feb010:
    R(0) = LDS64((R(4)+0x38ull));
    x0_ = XLD((R(0)), 16);
    R(0) = R(1);
    XST((R(1)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_2feb020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_2feb020:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a436eull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2feb069; }
    goto L_2feb03e;
L_2feb03e:
    R(1) = 0x5f95f30ull;
    R(4) -= 8; STS64(R(4), 0x2feb04aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f96010ull;
    R(4) -= 8; STS64(R(4), 0x2feb056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = 0x5f8afd8ull;
    R(4) -= 8; STS64(R(4), 0x2feb062ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST8(0x61a436eull, 0x1ull);
    goto L_2feb069;
L_2feb069:
    R(1) = LD64(0x5f8afd8ull);
    R(3) = LD64((R(7)+0x98ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb085; }
    goto L_2feb080;
L_2feb080:
    R(4) -= 8; STS64(R(4), 0x2feb085ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2feb085;
L_2feb085:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feb093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb21b; }
    goto L_2feb09b;
L_2feb09b:
    R(1) = LD64(0x5f8afd8ull);
    R(3) = LD64((R(7)+0xa8ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb0b7; }
    goto L_2feb0b2;
L_2feb0b2:
    R(4) -= 8; STS64(R(4), 0x2feb0b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2feb0b7;
L_2feb0b7:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feb0c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb206; }
    goto L_2feb0cd;
L_2feb0cd:
    R(1) = LD64(0x5f8afd8ull);
    R(3) = LD64((R(7)+0xb8ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb0e9; }
    goto L_2feb0e4;
L_2feb0e4:
    R(4) -= 8; STS64(R(4), 0x2feb0e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2feb0e9;
L_2feb0e9:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feb0f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb1f1; }
    goto L_2feb0ff;
L_2feb0ff:
    R(1) = LD64(0x5f8afd8ull);
    R(3) = LD64((R(7)+0xc8ull));
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb11b; }
    goto L_2feb116;
L_2feb116:
    R(4) -= 8; STS64(R(4), 0x2feb11bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2feb11b;
L_2feb11b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feb129ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb1dc; }
    goto L_2feb131;
L_2feb131:
    { uint64_t a_ = LD64((R(7)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb1c7; }
    goto L_2feb13f;
L_2feb13f:
    R(0) = LD64((R(7)+0xd8ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_2feb150;
L_2feb150:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2feb1c7; }
    goto L_2feb155;
L_2feb155:
    R(2) = LD64((R(7)+0xd8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb22d; }
    goto L_2feb165;
L_2feb165:
    R(9) = LD64(0x5f96010ull);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2feb179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64(0x5f8afd8ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb18e; }
    goto L_2feb189;
L_2feb189:
    R(4) -= 8; STS64(R(4), 0x2feb18eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_2feb18e;
L_2feb18e:
    R(1) = LDS64((R(4)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x2feb19eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_50e5a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feb1b4; }
    goto L_2feb1a2;
L_2feb1a2:
    R(0) = LD64((R(7)+0xd8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb22d; }
    goto L_2feb1b2;
L_2feb1b2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x2feb1b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_2feb150;
L_2feb1b4:
    R(0) = (uint32_t)((R(3)+0x4ull));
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
L_2feb1c7:
    R(0) = (uint32_t)(0xffffffffull);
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
L_2feb1dc:
    R(0) = (uint32_t)(0x3ull);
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
L_2feb1f1:
    R(0) = (uint32_t)(0x2ull);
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
L_2feb206:
    R(0) = (uint32_t)(0x1ull);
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
L_2feb21b:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_2feb22d:
    R(4) -= 8; STS64(R(4), 0x2feb232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x2feb232ull, "int3"); return;
}

void F_2feb240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_2feb240:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a436dull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_2feb280; }
    goto L_2feb261;
L_2feb261:
    R(1) = 0x5f95f30ull;
    R(4) -= 8; STS64(R(4), 0x2feb26dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = 0x5f96010ull;
    R(4) -= 8; STS64(R(4), 0x2feb279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST8(0x61a436dull, 0x1ull);
    goto L_2feb280;
L_2feb280:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb31d; }
    goto L_2feb28a;
L_2feb28a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_2feb314; }
    goto L_2feb293;
L_2feb293:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_2feb30b; }
    goto L_2feb298;
L_2feb298:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb302; }
    goto L_2feb29d;
L_2feb29d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(7)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb2d9; }
    goto L_2feb2aa;
L_2feb2aa:
    R(0) = LD64((R(7)+0xd8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(0)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2feb2d9; }
    goto L_2feb2b6;
L_2feb2b6:
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb33a; }
    goto L_2feb2be;
L_2feb2be:
    R(9) = LD64(0x5f96010ull);
    R(1) = (R(4)+0x20ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x2feb2d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_3403300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLDS((R(4)+0x20ull), 16);
    goto L_2feb324;
L_2feb2d9:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x8ull), R(7));
    R(1) = R(3);
    ST64((R(3)), R(7));
    R(4) -= 8; STS64(R(4), 0x2feb2ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = R(3);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_2feb302:
    x0_ = XLD((R(7)+0xc8ull), 16);
    goto L_2feb324;
L_2feb30b:
    x0_ = XLD((R(7)+0xb8ull), 16);
    goto L_2feb324;
L_2feb314:
    x0_ = XLD((R(7)+0xa8ull), 16);
    goto L_2feb324;
L_2feb31d:
    x0_ = XLD((R(7)+0x98ull), 16);
    goto L_2feb324;
L_2feb324:
    R(6) = LDS64((R(4)+0x48ull));
    R(0) = R(3);
    XST((R(3)), x0_, 16);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_2feb33a:
    R(4) -= 8; STS64(R(4), 0x2feb33full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x2feb33full, "int3"); return;
}

void F_2feb340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_2feb340:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x8_, 16);
    x8_ = x3_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x9_ = x0_;
    x_MULSS(&x0_, XLDS(0x53d6c3cull, 4));
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    x11_ = x1_;
    x_MULSS(&x0_, XLDS(0x53d6c10ull, 4));
    XSTS((R(4)+0x20ull), x12_, 16);
    x12_ = x2_;
    R(4) -= 8; STS64(R(4), 0x2feb387ull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_279ae20(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x10_ = x0_;
    x4_ = x12_;
    x0_ = x11_;
    x_ADDSS(&x4_, x12_);
    x_MULSS(&x0_, XLDS(0x53d6c3cull, 4));
    x_MULSS(&x0_, XLDS(0x53d6c10ull, 4));
    x_MULSS(&x10_, x4_);
    R(4) -= 8; STS64(R(4), 0x2feb3b2ull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_279ae20(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS((R(4)+0xa0ull), 4);
    x1_ = x8_;
    x_ADDSS(&x1_, x8_);
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    x_MULSS(&x0_, x1_);
    x1_ = XLDS(0x53d82c8ull, 4);
    x_SUBSS(&x0_, x10_);
    if (CC_A(&F)) { goto L_2feb3f5; }
    goto L_2feb3dd;
L_2feb3dd:
    x3_ = XLDS(0x53d6bccull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_2feb3f0; }
    goto L_2feb3ea;
L_2feb3ea:
    x_MULSS(&x0_, x2_);
    goto L_2feb3fc;
L_2feb3f0:
    x2_ = x3_;
    goto L_2feb3fc;
L_2feb3f5:
    x_MULSS(&x0_, x3_);
    x_XORPS(&x2_, x2_);
    goto L_2feb3fc;
L_2feb3fc:
    x_ADDSS(&x0_, x10_);
    x_SUBSS(&x8_, x12_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x8_, x12_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x53d6d18ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_2feb438; }
    goto L_2feb41a;
L_2feb41a:
    x_ADDSS(&x8_, x8_);
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x2feb429ull); c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_279e100(c); r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = x0_;
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x1_, XLDS(0x53d6dc0ull, 4));
    goto L_2feb438;
L_2feb438:
    x0_ = x9_;
    x_MINSS(&x0_, x11_);
    x_MAXSS(&x9_, x11_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_2feb45a; }
    goto L_2feb44b;
L_2feb44b:
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_2feb457; }
    goto L_2feb451;
L_2feb451:
    x0_ = x9_;
    goto L_2feb45a;
L_2feb457:
    x0_ = x1_;
    goto L_2feb45a;
L_2feb45a:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_2feb480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_2feb480:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffc1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(9)), 8);
    R(6) = R(8);
    x2_ = x1_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x3_ = x1_;
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x_SUBSS(&x2_, x1_);
    ST64((R(0)+0x10ull), R(7));
    x1_ = XLD((R(9)+0x8ull), 4);
    R(7) = R(9);
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    R(15) = R(1);
    ST64((R(0)+0x18ull), R(13));
    x_SUBSS(&x3_, x0_);
    R(13) = R(2);
    x4_ = XLDS(0x53d6c34ull, 4);
    x8_ = XLD((R(5)+0x77ull), 4);
    R(14) = LD64((R(5)+0x67ull));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2feb88c; }
    goto L_2feb511;
L_2feb511:
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(5)+0x6full));
    x1_ = XLD((R(3)), 8);
    x2_ = x1_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x3_ = x1_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2feb884; }
    goto L_2feb566;
L_2feb566:
    { uint64_t a_ = LD8((R(2)+0x94ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    if (CC_NE(&F)) { goto L_2feb6a7; }
    goto L_2feb577;
L_2feb577:
    { uint64_t a_ = LD8((R(2)+0x94ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2feb87c; }
    goto L_2feb584;
L_2feb584:
    x1_ = XLD((R(9)), 8);
    x0_ = XLD((R(8)), 8);
    x4_ = XLD((R(8)+0x8ull), 4);
    x6_ = x0_;
    x_SUBSS(&x4_, XLD((R(9)+0x8ull), 4));
    x5_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = x1_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_SUBSS(&x6_, x1_);
    x1_ = XLD((R(3)), 8);
    x_SHUFPS(&x5_, x5_, 85);
    x_SUBSS(&x5_, x0_);
    x0_ = XLD((R(14)), 8);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x2_, x2_, 85);
    x_SUBSS(&x3_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x1_, XLD((R(3)+0x8ull), 4));
    x_UNPCKLPS(&x3_, x2_);
    R(8) = (R(5)+0xffffffffffffffb7ull);
    XST((R(5)+0xffffffffffffffb7ull), x3_, 8);
    R(2) = (R(5)+0xffffffffffffffc7ull);
    x_UNPCKLPS(&x6_, x5_);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    x3_ = x8_;
    XST((R(5)+0xffffffffffffffbfull), x1_, 4);
    XST((R(5)+0xffffffffffffffcfull), x4_, 4);
    XST((R(5)+0xffffffffffffffc7ull), x6_, 8);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x2feb62cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_50dab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)), 8);
    x0_ = XLD((R(0)), 8);
    x2_ = XLD((R(0)+0x8ull), 4);
    x4_ = x0_;
    x_ADDSS(&x2_, XLD((R(7)+0x8ull), 4));
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffc7ull), x1_, 8);
    x0_ = XLD((R(0)), 8);
    x1_ = XLD((R(3)), 8);
    x_UNPCKLPS(&x4_, x3_);
    x3_ = x0_;
    XST((R(6)), x4_, 8);
    x4_ = x0_;
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x_ADDSS(&x4_, x1_);
    XST((R(6)+0x8ull), x2_, 4);
    x0_ = x1_;
    x2_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x2_, XLD((R(3)+0x8ull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_SHUFPS(&x3_, x3_, 85);
    x_ADDSS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffc7ull), x1_, 8);
    goto L_2feb86e;
L_2feb6a7:
    x1_ = XLD((R(9)), 8);
    x0_ = XLD((R(8)), 8);
    XSTS((R(4)+0x80ull), x7_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x3cull)));
    R(1) = (R(5)+0xffffffffffffffe7ull);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x2_, x2_, 85);
    x_SUBSS(&x3_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x1_, XLD((R(9)+0x8ull), 4));
    x0_ = XLD((R(2)+0x34ull), 8);
    R(8) = (R(5)+0xffffffffffffffc7ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(2) = (R(5)+0xffffffffffffffb7ull);
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffb7ull), x3_, 8);
    XST((R(5)+0xffffffffffffffbfull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x2feb719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_290ab00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 8);
    x0_ = XLD((R(14)), 8);
    x6_ = XLD((R(0)), 8);
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0xffffffffffffffd7ull), x6_, 8);
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    R(8) = (R(5)+0xffffffffffffffc7ull);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffe7ull), x0_, 8);
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffe7ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x2_, x2_, 85);
    x_SUBSS(&x3_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x1_, XLD((R(3)+0x8ull), 4));
    x0_ = XLD((R(13)+0x34ull), 8);
    R(2) = (R(5)+0xffffffffffffffb7ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffb7ull), x3_, 8);
    XST((R(5)+0xffffffffffffffbfull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x2feb78full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_290ab00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x8_;
    XST((R(5)+0xffffffffffffffb7ull), x6_, 8);
    R(8) = (R(5)+0xffffffffffffffc7ull);
    ST32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0x20ull), 0x0ull);
    x7_ = XLD((R(0)), 8);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(5)+0xffffffffffffffc7ull), x7_, 8);
    ST32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x2feb7c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_50dab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)), 8);
    x1_ = XLD((R(0)), 8);
    x3_ = x0_;
    x2_ = XLD((R(6)+0x8ull), 4);
    x4_ = x0_;
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffffd7ull), 4));
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffffdbull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x4_, x1_);
    XST((R(5)+0xffffffffffffffd7ull), x1_, 8);
    x_ADDSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x0_ = XLD((R(14)), 8);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(6)), x4_, 8);
    XST((R(6)+0x8ull), x2_, 4);
    x4_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x3_ = x0_;
    XST((R(5)+0xffffffffffffffd7ull), x7_, 8);
    x2_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffd7ull), x2_, 8);
    x_SUBSS(&x4_, x7_);
    x_SHUFPS(&x0_, x0_, 85);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x_SUBSS(&x3_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    x_SHUFPS(&x1_, x1_, 85);
    x_ADDSS(&x4_, x2_);
    x2_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    goto L_2feb86e;
L_2feb86e:
    x_UNPCKLPS(&x4_, x3_);
    XST((R(14)), x4_, 8);
    XST((R(14)+0x8ull), x2_, 4);
    goto L_2feb87c;
L_2feb87c:
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_2feb884;
L_2feb884:
    R(3) = LDS64((R(4)+0xc0ull));
    goto L_2feb88c;
L_2feb88c:
    x0_ = XLD((R(14)), 8);
    R(13) = LDS64((R(4)+0xd0ull));
    R(7) = LDS64((R(4)+0xc8ull));
    XST((R(5)+0xffffffffffffffd7ull), x0_, 8);
    x0_ = XLD((R(6)), 8);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_2feb8cc; }
    goto L_2feb8b8;
L_2feb8b8:
    x0_ = XLDS(0x53d6bccull, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2feb8d0; }
    goto L_2feb8c6;
L_2feb8c6:
    x8_ = x0_;
    goto L_2feb8d0;
L_2feb8cc:
    x_XORPS(&x8_, x8_);
    goto L_2feb8d0;
L_2feb8d0:
    x3_ = XLD((R(5)+0xffffffffffffffd7ull), 4);
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffffc7ull), 4));
    x1_ = XLD((R(5)+0xffffffffffffffdbull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffcbull), 4));
    x2_ = XLD((R(14)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x3_, x8_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, XLD((R(5)+0xffffffffffffffc7ull), 4));
    x_MULSS(&x2_, x8_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffffcbull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x8ull), 4));
    R(6) = LDS64((R(4)+0xd8ull));
    R(0) = R(15);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x_UNPCKLPS(&x3_, x1_);
    XST((R(15)), x3_, 8);
    XST((R(15)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_2feb940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_2feb940:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff678ull);
    { uint64_t a_ = R(4), b_ = 0xa60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a4370ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x9_ = x3_;
    ST64((R(0)+0x10ull), R(12));
    ST64((R(0)+0x18ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    if (CC_NE(&F)) { goto L_2feb9bb; }
    goto L_2feb99c;
L_2feb99c:
    R(1) = 0x5f86688ull;
    R(4) -= 8; STS64(R(4), 0x2feb9a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = 0x5f6b6c0ull;
    R(4) -= 8; STS64(R(4), 0x2feb9b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a4370ull, 0x1ull);
    goto L_2feb9bb;
L_2feb9bb:
    x12_ = XLDS(0x53d6bccull, 4);
    x_XORPS(&x11_, x11_);
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_2feb9da; }
    goto L_2feb9ce;
L_2feb9ce:
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_2feb9de; }
    goto L_2feb9d4;
L_2feb9d4:
    x9_ = x12_;
    goto L_2feb9de;
L_2feb9da:
    x_XORPS(&x9_, x9_);
    goto L_2feb9de;
L_2feb9de:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xe8ull);
    R(1) = R(3);
    x10_ = x9_;
    R(4) -= 8; STS64(R(4), 0x2feb9f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(0)), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x1_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)+0x50ull), x0_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x0_ = XLD((R(6)), 16);
    R(1) = (R(1)+0x80ull);
    R(0) = (R(6)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2febb1c; }
    goto L_2febb15;
L_2febb15:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_2febb1c;
L_2febb1c:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2febc45; }
    goto L_2febc3e;
L_2febc3e:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_2febc45;
L_2febc45:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2febd6e; }
    goto L_2febd67;
L_2febd67:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_2febd6e;
L_2febd6e:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2febe97; }
    goto L_2febe90;
L_2febe90:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_2febe97;
L_2febe97:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2febfc0; }
    goto L_2febfb9;
L_2febfb9:
    { uint64_t a_ = LD32((R(3)+0x94ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x94ull), r_);
    }
    goto L_2febfc0;
L_2febfc0:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x390ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = XLD((R(7)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(7)+0x80ull);
    if (CC_E(&F)) { goto L_2fec38f; }
    goto L_2fec0f7;
L_2fec0f7:
    R(1) = (R(5)+0x390ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fec544; }
    goto L_2fec20f;
L_2fec20f:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    { uint64_t a_ = LD8((R(5)+0x244ull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0xffffffffffffff90ull);
    if (CC_NE(&F)) { goto L_2fec34d; }
    goto L_2fec2a9;
L_2fec2a9:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(7)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    goto L_2fec2e6;
L_2fec2e6:
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffc0ull)));
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 16);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_2fec544;
L_2fec34d:
    x0_ = XLD((R(6)), 16);
    R(0) = (R(6)+0x80ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fec38aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fec2e6;
L_2fec38f:
    R(1) = (R(5)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64(0x5f6b6c0ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fec4a5; }
    goto L_2fec4a0;
L_2fec4a0:
    R(4) -= 8; STS64(R(4), 0x2fec4a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fec4a5;
L_2fec4a5:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(8) = (R(5)+0x480ull);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    R(2) = (R(5)+0x170ull);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffc0ull)));
    R(1) = (R(5)+0x880ull);
    XST((R(5)+0x480ull), x0_, 16);
    x3_ = x9_;
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLD((R(5)+0x80ull), 16);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    XST((R(5)+0x490ull), x1_, 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    ST32((R(5)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xb0ull)));
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    ST32((R(5)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x2fec528ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2ffe830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    x1_ = XLD((R(0)+0x10ull), 16);
    x2_ = XLD((R(0)+0x20ull), 16);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_2fec544;
L_2fec544:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x80ull);
    STS64((R(4)+0x20ull), R(14));
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    R(8) = (R(4)+0x60ull);
    x0_ = XLD((R(7)+0x20ull), 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    x3_ = x9_;
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x2a0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(5)+0x2d4ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x2dcull)));
    XSTS((R(4)+0x60ull), x0_, 8);
    x0_ = XLD((R(5)+0xb4ull), 8);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xbcull)));
    XST((R(5)+0xffffffffffffff80ull), x0_, 8);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2fec6a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50dab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    x0_ = XLD((R(0)), 8);
    R(0) = (R(7)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(3)+0x34ull), x0_, 8);
    x0_ = XLD((R(7)), 16);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x390ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    if (CC_A(&F)) { goto L_2fec7d9; }
    goto L_2fec7c7;
L_2fec7c7:
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_2fec7d3; }
    goto L_2fec7cd;
L_2fec7cd:
    x2_ = x9_;
    goto L_2fec7dc;
L_2fec7d3:
    x2_ = x12_;
    goto L_2fec7dc;
L_2fec7d9:
    x_XORPS(&x2_, x2_);
    goto L_2fec7dc;
L_2fec7dc:
    x1_ = XLD((R(5)+0x224ull), 4);
    R(1) = (R(5)+0x2a0ull);
    x_SUBSS(&x1_, XLD((R(5)+0x404ull), 4));
    x0_ = XLD((R(7)), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, XLD((R(5)+0x404ull), 4));
    XST((R(3)+0x74ull), x1_, 4);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x790ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x6a0ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    if (CC_A(&F)) { goto L_2fecbbc; }
    goto L_2fecbaa;
L_2fecbaa:
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_2fecbb6; }
    goto L_2fecbb0;
L_2fecbb0:
    x1_ = x9_;
    goto L_2fecbbf;
L_2fecbb6:
    x1_ = x12_;
    goto L_2fecbbf;
L_2fecbbc:
    x_XORPS(&x1_, x1_);
    goto L_2fecbbf;
L_2fecbbf:
    x6_ = XLD((R(5)+0xf8ull), 4);
    x_SUBSS(&x6_, XLD((R(5)+0x8ull), 4));
    x7_ = XLD((R(5)+0xfcull), 4);
    x_SUBSS(&x7_, XLD((R(5)+0xcull), 4));
    x8_ = XLD((R(5)+0x100ull), 4);
    x_SUBSS(&x8_, XLD((R(5)+0x10ull), 4));
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x_ADDSS(&x6_, XLD((R(5)+0x8ull), 4));
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x7_, XLD((R(5)+0xcull), 4));
    x_ADDSS(&x8_, XLD((R(5)+0x10ull), 4));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fecc1a; }
    goto L_2fecc15;
L_2fecc15:
    R(4) -= 8; STS64(R(4), 0x2fecc1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fecc1a;
L_2fecc1a:
    R(1) = (uint32_t)(LD32((R(5)+0x244ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(5)+0x424ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fecc6a; }
    goto L_2fecc2e;
L_2fecc2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fecc5a; }
    goto L_2fecc35;
L_2fecc35:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fecc4a; }
    goto L_2fecc3a;
L_2fecc3a:
    x0_ = XLD((R(5)+0x318ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    goto L_2fecc75;
L_2fecc4a:
    x0_ = XLD((R(5)+0x808ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x810ull)));
    goto L_2fecc75;
L_2fecc5a:
    x0_ = XLD((R(5)+0x718ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x720ull)));
    goto L_2fecc75;
L_2fecc6a:
    x0_ = x6_;
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    x_UNPCKLPS(&x0_, x7_);
    goto L_2fecc75;
L_2fecc75:
    x1_ = XLD((R(7)+0x10ull), 16);
    R(1) = (R(5)+0x2a0ull);
    XST((R(3)+0x78ull), x0_, 8);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(7)), 16);
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x790ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    R(1) = (R(1)+0x80ull);
    x1_ = XLD((R(6)+0x70ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x6a0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    R(8) = (R(4)+0x50ull);
    XST((R(1)+0x40ull), x0_, 16);
    R(2) = (R(4)+0x40ull);
    STS64((R(4)+0x20ull), R(14));
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    x3_ = x9_;
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(5)+0x234ull), 16);
    x1_ = XLD((R(5)+0x414ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x2fed074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cf290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x734ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD32((R(5)+0x824ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fed0b1; }
    goto L_2fed08b;
L_2fed08b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed0ab; }
    goto L_2fed093;
L_2fed093:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed0a2; }
    goto L_2fed099;
L_2fed099:
    x0_ = XLD((R(5)+0x324ull), 16);
    goto L_2fed0b4;
L_2fed0a2:
    x0_ = XLD((R(5)+0x104ull), 16);
    goto L_2fed0b4;
L_2fed0ab:
    x0_ = XLD((R(5)+0x14ull), 16);
    goto L_2fed0b4;
L_2fed0b1:
    x0_ = XLD((R(0)), 16);
    goto L_2fed0b4;
L_2fed0b4:
    x1_ = XLD((R(7)+0x40ull), 8);
    XST((R(3)+0x84ull), x0_, 16);
    x0_ = x1_;
    XSTS((R(4)+0x9e0ull), x13_, 16);
    x2_ = x0_;
    XSTS((R(4)+0x40ull), x0_, 8);
    x3_ = x0_;
    XSTS((R(4)+0x40ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(7)+0x48ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x1_);
    XSTS((R(4)+0x9d0ull), x14_, 16);
    x7_ = XLDS(0x53d6c34ull, 4);
    x8_ = XLDS(0x53d6dc0ull, 4);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2fedb43; }
    goto L_2fed131;
L_2fed131:
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed146; }
    goto L_2fed141;
L_2fed141:
    R(4) -= 8; STS64(R(4), 0x2fed146ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fed146;
L_2fed146:
    x1_ = XLD((R(6)+0x40ull), 8);
    x0_ = x1_;
    x2_ = x0_;
    XSTS((R(4)+0x40ull), x0_, 8);
    x3_ = x0_;
    XSTS((R(4)+0x40ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(6)+0x48ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2fedb43; }
    goto L_2fed199;
L_2fed199:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x790ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x6a0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    R(1) = (R(1)+0x80ull);
    R(0) = (R(7)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x244ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x424ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed9c7; }
    goto L_2fed3d1;
L_2fed3d1:
    R(1) = LD64(0x5f6b6c0ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed3e6; }
    goto L_2fed3e1;
L_2fed3e1:
    R(4) -= 8; STS64(R(4), 0x2fed3e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fed3e6;
L_2fed3e6:
    { uint64_t a_ = LD32((R(3)+0x14ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fed9c7; }
    goto L_2fed3f0;
L_2fed3f0:
    { uint64_t a_ = LD32((R(3)+0x14ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed400; }
    goto L_2fed3f6;
L_2fed3f6:
    { uint64_t a_ = LD8((R(3)+0x30ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed9c7; }
    goto L_2fed400;
L_2fed400:
    { uint64_t a_ = LD8(0x61a0b6dull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed41c; }
    goto L_2fed409;
L_2fed409:
    R(1) = 0x5f75320ull;
    R(4) -= 8; STS64(R(4), 0x2fed415ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0b6dull, 0x1ull);
    goto L_2fed41c;
L_2fed41c:
    x0_ = XLDS(0x53d6c60ull, 16);
    x13_ = XLD((R(5)+0x6a0ull), 4);
    x14_ = XLD((R(5)+0x790ull), 4);
    x2_ = x13_;
    x_SUBSS(&x2_, x14_);
    x1_ = x14_;
    x3_ = x13_;
    x_ANDPS(&x1_, x0_);
    x_ANDPS(&x3_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    x_ANDPS(&x2_, x0_);
    if (CC_A(&F)) { goto L_2fed458; }
    goto L_2fed455;
L_2fed455:
    x1_ = x3_;
    goto L_2fed458;
L_2fed458:
    R(0) = LD64(0x5f75320ull);
    x_MULSS(&x1_, XLDS(0x53d6cb8ull, 4));
    R(1) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLDS(0x53d6cd0ull, 4));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fed482; }
    goto L_2fed47f;
L_2fed47f:
    x1_ = x0_;
    goto L_2fed482;
L_2fed482:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_2fed9c7; }
    goto L_2fed48b;
L_2fed48b:
    x0_ = XLD((R(3)), 16);
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0x80ull), 16);
    R(1) = (R(1)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(15) = (uint32_t)(LD32((R(5)+0xb0ull)));
    R(0) = (R(7)+0x80ull);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XSTS((R(4)+0x9c0ull), x15_, 16);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fed5ce; }
    goto L_2fed5c9;
L_2fed5c9:
    R(4) -= 8; STS64(R(4), 0x2fed5ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fed5ce;
L_2fed5ce:
    x2_ = XLD((R(7)+0x78ull), 8);
    x3_ = XLD((R(7)+0x4cull), 8);
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x2_, 8);
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x3_, 8);
    x2_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x1_, x1_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(7)+0x80ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0x54ull), 4));
    x_SUBSS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x3_);
    R(1) = (R(4)+0x60ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x4_, 8);
    XSTS((R(4)+0x68ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x2fed640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_28178a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x1b0ull);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x2_, 16);
    x2_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x2_, 16);
    x2_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x50ull), x2_, 16);
    x15_ = x0_;
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x0_ = XLD((R(5)+0x1b8ull), 4);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fed6dc; }
    goto L_2fed6d8;
L_2fed6d8:
    x15_ = x0_;
    goto L_2fed6dc;
L_2fed6dc:
    x0_ = XLD((R(6)), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    x2_ = XLD((R(6)+0x78ull), 8);
    x3_ = XLD((R(6)+0x4cull), 8);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x2_, 8);
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x3_, 8);
    x2_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x1_, x1_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(6)+0x80ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x54ull), 4));
    x_SUBSS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x3_);
    R(1) = (R(4)+0x60ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x4_, 8);
    XSTS((R(4)+0x68ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x2fed7d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_28178a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(6)), 16);
    R(1) = (R(5)+0x1b0ull);
    x2_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x1_, 16);
    x1_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x2_, 16);
    x2_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x2_, 16);
    x2_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x50ull), x2_, 16);
    x8_ = x0_;
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x0_ = XLD((R(5)+0x1b8ull), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_2fed86d; }
    goto L_2fed869;
L_2fed869:
    x8_ = x0_;
    goto L_2fed86d;
L_2fed86d:
    x0_ = x14_;
    x_MULSS(&x0_, XLDS(0x53d6c3cull, 4));
    x_MULSS(&x0_, XLDS(0x53d6c10ull, 4));
    R(4) -= 8; STS64(R(4), 0x2fed886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_279ae20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x1_ = x15_;
    x0_ = x13_;
    x_ADDSS(&x1_, x15_);
    x_MULSS(&x0_, XLDS(0x53d6c3cull, 4));
    x_MULSS(&x0_, XLDS(0x53d6c10ull, 4));
    x_MULSS(&x10_, x1_);
    R(4) -= 8; STS64(R(4), 0x2fed8b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_279ae20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    x1_ = x8_;
    x_ADDSS(&x1_, x8_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x0_, x10_);
    if (CC_A(&F)) { goto L_2fed8e0; }
    goto L_2fed8c9;
L_2fed8c9:
    rt_ucomi(&F, x9_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_2fed8da; }
    goto L_2fed8cf;
L_2fed8cf:
    x1_ = x9_;
    x_MULSS(&x0_, x9_);
    goto L_2fed8e8;
L_2fed8da:
    x1_ = x12_;
    goto L_2fed8e8;
L_2fed8e0:
    x_XORPS(&x1_, x1_);
    x_MULSS(&x0_, x11_);
    goto L_2fed8e8;
L_2fed8e8:
    x_ADDSS(&x0_, x10_);
    x10_ = XLDS(0x53d82c8ull, 4);
    x_SUBSS(&x8_, x15_);
    x_MULSS(&x8_, x1_);
    x_ADDSS(&x8_, x15_);
    x15_ = XLDS((R(4)+0x9c0ull), 16);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x53d6d18ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_2fed940; }
    goto L_2fed918;
L_2fed918:
    x_ADDSS(&x8_, x8_);
    x_DIVSS(&x0_, x8_);
    R(4) -= 8; STS64(R(4), 0x2fed927ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_279e100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x53d6dc0ull, 4);
    x10_ = x0_;
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x10_, x8_);
    goto L_2fed949;
L_2fed940:
    x8_ = XLDS(0x53d6dc0ull, 4);
    goto L_2fed949;
L_2fed949:
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_2fed955; }
    goto L_2fed94f;
L_2fed94f:
    x1_ = x14_;
    goto L_2fed959;
L_2fed955:
    x1_ = x13_;
    goto L_2fed959;
L_2fed959:
    rt_ucomi(&F, x14_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_2fed965; }
    goto L_2fed95f;
L_2fed95f:
    x0_ = x14_;
    goto L_2fed969;
L_2fed965:
    x0_ = x13_;
    goto L_2fed969;
L_2fed969:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_2fed97b; }
    goto L_2fed96f;
L_2fed96f:
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_2fed97f; }
    goto L_2fed975;
L_2fed975:
    x10_ = x0_;
    goto L_2fed97f;
L_2fed97b:
    x10_ = x1_;
    goto L_2fed97f;
L_2fed97f:
    x1_ = XLD((R(5)+0x170ull), 16);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_SUBSS(&x13_, x14_);
    x7_ = XLDS(0x53d6c34ull, 4);
    memcpy(&x1_, &x10_, 4);
    x_SUBSS(&x10_, x14_);
    XST((R(3)), x1_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_DIVSS(&x10_, x13_);
    XST((R(3)+0x20ull), x0_, 16);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(15));
    x_ANDPS(&x10_, XLDS(0x53d6c60ull, 16));
    goto L_2fed9c7;
L_2fed9c7:
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(1)+0x80ull);
    R(0) = (R(7)+0x80ull);
    x0_ = XLD((R(7)), 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    if (CC_A(&F)) { goto L_2fedaef; }
    goto L_2fedadd;
L_2fedadd:
    rt_ucomi(&F, x10_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_2fedae9; }
    goto L_2fedae3;
L_2fedae3:
    x4_ = x10_;
    goto L_2fedaf2;
L_2fedae9:
    x4_ = x12_;
    goto L_2fedaf2;
L_2fedaef:
    x_XORPS(&x4_, x4_);
    goto L_2fedaf2;
L_2fedaf2:
    x3_ = XLD((R(5)+0xc0ull), 4);
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x1_ = XLD((R(5)+0xc4ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x2_ = XLD((R(5)+0xc8ull), 4);
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, XLD((R(5)+0xffffffffffffffd0ull), 4));
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x1_, XLD((R(5)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x2_, XLD((R(5)+0xffffffffffffffd8ull), 4));
    x_UNPCKLPS(&x3_, x1_);
    XST((R(3)+0x40ull), x3_, 8);
    XST((R(3)+0x48ull), x2_, 4);
    goto L_2fedb75;
L_2fedb43:
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fedb58; }
    goto L_2fedb53;
L_2fedb53:
    R(4) -= 8; STS64(R(4), 0x2fedb58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fedb58;
L_2fedb58:
    R(0) = LD64(0x5f86688ull);
    R(1) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(1)), 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    XST((R(3)+0x40ull), x0_, 8);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_2fedb75;
L_2fedb75:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    R(1) = (R(1)+0x80ull);
    R(0) = (R(6)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x5b0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    R(0) = LD64((R(0)+0x60ull));
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x2a0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x790ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x6a0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fee058; }
    goto L_2fee053;
L_2fee053:
    R(4) -= 8; STS64(R(4), 0x2fee058ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fee058;
L_2fee058:
    R(0) = (uint32_t)(LD32((R(5)+0x6e8ull)));
    R(9) = (R(4)+0x70ull);
    x0_ = XLD((R(5)+0x6e0ull), 8);
    R(8) = (R(4)+0x40ull);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x50ull);
    R(0) = (uint32_t)(LD32((R(5)+0x7e4ull)));
    R(2) = R(3);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x2e8ull)));
    XST((R(5)+0xffffffffffffff80ull), x0_, 8);
    x0_ = XLD((R(5)+0x7dcull), 8);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xd4ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x60ull), x0_, 8);
    x0_ = XLD((R(5)+0x2e0ull), 8);
    STS64((R(4)+0x38ull), R(14));
    XSTS((R(4)+0x30ull), x9_, 4);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    XSTS((R(4)+0x70ull), x0_, 8);
    x0_ = XLD((R(5)+0xccull), 8);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x40ull), x0_, 8);
    R(4) -= 8; STS64(R(4), 0x2fee0ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2feb480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(5)+0x644ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(LD32((R(5)+0x554ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fee13b; }
    goto L_2fee103;
L_2fee103:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fee12b; }
    goto L_2fee10b;
L_2fee10b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fee11b; }
    goto L_2fee111;
L_2fee111:
    x0_ = XLD((R(5)+0xffffffffffffffdcull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffe4ull)));
    goto L_2fee142;
L_2fee11b:
    x0_ = XLD((R(5)+0x3dcull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x3e4ull)));
    goto L_2fee142;
L_2fee12b:
    x0_ = XLD((R(5)+0x1fcull), 8);
    R(0) = (uint32_t)(LD32((R(5)+0x204ull)));
    goto L_2fee142;
L_2fee13b:
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_2fee142;
L_2fee142:
    x1_ = XLD((R(3)+0x40ull), 8);
    XST((R(3)+0x4cull), x0_, 8);
    x0_ = x1_;
    x2_ = x0_;
    XSTS((R(4)+0x50ull), x0_, 8);
    x3_ = x0_;
    XSTS((R(4)+0x50ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(3)+0x48ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x1_);
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2fee627; }
    goto L_2fee19d;
L_2fee19d:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x5b0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x554ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x644ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fee627; }
    goto L_2fee2c3;
L_2fee2c3:
    x0_ = XLD((R(3)), 16);
    R(1) = (R(5)+0x2a0ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(3)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x5_ = XLD((R(5)+0xc0ull), 4);
    R(1) = (R(5)+0x80ull);
    x3_ = XLD((R(5)+0xc4ull), 4);
    R(0) = (R(6)+0x80ull);
    x4_ = XLD((R(5)+0xc8ull), 4);
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_SUBSS(&x3_, XLD((R(5)+0xffffffffffffffe0ull), 4));
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffffe4ull), 4));
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    x2_ = XLD((R(5)+0xc8ull), 4);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+0xc0ull), 4);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x1_ = XLD((R(5)+0xc4ull), 4);
    x_SUBSS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 4));
    x_SUBSS(&x0_, XLD((R(5)+0xffffffffffffffdcull), 4));
    x_SUBSS(&x2_, XLD((R(5)+0xffffffffffffffe4ull), 4));
    x_UNPCKLPS(&x5_, x3_);
    R(8) = (R(4)+0x40ull);
    x_UNPCKLPS(&x0_, x1_);
    R(2) = (R(4)+0x70ull);
    x3_ = x10_;
    XSTS((R(4)+0x40ull), x0_, 8);
    R(1) = (R(4)+0x50ull);
    XSTS((R(4)+0x70ull), x5_, 8);
    XSTS((R(4)+0x48ull), x2_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x2fee5e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50dab30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x2ecull), 4);
    x3_ = XLD((R(5)+0x2f0ull), 4);
    x2_ = XLD((R(5)+0x2f4ull), 4);
    x1_ = XLD((R(0)), 8);
    x_ADDSS(&x2_, XLD((R(0)+0x8ull), 4));
    x0_ = x1_;
    XSTS((R(4)+0x40ull), x1_, 8);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    XST((R(3)+0x40ull), x4_, 8);
    XST((R(3)+0x48ull), x2_, 4);
    goto L_2fee627;
L_2fee627:
    x0_ = XLD((R(3)), 16);
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x1_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(3)+0x20ull), 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x5b0ull);
    x6_ = XLD((R(5)+0x518ull), 16);
    R(0) = (R(7)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x554ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x644ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef585; }
    goto L_2fee7dd;
L_2fee7dd:
    { uint64_t a_ = LD8(0x61a0ab7ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fee7f9; }
    goto L_2fee7e6;
L_2fee7e6:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2fee7f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0ab7ull, 0x1ull);
    goto L_2fee7f9;
L_2fee7f9:
    R(0) = LD64(0x5f5daa8ull);
    R(15) = LD64(0x5f86688ull);
    R(1) = LD64((R(0)+0xb8ull));
    x6_ = XLD((R(1)), 8);
    R(12) = (uint32_t)(LD32((R(1)+0x8ull)));
    XSTS((R(4)+0x60ull), x6_, 8);
    { uint64_t a_ = LD32((R(15)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fee834; }
    goto L_2fee825;
L_2fee825:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x2fee82dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64(0x5f86688ull);
    goto L_2fee834;
L_2fee834:
    x1_ = XLD((R(3)+0x40ull), 8);
    x0_ = x1_;
    x2_ = x0_;
    XSTS((R(4)+0x50ull), x0_, 8);
    x3_ = x0_;
    XSTS((R(4)+0x50ull), x1_, 8);
    x0_ = x1_;
    x_SHUFPS(&x3_, x3_, 85);
    x_SUBSS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 85);
    x1_ = XLD((R(3)+0x48ull), 4);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x1_, x1_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x7_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_2feeb1b; }
    goto L_2fee887;
L_2fee887:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x80ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x2_ = XLD((R(5)+0xdcull), 4);
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffffecull), 4));
    x0_ = XLD((R(5)+0xd8ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xffffffffffffffe8ull), 4));
    x1_ = XLD((R(5)+0xe0ull), 4);
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+0xe4ull), 4);
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_ANDPS(&x2_, XLDS(0x53d6c60ull, 16));
    rt_ucomi(&F, x12_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_2fee9e1; }
    goto L_2fee9dd;
L_2fee9dd:
    x2_ = x12_;
    goto L_2fee9e1;
L_2fee9e1:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x53d7748ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_2feeb1b; }
    goto L_2fee9ee;
L_2fee9ee:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x2fee9f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_279b3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDSS(&x0_, x0_);
    x_MULSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x53d6d18ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_2feeb1b; }
    goto L_2feea0c;
L_2feea0c:
    R(2) = (R(5)+0x2a0ull);
    R(2) = (R(2)+0x80ull);
    R(0) = (R(3)+0x80ull);
    x0_ = XLD((R(3)), 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(2)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(2)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(2)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(2)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(2)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(2)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(2)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(2)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(2)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(2)+0x40ull), x0_, 16);
    XST((R(2)+0x50ull), x1_, 16);
    ST64((R(2)+0x60ull), R(0));
    { uint64_t a_ = LD32((R(15)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feeaa7; }
    goto L_2feea9f;
L_2feea9f:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x2feeaa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2feeaa7;
L_2feeaa7:
    x2_ = XLD((R(3)+0x78ull), 8);
    x3_ = XLD((R(3)+0x4cull), 8);
    x4_ = XLD((R(5)+0x2e0ull), 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x2_, 8);
    x1_ = x2_;
    XSTS((R(4)+0x50ull), x3_, 8);
    x2_ = XLD((R(5)+0x2e8ull), 4);
    x_SHUFPS(&x1_, x1_, 85);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(5)+0x2e4ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(3)+0x80ull), 4);
    x_ADDSS(&x1_, XLD((R(3)+0x54ull), 4));
    x_SUBSS(&x2_, x1_);
    x0_ = x4_;
    R(12) = (uint32_t)((uint32_t)x2_.q[0]);
    x_UNPCKLPS(&x0_, x3_);
    x6_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 8);
    goto L_2feeb1b;
L_2feeb1b:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 8);
    R(1) = (R(4)+0x40ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x2feeb32ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_30287f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef439; }
    goto L_2feeb3a;
L_2feeb3a:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x5b0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x554ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x644ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef439; }
    goto L_2feec60;
L_2feec60:
    { uint64_t a_ = LD8(0x61a0addull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = (R(5)+0x80ull);
    x0_ = XLD((R(3)), 16);
    R(1) = (R(1)+0x80ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x14_ = XLD((R(5)+0xb4ull), 8);
    R(15) = (uint32_t)(LD32((R(5)+0xbcull)));
    if (CC_NE(&F)) { goto L_2feed16; }
    goto L_2feed03;
L_2feed03:
    R(1) = 0x5f75168ull;
    R(4) -= 8; STS64(R(4), 0x2feed0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0addull, 0x1ull);
    goto L_2feed16;
L_2feed16:
    R(1) = LD64(0x5f75168ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feed2b; }
    goto L_2feed26;
L_2feed26:
    R(4) -= 8; STS64(R(4), 0x2feed2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2feed2b;
L_2feed2b:
    x7_ = XLDS((R(4)+0x64ull), 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x8_ = t_; }
    x1_ = x8_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x8_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_CVTPS2PD(&x3_, x2_);
    rt_ucomi(&F, x0_.g[0], (x3_).g[0]);
    if (CC_A(&F)) { goto L_2feed6d; }
    goto L_2feed67;
L_2feed67:
    x_SQRTPD(&x0_, x3_);
    goto L_2feed75;
L_2feed6d:
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x2feed75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2799aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2feed75;
L_2feed75:
    x_CVTSD2SS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x53d6c38ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_2feedbe; }
    goto L_2feed82;
L_2feed82:
    { uint64_t a_ = LD8(0x61a0ab7ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2feed9e; }
    goto L_2feed8b;
L_2feed8b:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2feed97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0ab7ull, 0x1ull);
    goto L_2feed9e;
L_2feed9e:
    R(0) = LD64(0x5f5daa8ull);
    R(1) = LD64((R(0)+0xb8ull));
    x13_ = XLD((R(1)), 8);
    R(12) = (uint32_t)(LD32((R(1)+0x8ull)));
    XSTS((R(4)+0x60ull), x13_, 8);
    goto L_2feede0;
L_2feedbe:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x0_ = x6_;
    R(12) = (uint32_t)((uint32_t)x8_.q[0]);
    x_UNPCKLPS(&x0_, x7_);
    x13_ = x0_;
    XSTS((R(4)+0x60ull), x0_, 8);
    goto L_2feede0;
L_2feede0:
    x7_ = XLD((R(5)+0xb8ull), 4);
    x2_ = XLD((R(5)+0xb4ull), 4);
    x0_ = x7_;
    x_MULSS(&x7_, XLDS((R(4)+0x60ull), 4));
    x3_ = x2_;
    x_MULSS(&x2_, XLDS((R(4)+0x64ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(15) & 0xFFFFFFFFull; x4_ = t_; }
    x6_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(12) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULSS(&x6_, XLDS((R(4)+0x64ull), 4));
    x_SUBSS(&x7_, x2_);
    x_MULSS(&x4_, XLDS((R(4)+0x60ull), 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x3_, x1_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x3_, x4_);
    x_UNPCKLPS(&x6_, x3_);
    R(1) = (R(4)+0x40ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x6_, 8);
    XSTS((R(4)+0x48ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x2feee4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_30287f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fef000; }
    goto L_2feee52;
L_2feee52:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x5b0ull);
    STS64((R(4)+0x20ull), R(14));
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    R(8) = (R(4)+0x50ull);
    x0_ = XLD((R(7)+0x20ull), 16);
    R(2) = (R(4)+0x40ull);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    x3_ = x9_;
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(5)+0x518ull), 16);
    x1_ = XLD((R(5)+0x608ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x2feef9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cf290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8(0x61a0ab5ull), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLD((R(0)), 16);
    if (CC_NE(&F)) { goto L_2feefba; }
    goto L_2feefa7;
L_2feefa7:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2feefb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0ab5ull, 0x1ull);
    goto L_2feefba;
L_2feefba:
    R(0) = LD64(0x5f5daa8ull);
    R(8) = (R(4)+0x40ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = (R(4)+0x50ull);
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)+0x18ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    XSTS((R(4)+0x40ull), x0_, 8);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2feeff7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cf830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(0)), 8);
    R(15) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_2fef000;
L_2fef000:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x14_, 8);
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x70ull), x13_, 8);
    R(1) = (R(4)+0x50ull);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x2fef02full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cee90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    x13_ = XLD((R(0)), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x2a0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef15a; }
    goto L_2fef155;
L_2fef155:
    R(4) -= 8; STS64(R(4), 0x2fef15aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef15a;
L_2fef15a:
    x2_ = XLD((R(7)+0x78ull), 8);
    x3_ = XLD((R(7)+0x4cull), 8);
    x4_ = XLD((R(5)+0x2e0ull), 4);
    R(8) = (R(4)+0x40ull);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x2_, 8);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x3_, 8);
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x14_, 8);
    x2_ = XLD((R(5)+0x2e8ull), 4);
    R(2) = (R(4)+0x70ull);
    x_SHUFPS(&x1_, x1_, 85);
    R(1) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(5)+0x2e4ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x518ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(7)+0x80ull), 4);
    x_ADDSS(&x1_, XLD((R(7)+0x54ull), 4));
    x_UNPCKLPS(&x4_, x3_);
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x4_, 8);
    XSTS((R(4)+0x78ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x2fef1f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3027840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x990ull), R(0));
    x0_ = XLD((R(6)), 16);
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    x6_ = XLDS(0x53d6c70ull, 4);
    x8_ = XLD((R(5)+0x990ull), 4);
    x7_ = XLD((R(5)+0x994ull), 4);
    x_XORPS(&x8_, x6_);
    x2_ = XLD((R(6)+0x78ull), 8);
    x_XORPS(&x7_, x6_);
    x3_ = XLD((R(6)+0x4cull), 8);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x2a0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    x4_ = XLD((R(5)+0x2e0ull), 4);
    R(8) = (R(4)+0x40ull);
    x0_ = x2_;
    XSTS((R(4)+0x50ull), x2_, 8);
    x_ADDSS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x3_, 8);
    x1_ = x2_;
    XSTS((R(4)+0x40ull), x14_, 8);
    x2_ = XLD((R(5)+0x2e8ull), 4);
    R(2) = (R(4)+0x70ull);
    x_SHUFPS(&x1_, x1_, 85);
    R(1) = (R(4)+0x50ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(5)+0x2e4ull), 4);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(5)+0x518ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SUBSS(&x3_, x1_);
    x1_ = XLD((R(6)+0x80ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x54ull), 4));
    x_UNPCKLPS(&x4_, x3_);
    x_SUBSS(&x2_, x1_);
    XSTS((R(4)+0x70ull), x4_, 8);
    XSTS((R(4)+0x78ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x2fef3cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3027840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST64((R(5)+0x990ull), R(0));
    x0_ = XLD((R(5)+0x990ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(5)+0x994ull), 4);
    x_XORPS(&x0_, x6_);
    x_XORPS(&x1_, x6_);
    x_UNPCKLPS(&x8_, x7_);
    x_UNPCKLPS(&x0_, x1_);
    x2_ = x10_;
    R(2) = x0_.q[0];
    R(1) = x8_.q[0];
    R(4) -= 8; STS64(R(4), 0x2fef405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_27cd230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x14_, 8);
    R(8) = R(0);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x50ull);
    XSTS((R(4)+0x50ull), x13_, 16);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x2fef434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_3027520(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef582;
L_2fef439:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x5b0ull);
    STS64((R(4)+0x20ull), R(14));
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    R(8) = (R(4)+0x50ull);
    x0_ = XLD((R(7)+0x20ull), 16);
    R(2) = (R(4)+0x40ull);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    x3_ = x9_;
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(5)+0x518ull), 16);
    x1_ = XLD((R(5)+0x608ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x2fef582ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_50cf290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef582;
L_2fef582:
    x6_ = XLD((R(0)), 16);
    goto L_2fef585;
L_2fef585:
    x0_ = XLD((R(7)), 16);
    R(1) = (R(5)+0x1b0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x5b0ull);
    x1_ = XLD((R(7)+0x10ull), 16);
    R(0) = (R(7)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(7)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(7)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x390ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    R(1) = (R(1)+0x80ull);
    R(0) = (R(6)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x4c0ull);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(0) = (R(6)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(6)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(6)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    R(0) = LD64((R(0)+0x60ull));
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = (R(5)+0x6a0ull);
    x1_ = XLD((R(3)+0x10ull), 16);
    R(0) = (R(3)+0x80ull);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(3)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(3)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x60ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    x1_ = XLD((R(3)+0x70ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(0)), 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(0)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(0)+0x50ull), 16);
    XST((R(1)+0x40ull), x0_, 16);
    R(0) = LD64((R(0)+0x60ull));
    x14_ = XLDS((R(4)+0x9d0ull), 16);
    x13_ = XLDS((R(4)+0x9e0ull), 16);
    x10_ = XLDS((R(4)+0xa10ull), 16);
    x8_ = XLDS((R(4)+0xa30ull), 16);
    x7_ = XLDS((R(4)+0xa40ull), 16);
    XST((R(1)+0x50ull), x1_, 16);
    ST64((R(1)+0x60ull), R(0));
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef873; }
    goto L_2fef86e;
L_2fef86e:
    R(4) -= 8; STS64(R(4), 0x2fef873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef873;
L_2fef873:
    R(1) = (uint32_t)(LD32((R(5)+0x554ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(5)+0x644ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_2fef8ac; }
    goto L_2fef887;
L_2fef887:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef8a5; }
    goto L_2fef88e;
L_2fef88e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef89c; }
    goto L_2fef893;
L_2fef893:
    x6_ = XLD((R(5)+0x208ull), 16);
    goto L_2fef8ac;
L_2fef89c:
    x6_ = XLD((R(5)+0x3e8ull), 16);
    goto L_2fef8ac;
L_2fef8a5:
    x6_ = XLD((R(5)+0x6f8ull), 16);
    goto L_2fef8ac;
L_2fef8ac:
    R(12) = (uint32_t)(LD32((R(7)+0xe0ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(3)+0x58ull), x6_, 16);
    goto L_2fef8c0;
L_2fef8c0:
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef8dc; }
    goto L_2fef8d0;
L_2fef8d0:
    R(4) -= 8; STS64(R(4), 0x2fef8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x5f86688ull);
    goto L_2fef8dc;
L_2fef8dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2fef95f; }
    goto L_2fef8e1;
L_2fef8e1:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef8ef; }
    goto L_2fef8ea;
L_2fef8ea:
    R(4) -= 8; STS64(R(4), 0x2fef8efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef8ef;
L_2fef8ef:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x2fef902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2feb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x12_;
    x_SUBSS(&x1_, x9_);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    XSTS((R(4)+0x58ull), x1_, 4);
    if (CC_BE(&F)) { goto L_2fef957; }
    goto L_2fef927;
L_2fef927:
    R(1) = LD64(0x5f86688ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef941; }
    goto L_2fef93c;
L_2fef93c:
    R(4) -= 8; STS64(R(4), 0x2fef941ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef941;
L_2fef941:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fef957ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2feaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef957;
L_2fef957:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fef95aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fef8c0;
L_2fef95f:
    R(7) = (uint32_t)(LD32((R(6)+0xe0ull)));
    x12_ = XLDS((R(4)+0x9f0ull), 16);
    R(15) = LDS64((R(4)+0xaa0ull));
    R(12) = LDS64((R(4)+0xa98ull));
    goto L_2fef980;
L_2fef980:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef995; }
    goto L_2fef989;
L_2fef989:
    R(4) -= 8; STS64(R(4), 0x2fef98eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64(0x5f86688ull);
    goto L_2fef995;
L_2fef995:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_2fefa17; }
    goto L_2fef99a;
L_2fef99a:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef9a8; }
    goto L_2fef9a3;
L_2fef9a3:
    R(4) -= 8; STS64(R(4), 0x2fef9a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef9a8;
L_2fef9a8:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x40ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x2fef9bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2feb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    XSTS((R(4)+0x58ull), x0_, 4);
    if (CC_BE(&F)) { goto L_2fefa08; }
    goto L_2fef9d8;
L_2fef9d8:
    R(1) = LD64(0x5f86688ull);
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fef9f2; }
    goto L_2fef9ed;
L_2fef9ed:
    R(4) -= 8; STS64(R(4), 0x2fef9f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fef9f2;
L_2fef9f2:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x6_, 16);
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fefa08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_2feaca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fefa08;
L_2fefa08:
    R(1) = LD64(0x5f86688ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x2fefa12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_2fef980;
L_2fefa17:
    R(11) = (R(4)+0xa60ull);
    R(0) = R(3);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_2fefa40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_2fefa40:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a4371ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefa60; }
    goto L_2fefa4d;
L_2fefa4d:
    R(1) = 0x5f86688ull;
    R(4) -= 8; STS64(R(4), 0x2fefa59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x2_ = c->x[2]; 
    ST8(0x61a4371ull, 0x1ull);
    goto L_2fefa60;
L_2fefa60:
    R(0) = LD64(0x5f86688ull);
    x2_ = XLDS(0x53d6dccull, 4);
    x0_ = x2_;
    x_UNPCKLPS(&x0_, x2_);
    R(1) = LD64((R(0)+0xb8ull));
    XST((R(1)), x0_, 8);
    XST((R(1)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_2fefa90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_2fefa90:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0x58ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x84ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x8_ = x9_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x11_ = x10_;
    x_SHUFPS(&x11_, x10_, 255);
    x1_ = x10_;
    x0_ = x11_;
    x_SHUFPS(&x8_, x9_, 255);
    x_MULSS(&x0_, x9_);
    x5_ = x11_;
    x2_ = x11_;
    x12_ = x10_;
    x_MULSS(&x12_, x8_);
    x7_ = x10_;
    x_SHUFPS(&x7_, x10_, 170);
    x4_ = x10_;
    x_SHUFPS(&x4_, x10_, 85);
    x6_ = x9_;
    x_ADDSS(&x12_, x0_);
    x_SHUFPS(&x6_, x9_, 85);
    x0_ = x7_;
    x_MULSS(&x5_, x6_);
    x_MULSS(&x0_, x6_);
    x3_ = x9_;
    x_SHUFPS(&x3_, x9_, 170);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = x4_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x12_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x10_;
    x_MULSS(&x10_, x9_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x11_, x10_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x11_, x4_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x11_, x7_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SHUFPS(&x12_, x12_, 225);
    memcpy(&x12_, &x5_, 4);
    x_SHUFPS(&x12_, x12_, 198);
    memcpy(&x12_, &x2_, 4);
    x_SHUFPS(&x12_, x12_, 39);
    memcpy(&x12_, &x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_SHUFPS(&x12_, x12_, 57);
    XST((R(1)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_2fefc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_2fefc00:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4cull), 8);
    x4_ = XLD((R(2)+0x78ull), 8);
    x0_ = x1_;
    x3_ = XLD((R(2)+0x7cull), 4);
    x_ADDSS(&x4_, x1_);
    x2_ = XLD((R(2)+0x80ull), 4);
    x_ADDSS(&x2_, XLD((R(2)+0x54ull), 4));
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x3_, x0_);
    x_UNPCKLPS(&x4_, x3_);
    R(0) = R(1);
    XST((R(1)), x4_, 8);
    XST((R(1)+0x8ull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_2fefc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_2fefc50:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a436cull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_2fefc81; }
    goto L_2fefc62;
L_2fefc62:
    R(1) = 0x5f86688ull;
    R(4) -= 8; STS64(R(4), 0x2fefc6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x5f6b6c0ull;
    R(4) -= 8; STS64(R(4), 0x2fefc7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61a436cull, 0x1ull);
    goto L_2fefc81;
L_2fefc81:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xe8ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fefc91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_27c7360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x5f6b6c0ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefcb0; }
    goto L_2fefca1;
L_2fefca1:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fefca9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x5f6b6c0ull);
    goto L_2fefcb0;
L_2fefcb0:
    { uint64_t a_ = LD8(0x61a0ab5ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    R(0) = (uint32_t)(LD32((R(0)+0x30ull)));
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(3)+0x20ull), x0_, 16);
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_2fefcef; }
    goto L_2fefcdc;
L_2fefcdc:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2fefce8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61a0ab5ull, 0x1ull);
    goto L_2fefcef;
L_2fefcef:
    R(0) = LD64(0x5f5daa8ull);
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)+0x18ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    XST((R(3)+0x34ull), x0_, 8);
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64(0x5f86688ull);
    { uint64_t a_ = LD32((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefd2c; }
    goto L_2fefd1d;
L_2fefd1d:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x2fefd25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64(0x5f86688ull);
    goto L_2fefd2c;
L_2fefd2c:
    R(0) = LD64((R(0)+0xb8ull));
    R(8) = (uint32_t)(LD8(0x61a0ab7ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(3)+0x40ull), x0_, 8);
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefd65; }
    goto L_2fefd4f;
L_2fefd4f:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2fefd5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8(0x61a0ab7ull, (uint64_t)(uint8_t)R(8));
    goto L_2fefd65;
L_2fefd65:
    R(0) = LD64(0x5f5daa8ull);
    R(2) = (uint32_t)(LD8(0x61a0adcull));
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(3)+0x4cull), x0_, 8);
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefda9; }
    goto L_2fefd8d;
L_2fefd8d:
    R(1) = 0x5fa15e0ull;
    R(4) -= 8; STS64(R(4), 0x2fefd99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD8(0x61a0ab7ull));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8(0x61a0adcull, (uint64_t)(uint8_t)R(2));
    goto L_2fefda9;
L_2fefda9:
    R(0) = LD64(0x5fa15e0ull);
    ST32((R(3)+0x74ull), 0x3f800000ull);
    R(1) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(1)), 16);
    XST((R(3)+0x58ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefde7; }
    goto L_2fefdca;
L_2fefdca:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2fefdd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LD8(0x61a0adcull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8(0x61a0ab7ull, (uint64_t)(uint8_t)R(8));
    goto L_2fefde7;
L_2fefde7:
    R(0) = LD64(0x5f5daa8ull);
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(3)+0x78ull), x0_, 8);
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefe26; }
    goto L_2fefe0b;
L_2fefe0b:
    R(1) = 0x5fa15e0ull;
    R(4) -= 8; STS64(R(4), 0x2fefe17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD8(0x61a0ab7ull));
    ST8(0x61a0adcull, 0x1ull);
    goto L_2fefe26;
L_2fefe26:
    R(0) = LD64(0x5fa15e0ull);
    R(2) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(2)), 16);
    XST((R(3)+0x84ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefe56; }
    goto L_2fefe43;
L_2fefe43:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2fefe4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8(0x61a0ab7ull, 0x1ull);
    goto L_2fefe56;
L_2fefe56:
    R(0) = LD64(0x5f5daa8ull);
    ST32((R(3)+0x94ull), 0x0ull);
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XST((R(3)+0x68ull), x0_, 8);
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_2fefe90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_2fefe90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a436bull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_2fefebf; }
    goto L_2fefeac;
L_2fefeac:
    R(1) = 0x5f86688ull;
    R(4) -= 8; STS64(R(4), 0x2fefeb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a436bull, 0x1ull);
    goto L_2fefebf;
L_2fefebf:
    x0_ = XLD((R(3)+0x10ull), 4);
    x_ANDPS(&x0_, XLDS(0x53d6c60ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x53d6d18ull, 4)).f[0]);
    R(1) = LD64(0x5f86688ull);
    if (CC_A(&F)) { goto L_2feff04; }
    goto L_2fefedb;
L_2fefedb:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_2fefee9; }
    goto L_2fefee4;
L_2fefee4:
    R(4) -= 8; STS64(R(4), 0x2fefee9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2fefee9;
L_2fefee9:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x2fefef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_2fefa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    XST((R(7)), x0_, 16);
    goto L_2ff00e8;
L_2feff04:
    { uint64_t a_ = LD32((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x80ull), x8_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    if (CC_NE(&F)) { goto L_2feff43; }
    goto L_2feff3e;
L_2feff3e:
    R(4) -= 8; STS64(R(4), 0x2feff43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_26cb700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_2feff43;
L_2feff43:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x20ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x2feff53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_2fefa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8(0x61a0de3ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLD((R(3)+0x10ull), 4);
    x12_ = XLD((R(0)), 16);
    if (CC_NE(&F)) { goto L_2feff78; }
    goto L_2feff65;
L_2feff65:
    R(1) = 0x5f5daa8ull;
    R(4) -= 8; STS64(R(4), 0x2feff71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8(0x61a0de3ull, 0x1ull);
    goto L_2feff78;
L_2feff78:
    R(0) = LD64(0x5f5daa8ull);
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    x1_ = x6_;
    R(0) = LD64((R(0)+0xb8ull));
    x0_ = XLD((R(0)+0x48ull), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x50ull)));
    XSTS((R(4)+0x20ull), x0_, 8);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x2feffadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_50ce470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x12_;
    x10_ = x12_;
    x_SHUFPS(&x10_, x12_, 255);
    x8_ = x12_;
    x11_ = x10_;
    x_SHUFPS(&x8_, x12_, 85);
    x9_ = XLD((R(0)), 16);
    x4_ = x10_;
    x2_ = x10_;
    x_MULSS(&x11_, x9_);
    x5_ = x12_;
    x_SHUFPS(&x5_, x12_, 170);
    x6_ = x9_;
    x_SHUFPS(&x6_, x9_, 255);
    x1_ = x5_;
    x_MULSS(&x0_, x6_);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 170);
    x3_ = x9_;
    x_SHUFPS(&x3_, x9_, 85);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x3_);
    x0_ = x8_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x10_, x6_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x12_, x9_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x10_, x12_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x10_, x8_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x10_, x5_);
    x_SUBSS(&x2_, x0_);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x90ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    x_SHUFPS(&x11_, x11_, 225);
    memcpy(&x11_, &x4_, 4);
    x_SHUFPS(&x11_, x11_, 198);
    memcpy(&x11_, &x2_, 4);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x11_, &x10_, 4);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_SHUFPS(&x11_, x11_, 57);
    XST((R(7)), x11_, 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    goto L_2ff00e8;
L_2ff00e8:
    R(3) = LDS64((R(4)+0xc0ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
