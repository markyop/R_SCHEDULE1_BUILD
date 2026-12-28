#define LIFTED 1
#include "rt.h"
void F_14620f0(CPU* __restrict);
void F_14621f0(CPU* __restrict);
void F_1462290(CPU* __restrict);
void F_1467cb0(CPU* __restrict);
void F_1468020(CPU* __restrict);
void F_1468300(CPU* __restrict);
void F_14684a0(CPU* __restrict);
void F_1468850(CPU* __restrict);
void F_14688f0(CPU* __restrict);
void F_1468970(CPU* __restrict);
void F_1468ce0(CPU* __restrict);
void F_1468ee0(CPU* __restrict);
void F_14691b0(CPU* __restrict);
void F_1469240(CPU* __restrict);
void F_14693c0(CPU* __restrict);
void F_1469560(CPU* __restrict);
void F_14695b0(CPU* __restrict);
void F_14695c0(CPU* __restrict);
void F_1469610(CPU* __restrict);
void F_14697e0(CPU* __restrict);
void F_1469c90(CPU* __restrict);
void F_1469cc0(CPU* __restrict);
void F_1469cf0(CPU* __restrict);
void F_1469d20(CPU* __restrict);
void F_1469d50(CPU* __restrict);
void F_1469de0(CPU* __restrict);
void F_146a160(CPU* __restrict);
void F_146a1e0(CPU* __restrict);
void F_146ade0(CPU* __restrict);
void F_146aff0(CPU* __restrict);
void F_146b3e0(CPU* __restrict);
void F_146b5b0(CPU* __restrict);
void F_146b890(CPU* __restrict);
void F_146b980(CPU* __restrict);
void F_146bd50(CPU* __restrict);
void F_146ce00(CPU* __restrict);
void F_146d190(CPU* __restrict);
void F_146d760(CPU* __restrict);
void F_146da70(CPU* __restrict);
void F_146da80(CPU* __restrict);
void F_146dba0(CPU* __restrict);
void F_146dc40(CPU* __restrict);
void F_146dd10(CPU* __restrict);
void F_146ddd0(CPU* __restrict);
void F_146e050(CPU* __restrict);
void F_146e0e0(CPU* __restrict);
void F_146e2f0(CPU* __restrict);
void F_146e350(CPU* __restrict);
void F_1471380(CPU* __restrict);
void F_14721d0(CPU* __restrict);
void F_1472490(CPU* __restrict);
void F_14814f0(CPU* __restrict);
void F_1481590(CPU* __restrict);
void F_14817b0(CPU* __restrict);
void F_14819d0(CPU* __restrict);
void F_1481ea0(CPU* __restrict);
void F_14823e0(CPU* __restrict);
void F_1482a80(CPU* __restrict);
void F_1482e30(CPU* __restrict);
void F_1482f20(CPU* __restrict);
void F_1483130(CPU* __restrict);
void F_1483b10(CPU* __restrict);
void F_1483c10(CPU* __restrict);
void F_1483c70(CPU* __restrict);
void F_1483e30(CPU* __restrict);
void F_14840a0(CPU* __restrict);
void F_1484120(CPU* __restrict);
void F_14841c0(CPU* __restrict);
void F_1484240(CPU* __restrict);
void F_14842b0(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_600ce0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_601930(CPU* __restrict);
void F_601d30(CPU* __restrict);
void F_605a10(CPU* __restrict);
void F_605a20(CPU* __restrict);
void F_60b780(CPU* __restrict);
void F_7d3200(CPU* __restrict);
void F_7e6030(CPU* __restrict);
void F_7e6140(CPU* __restrict);
void F_7fe790(CPU* __restrict);
void F_7ff4b0(CPU* __restrict);
void F_806e10(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_84a470(CPU* __restrict);
void F_85a740(CPU* __restrict);
void F_89d0e0(CPU* __restrict);
void F_962140(CPU* __restrict);
void F_962310(CPU* __restrict);
void F_974160(CPU* __restrict);
void F_a7f0e0(CPU* __restrict);
void F_aa1ff0(CPU* __restrict);
void F_aa20d0(CPU* __restrict);
void F_aa2190(CPU* __restrict);
void F_ab8780(CPU* __restrict);
void F_aca000(CPU* __restrict);
void F_ad20c0(CPU* __restrict);
void F_ad6230(CPU* __restrict);
void F_ad62c0(CPU* __restrict);
void F_b0fe40(CPU* __restrict);
void F_b0ffa0(CPU* __restrict);
void F_b33270(CPU* __restrict);
void F_b62eb0(CPU* __restrict);
void F_b62f40(CPU* __restrict);
void F_bb9170(CPU* __restrict);

void F_1468020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1468020:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(3) = R(2);
    R(14) = R(1);
    R(4) -= 8; STS64(R(4), 0x1468037ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1467cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682f1; }
    goto L_146803f;
L_146803f:
    R(1) = LD64((R(14)+0x20ull));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(15));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1468060; }
    goto L_1468057;
L_1468057:
    R(7) = 0xffffffffffffffffull;
    goto L_1468073;
L_1468060:
    R(7) = LD64((R(14)+0x8ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_S(&F)) { goto L_1468073; }
    goto L_1468069;
L_1468069:
    { uint64_t a_ = LD64((R(14)+0x18ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14682c9; }
    goto L_1468073;
L_1468073:
    R(0) = LD64((R(14)));
    R(8) = (R(4)+0x68ull);
    R(2) = (R(4)+0x20ull);
    R(15) = LD64((R(0)));
    R(1) = R(15);
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x146808cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682e2; }
    goto L_1468094;
L_1468094:
    R(0) = LD64((R(14)+0x18ull));
    ST64((R(3)), R(0));
    goto L_146809b;
L_146809b:
    R(1) = LDS64((R(4)+0x20ull));
    goto L_14680a0;
L_14680a0:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14680ae; }
    goto L_14680a5;
L_14680a5:
    { uint64_t a_ = LD64((R(3))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468286; }
    goto L_14680ae;
L_14680ae:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14680bc; }
    goto L_14680b3;
L_14680b3:
    { uint64_t a_ = LD64((R(3))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468274; }
    goto L_14680bc;
L_14680bc:
    R(2) = LD64((R(3)));
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682d7; }
    goto L_14680ce;
L_14680ce:
    R(8) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14680d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682e2; }
    goto L_14680e2;
L_14680e2:
    if (CC_G(&F)) { goto L_14682dd; }
    goto L_14680e8;
L_14680e8:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14680fc; }
    goto L_14680ed;
L_14680ed:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682d0; }
    goto L_14680fc;
L_14680fc:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682dd; }
    goto L_146810d;
L_146810d:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x146811bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682e2; }
    goto L_1468127;
L_1468127:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14682d0; }
    goto L_1468130;
L_1468130:
    { uint64_t a_ = R(0), b_ = 0xf43b675ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468274; }
    goto L_146813c;
L_146813c:
    { uint64_t a_ = R(0), b_ = 0xc53bb6bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468274; }
    goto L_1468148;
L_1468148:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = LD64((R(3))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682d7; }
    goto L_1468160;
L_1468160:
    R(8) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x146816bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682e2; }
    goto L_1468174;
L_1468174:
    if (CC_G(&F)) { goto L_14682dd; }
    goto L_146817a;
L_146817a:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_146818e; }
    goto L_146817f;
L_146817f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682d0; }
    goto L_146818e;
L_146818e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682dd; }
    goto L_146819f;
L_146819f:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x14681adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682e2; }
    goto L_14681b6;
L_14681b6:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(2) = (uint32_t)(0x1ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14682d0; }
    goto L_14681d1;
L_14681d1:
    { uint64_t a_ = LD64((R(3))), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14681e5; }
    goto L_14681dc;
L_14681dc:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682d0; }
    goto L_14681e5;
L_14681e5:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14681e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146809b; }
    goto L_14681ee;
L_14681ee:
    R(2) = (R(1)+R(0));
    R(1) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_146821a; }
    goto L_14681fc;
L_14681fc:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_146822b; }
    goto L_1468201;
L_1468201:
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14682d0; }
    goto L_146820b;
L_146820b:
    { uint64_t a_ = R(5), b_ = 0x23ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14682d0; }
    goto L_1468215;
L_1468215:
    ST64((R(3)), R(7));
    goto L_1468286;
L_146821a:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468224; }
    goto L_146821f;
L_146821f:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146823f; }
    goto L_1468224;
L_1468224:
    { uint64_t a_ = R(2), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468270; }
    goto L_146822b;
L_146822b:
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146825d; }
    goto L_1468231;
L_1468231:
    { uint64_t a_ = R(5), b_ = 0x23ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468247; }
    goto L_1468237;
L_1468237:
    ST64((R(3)), R(2));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146823aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14680a0;
L_146823f:
    R(0) = R(1);
    ST64((R(3)), R(1));
    goto L_146827e;
L_1468247:
    R(9) = R(6);
    R(8) = R(3);
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1468300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14682e2;
L_146825d:
    R(9) = R(6);
    R(8) = R(3);
    R(2) = R(0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146826eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_14684a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_14682e2;
L_1468270:
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    goto L_14682dd;
L_1468274:
    { uint64_t a_ = LD64((R(14)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468286; }
    goto L_146827b;
L_146827b:
    R(0) = LD64((R(3)));
    goto L_146827e;
L_146827e:
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(14)+0x20ull), R(0));
    goto L_1468286;
L_1468286:
    R(0) = LD64((R(3)));
    ST64((R(14)+0x18ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14682c9; }
    goto L_1468295;
L_1468295:
    R(1) = R(0);
    R(0) = LD64((R(14)+0x30ull));
    R(1) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14682a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = LDS64((R(4)+0x20ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14682c9; }
    goto L_14682b4;
L_14682b4:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14682c2; }
    goto L_14682b9;
L_14682b9:
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14682c9; }
    goto L_14682c2;
L_14682c2:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_14682e2;
L_14682c9:
    R(0) = (uint32_t)(0x1ull);
    goto L_14682e2;
L_14682d0:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_14682e2;
L_14682d7:
    ST32((R(6)), 0x1ull);
    goto L_14682dd;
L_14682dd:
    R(0) = (uint32_t)(0xfffffffdull);
    goto L_14682e2;
L_14682e2:
    R(7) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_14682f1;
L_14682f1:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1468300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1468300:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(8);
    R(12) = LD64((R(8)));
    R(5) = R(2);
    R(15) = R(1);
    R(8) = (R(4)+0x78ull);
    R(6) = R(9);
    R(14) = LD64((R(0)));
    R(7) = (R(12)+R(2));
    R(1) = R(14);
    R(2) = (R(4)+0x80ull);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x146833eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468487; }
    goto L_1468346;
L_1468346:
    R(2) = LD64((R(3)));
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146847c; }
    goto L_1468358;
L_1468358:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468363ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468487; }
    goto L_146836c;
L_146836c:
    if (CC_G(&F)) { goto L_1468482; }
    goto L_1468372;
L_1468372:
    R(2) = LD64((R(3)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468468; }
    goto L_1468384;
L_1468384:
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468482; }
    goto L_146838f;
L_146838f:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146839aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468487; }
    goto L_14683a3;
L_14683a3:
    if (CC_E(&F)) { goto L_1468468; }
    goto L_14683a9;
L_14683a9:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468468; }
    goto L_14683bf;
L_14683bf:
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14683d4; }
    goto L_14683c9;
L_14683c9:
    ST32((R(6)), 0x2ull);
    goto L_1468482;
L_14683d4:
    R(8) = (R(2)+0x1ull);
    ST64((R(3)), R(2));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468468; }
    goto L_14683e4;
L_14683e4:
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146847c; }
    goto L_14683ed;
L_14683ed:
    R(0) = LD64((R(14)));
    R(9) = (R(4)+0x70ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1468400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1468419; }
    goto L_1468404;
L_1468404:
    ST32((R(6)), 0x1ull);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1468419:
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    { uint64_t a_ = LD64((R(3))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468468; }
    goto L_1468421;
L_1468421:
    { uint64_t a_ = LDS8((R(4)+0x70ull)), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468435; }
    goto L_1468428;
L_1468428:
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1468435; }
    goto L_146842f;
L_146842f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(6)), (uint64_t)(uint32_t)R(7));
    goto L_1468482;
L_1468435:
    R(9) = R(5);
    STS64((R(4)+0x20ull), 0x0ull);
    R(8) = R(12);
    R(2) = (uint32_t)(0x23ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1468451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1468ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468487; }
    goto L_1468455;
L_1468455:
    ST64((R(15)+0x18ull), R(7));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1468468:
    R(0) = (uint32_t)(0xfffffffeull);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146847c:
    ST32((R(6)), 0x1ull);
    goto L_1468482;
L_1468482:
    R(0) = (uint32_t)(0xfffffffdull);
    goto L_1468487;
L_1468487:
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14684a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14684a0:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)));
    R(3) = R(8);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (R(4)+0x38ull);
    R(7) = R(2);
    R(6) = R(1);
    R(15) = R(9);
    R(13) = (R(0)+R(2));
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x40ull);
    R(12) = LD64((R(0)));
    R(1) = R(12);
    R(0) = LD64((R(12)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14684e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_146880c; }
    goto L_14684f1;
L_14684f1:
    R(0) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0xb8ull), R(5));
    STS64((R(4)+0x60ull), R(14));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468511; }
    goto L_1468508;
L_1468508:
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14686d6; }
    goto L_1468511;
L_1468511:
    { uint64_t a_ = R(13), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146881c; }
    goto L_146851c;
L_146851c:
    R(0) = LD64((R(3)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14687d8; }
    goto L_146852a;
L_146852a:
    goto L_1468530;
L_1468530:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146883d; }
    goto L_146853e;
L_146853e:
    R(2) = LD64((R(3)));
    R(8) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x146854cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_1468555;
L_1468555:
    if (CC_G(&F)) { goto L_1468844; }
    goto L_146855b;
L_146855b:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(0) = LD64((R(3)));
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14686d6; }
    goto L_146856e;
L_146856e:
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468844; }
    goto L_146857d;
L_146857d:
    R(8) = R(15);
    R(2) = R(0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x146858bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_1468597;
L_1468597:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14686d6; }
    goto L_14685a0;
L_14685a0:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    { uint64_t a_ = LD64((R(3))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    R(1) = (R(2)+0x1ull);
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146883d; }
    goto L_14685b8;
L_14685b8:
    R(8) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x14685c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_14685cc;
L_14685cc:
    if (CC_G(&F)) { goto L_1468844; }
    goto L_14685d2;
L_14685d2:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(0) = LD64((R(3)));
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14686d6; }
    goto L_14685e5;
L_14685e5:
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468844; }
    goto L_14685f4;
L_14685f4:
    R(8) = R(15);
    R(2) = R(0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1468602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_146860e;
L_146860e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(6) = LD64((R(3)));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14686d6; }
    goto L_1468620;
L_1468620:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14687c4; }
    goto L_1468629;
L_1468629:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14686d6; }
    goto L_1468640;
L_1468640:
    { uint64_t a_ = R(5), b_ = 0x35a2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14686bb; }
    goto L_1468649;
L_1468649:
    R(0) = LD64((R(12)));
    R(9) = (R(4)+0xb0ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(6);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1468663ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_146866b;
L_146866b:
    R(7) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0xb0ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14686b6; }
    goto L_1468681;
L_1468681:
    R(0) = LD64((R(12)));
    R(9) = (R(4)+0x30ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(6);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1468698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_14686a0;
L_14686a0:
    R(0) = (uint32_t)(LDS8((R(4)+0x30ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14686b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1468681; }
    goto L_14686b6;
L_14686b6:
    R(0) = LD64((R(3)));
    goto L_14686c7;
L_14686bb:
    R(0) = R(6);
    R(6) = R(7);
    { uint64_t a_ = R(5), b_ = 0x21ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14686e0; }
    goto L_14686c7;
L_14686c7:
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14687c4; }
    goto L_14686d6;
L_14686d6:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_14687ff;
L_14686e0:
    R(7) = (R(0)+R(14));
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14686e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_14686e9;
L_14686e9:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146883d; }
    goto L_14686f7;
L_14686f7:
    R(2) = LD64((R(3)));
    R(8) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1468705ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_146870e;
L_146870e:
    if (CC_G(&F)) { goto L_1468844; }
    goto L_1468714;
L_1468714:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    R(0) = LD64((R(3)));
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468721ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_1468723;
L_1468723:
    R(1) = (R(2)+R(0));
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468844; }
    goto L_1468732;
L_1468732:
    R(8) = R(15);
    R(2) = R(0);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1468740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14687ff; }
    goto L_1468749;
L_1468749:
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468749ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_146874b;
L_146874b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(15))));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146875bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_1468761;
L_1468761:
    R(1) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146882f; }
    goto L_146876f;
L_146876f:
    ST64((R(3)), R(2));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468775ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_146877b;
L_146877b:
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146883d; }
    goto L_1468788;
L_1468788:
    R(0) = LD64((R(12)));
    R(9) = (R(4)+0x31ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x146879cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468826; }
    goto L_14687a4;
L_14687a4:
    { uint64_t a_ = LD64((R(3))), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)), r_);
    }
    { uint64_t a_ = LD64((R(3))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14687aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14686d6; }
    goto L_14687b0;
L_14687b0:
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14687be; }
    goto L_14687b7;
L_14687b7:
    { uint64_t a_ = R(7), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146881a; }
    goto L_14687be;
L_14687be:
    ST64((R(3)), R(7));
    R(7) = R(6);
    goto L_14687c4;
L_14687c4:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14687caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1468530; }
    goto L_14687d0;
L_14687d0:
    R(6) = LDS64((R(4)+0xa0ull));
    goto L_14687d8;
L_14687d8:
    R(9) = LDS64((R(4)+0xa8ull));
    R(2) = (uint32_t)(0x20ull);
    R(8) = LDS64((R(4)+0x50ull));
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x14687f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1468ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14687ff; }
    goto L_14687fb;
L_14687fb:
    ST64((R(6)+0x18ull), R(13));
    goto L_14687ff;
L_14687ff:
    R(5) = LDS64((R(4)+0xb8ull));
    R(14) = LDS64((R(4)+0x60ull));
    goto L_146880c;
L_146880c:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146881a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_146881c;
L_146881c:
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0xfffffffdull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468824ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14687ff;
L_1468826:
    ST32((R(15)), 0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146882dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14687ff;
L_146882f:
    ST32((R(15)), 0x2ull);
    R(0) = (uint32_t)(0xfffffffdull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146883bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14687ff;
L_146883d:
    ST32((R(15)), 0x1ull);
    goto L_1468844;
L_1468844:
    R(0) = (uint32_t)(0xfffffffdull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468849ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14687ff;
}

void F_1468850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1468850:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x10ull));
    R(0) = 0x1e293e8ull;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(1) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)((R(5)+0x40ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((R(5)+0xcull));
    R(8) = (uint32_t)((R(5)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x146889dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14688d0; }
    goto L_14688a2;
L_14688a2:
    ST64((R(0)), R(7));
    ST64((R(0)+0x8ull), R(3));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), 0xffffffffffffffffull);
    ST64((R(0)+0x28ull), 0xffffffffffffffffull);
    ST64((R(0)+0x30ull), R(5));
    ST32((R(0)+0x38ull), (uint64_t)(uint32_t)R(5));
    ST32((R(0)+0x3cull), 0xffffffffull);
    goto L_14688d3;
L_14688d0:
    R(0) = R(5);
    goto L_14688d3;
L_14688d3:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_14688f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_14688f0:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x3cull)));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_146895b; }
    goto L_1468901;
L_1468901:
    STS64((R(4)+0x40ull), R(3));
    R(3) = LD64((R(1)+0x30ull));
    STS64((R(4)+0x48ull), R(7));
    R(7) = (R(3)+R(0)*8);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146893b; }
    goto L_1468918;
L_1468918:
    goto L_1468920;
L_1468920:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468936; }
    goto L_146892c;
L_146892c:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1468936ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1468936;
L_1468936:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1468939ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1468920; }
    goto L_146893b;
L_146893b:
    R(2) = LD64((R(6)+0x30ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1468951ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(7) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_146895b;
L_146895b:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1468970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1468970:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)));
    R(3) = R(8);
    R(5) = R(2);
    R(8) = (R(4)+0x50ull);
    R(7) = R(1);
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(6) = R(9);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14689a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_14689ac;
L_14689ac:
    R(1) = LD64((R(7)+0x10ull));
    R(0) = LDS64((R(4)+0x20ull));
    R(2) = (R(1)+R(5));
    ST64((R(3)), R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14689ca; }
    goto L_14689c1;
L_14689c1:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468cb1; }
    goto L_14689ca;
L_14689ca:
    R(0) = LD64((R(7)+0x18ull));
    R(7) = 0xffffffffffffffffull;
    R(5) = R(7);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14689e1; }
    goto L_14689dd;
L_14689dd:
    R(5) = (R(0)+R(1));
    goto L_14689e1;
L_14689e1:
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb5; }
    goto L_14689f0;
L_14689f0:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x14689fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468a04;
L_1468a04:
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468a0a;
L_1468a0a:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468a1e; }
    goto L_1468a0f;
L_1468a0f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468a1e;
L_1468a1e:
    R(1) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468a37; }
    goto L_1468a28;
L_1468a28:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb1; }
    goto L_1468a37;
L_1468a37:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468a48;
L_1468a48:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468a5f;
L_1468a5f:
    { uint64_t a_ = R(0), b_ = 0xf43b675ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468a6e; }
    goto L_1468a67;
L_1468a67:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1468cc0;
L_1468a6e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb5; }
    goto L_1468a86;
L_1468a86:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468a91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468a9a;
L_1468a9a:
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468aa0;
L_1468aa0:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468ab4; }
    goto L_1468aa5;
L_1468aa5:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468ab4;
L_1468ab4:
    R(1) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468acd; }
    goto L_1468abe;
L_1468abe:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb1; }
    goto L_1468acd;
L_1468acd:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468ade;
L_1468ade:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468aecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468af8;
L_1468af8:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468cb1; }
    goto L_1468b01;
L_1468b01:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD64((R(3))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(8) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468b42; }
    goto L_1468b1d;
L_1468b1d:
    R(7) = (R(8)+R(2));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468b2f; }
    goto L_1468b26;
L_1468b26:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468b2f;
L_1468b2f:
    R(0) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468b42; }
    goto L_1468b39;
L_1468b39:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb1; }
    goto L_1468b42;
L_1468b42:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468b50; }
    goto L_1468b47;
L_1468b47:
    { uint64_t a_ = LD64((R(3))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468cb1; }
    goto L_1468b50;
L_1468b50:
    R(2) = LD64((R(3)));
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb5; }
    goto L_1468b62;
L_1468b62:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468b76;
L_1468b76:
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468b7c;
L_1468b7c:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468b90; }
    goto L_1468b81;
L_1468b81:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468b90;
L_1468b90:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468ba1;
L_1468ba1:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468bafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468bbb;
L_1468bbb:
    { uint64_t a_ = R(0), b_ = 0xf43b675ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468cb1; }
    goto L_1468bc7;
L_1468bc7:
    { uint64_t a_ = R(0), b_ = 0xc53bb6bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468cb1; }
    goto L_1468bd3;
L_1468bd3:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = LD64((R(3))), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468bea; }
    goto L_1468be1;
L_1468be1:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1468caa; }
    goto L_1468bea;
L_1468bea:
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cb5; }
    goto L_1468bf9;
L_1468bf9:
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468c04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14621f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468c0d;
L_1468c0d:
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468c13;
L_1468c13:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468c27; }
    goto L_1468c18;
L_1468c18:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468c27;
L_1468c27:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = R(0), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468cbb; }
    goto L_1468c38;
L_1468c38:
    R(2) = LD64((R(3)));
    R(8) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468c46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468cc0; }
    goto L_1468c4e;
L_1468c4e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    { uint64_t a_ = LD64((R(3))), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)), r_);
    }
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468c61; }
    goto L_1468c5c;
L_1468c5c:
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468c61;
L_1468c61:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1468c64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1468b42; }
    goto L_1468c6a;
L_1468c6a:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)0x7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468caa; }
    goto L_1468c7d;
L_1468c7d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1468c8b; }
    goto L_1468c82;
L_1468c82:
    R(0) = (R(8)+R(2));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1468caa; }
    goto L_1468c8b;
L_1468c8b:
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468ca3; }
    goto L_1468c91;
L_1468c91:
    { uint64_t a_ = R(5), b_ = 0x23ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468ca3; }
    goto L_1468c97;
L_1468c97:
    R(0) = (R(8)+R(2));
    ST64((R(3)), R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x1468c9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_1468b42;
L_1468ca3:
    R(0) = (uint32_t)(0x1ull);
    goto L_1468cc0;
L_1468caa:
    R(0) = (uint32_t)(0xfffffffeull);
    goto L_1468cc0;
L_1468cb1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1468cc0;
L_1468cb5:
    ST32((R(6)), 0x1ull);
    goto L_1468cbb;
L_1468cbb:
    R(0) = (uint32_t)(0xfffffffdull);
    goto L_1468cc0;
L_1468cc0:
    R(3) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x60ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1468ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1468ce0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(9);
    R(15) = R(8);
    R(6) = R(2);
    R(3) = R(1);
    R(13) = (R(7)+0xffffffffffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1468d4f; }
    goto L_1468d0f;
L_1468d0f:
    ST32((R(1)+0x38ull), 0x400ull);
    R(9) = (uint32_t)((R(7)+0xcull));
    R(1) = 0x1e293d0ull;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x28ull), R(1));
    R(8) = (uint32_t)((R(7)+0x10ull));
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x2000ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1468d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x30ull), R(0));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(7));
    goto L_1468df6;
L_1468d4f:
    R(1) = (uint32_t)(LD32((R(1)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1468df6; }
    goto L_1468d5a;
L_1468d5a:
    R(5) = (uint32_t)((R(1)+R(1)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)(0xcull);
    R(0) = (uint32_t)(0x8ull);
    STS64((R(4)+0x70ull), R(12));
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)((R(9)+0x4ull));
    if (CC_O(&F)) {
    R(0) = R(13);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    R(1) = 0x1e293d0ull;
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1468daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    R(12) = R(0);
    R(0) = LD64((R(3)+0x30ull));
    R(2) = R(12);
    R(8) = (R(0)+R(1)*8);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468dd4; }
    goto L_1468dc1;
L_1468dc1:
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(1));
    R(2) = (R(2)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1468dd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1468dc1; }
    goto L_1468dd4;
L_1468dd4:
    R(2) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1468deaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x30ull), R(12));
    R(12) = LDS64((R(4)+0x70ull));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(5));
    goto L_1468df6;
L_1468df6:
    { uint64_t a_ = R(6), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468e17; }
    goto L_1468dfc;
L_1468dfc:
    R(9) = LDS64((R(4)+0x90ull));
    R(8) = R(14);
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1468e12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1468ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1468ec3;
L_1468e17:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (uint32_t)(0x50ull);
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffbcull));
    R(6) = (R(0)+R(5)*8);
    R(0) = 0x1e293e8ull;
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffc0ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1468e50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468ebb; }
    goto L_1468e55;
L_1468e55:
    ST64((R(0)+0x8ull), R(3));
    R(1) = 0x1f08e60ull;
    ST64((R(0)), R(1));
    R(1) = (R(0)+0x18ull);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x18ull), R(15));
    ST64((R(0)+0x20ull), R(14));
    ST64((R(0)+0x28ull), R(7));
    ST16((R(0)+0x30ull), (uint64_t)(uint16_t)R(13));
    ST8((R(0)+0x32ull), (uint64_t)(uint8_t)R(7));
    ST64((R(0)+0x38ull), R(7));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(13));
    ST64((R(0)+0x48ull), R(7));
    ST64((R(6)), R(0));
    R(2) = LD64((R(0)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1468e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14697e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468ea2; }
    goto L_1468e9d;
L_1468e9d:
    { uint64_t a_ = LD32((R(3)+0x3cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x3cull), r_);
    }
    goto L_1468ec1;
L_1468ea2:
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1468eb4; }
    goto L_1468eaa;
L_1468eaa:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1468eb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1468eb4;
L_1468eb4:
    ST64((R(6)), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1468ec1;
L_1468ebb:
    ST64((R(6)), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1468ec1;
L_1468ec1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1468ec3;
L_1468ec3:
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0x80ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1468ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1468ee0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(5) = R(1);
    R(1) = 0xffffffffffffffffull;
    STS64((R(4)+0x58ull), 0x1ull);
    R(14) = R(2);
    STS64((R(4)+0x60ull), 0x0ull);
    STS64((R(4)+0x68ull), R(1));
    R(12) = R(1);
    R(15) = LD64((R(0)));
    R(13) = R(1);
    R(0) = (R(2)+R(8));
    STS64((R(4)+0x50ull), R(1));
    STS64((R(4)+0x70ull), R(0));
    R(6) = R(1);
    STS64((R(4)+0x48ull), R(1));
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146909a; }
    goto L_1468f4f;
L_1468f4f:
    goto L_1468f50;
L_1468f50:
    R(8) = (R(4)+0x40ull);
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1468f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = R(0);
    R(8) = (R(4)+0x40ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    R(1) = R(15);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1468f7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = R(0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x21ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468fa2; }
    goto L_1468f8c;
L_1468f8c:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(14);
    if (CC_NS(&F)) {
    R(0) = R(12);
    }
    if (CC_S(&F)) {
    R(13) = R(5);
    }
    R(12) = R(0);
    goto L_1469084;
L_1468fa2:
    { uint64_t a_ = R(3), b_ = 0x35a1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468fcb; }
    goto L_1468fab;
L_1468fab:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = R(14);
    if (CC_NS(&F)) {
    R(0) = R(6);
    }
    if (CC_S(&F)) {
    R(7) = R(5);
    }
    STS64((R(4)+0x48ull), R(7));
    R(6) = R(0);
    STS64((R(4)+0x50ull), R(0));
    goto L_1469084;
L_1468fcb:
    { uint64_t a_ = R(3), b_ = 0x1bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1468fe9; }
    goto L_1468fd1;
L_1468fd1:
    R(8) = R(5);
    R(2) = R(14);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1468fdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1462290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS64((R(4)+0x68ull), R(0));
    goto L_1469084;
L_1468fe9:
    { uint64_t a_ = R(3), b_ = 0x7bull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469084; }
    goto L_1468ff3;
L_1468ff3:
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0xd8ull);
    R(8) = (uint32_t)((R(3)+0xffffffffffffff86ull));
    R(2) = R(14);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x146900aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469190; }
    goto L_1469012;
L_1469012:
    R(3) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0xd8ull)));
    R(6) = (R(14)+0x1ull);
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1469069; }
    goto L_1469028;
L_1469028:
    goto L_1469030;
L_1469030:
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0xe0ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(6);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1469049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469190; }
    goto L_1469051;
L_1469051:
    R(0) = (uint32_t)(LDS8((R(4)+0xe0ull)));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469067ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469030; }
    goto L_1469069;
L_1469069:
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146907f; }
    goto L_1469078;
L_1469078:
    STS64((R(4)+0x58ull), R(3));
    goto L_1469084;
L_146907f:
    STS64((R(4)+0x60ull), R(3));
    goto L_1469084;
L_1469084:
    { uint64_t a_ = R(14), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146908cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1468f50; }
    goto L_1469092;
L_1469092:
    R(5) = LDS64((R(4)+0xd0ull));
    goto L_146909a;
L_146909a:
    R(0) = LD64((R(5)+0x30ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x3cull)));
    R(2) = (uint32_t)(0x90ull);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((R(14)+0xcull));
    R(3) = (R(0)+R(7)*8);
    R(0) = 0x1e293e8ull;
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((R(14)+0x10ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x14690d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146918d; }
    goto L_14690e1;
L_14690e1:
    R(1) = 0x1f08e48ull;
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)), R(1));
    R(1) = 0xffffffffffffffffull;
    ST16((R(0)+0x30ull), (uint64_t)(uint16_t)R(1));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xe8ull));
    ST64((R(0)+0x48ull), R(1));
    R(1) = LDS64((R(4)+0x48ull));
    ST64((R(0)+0x58ull), R(1));
    R(1) = LDS64((R(4)+0x58ull));
    ST64((R(0)+0x78ull), R(1));
    R(1) = LDS64((R(4)+0x60ull));
    ST64((R(0)+0x80ull), R(1));
    R(1) = LDS64((R(4)+0x68ull));
    ST64((R(0)+0x88ull), R(1));
    R(1) = R(0);
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+0x18ull), R(12));
    ST64((R(0)+0x20ull), R(13));
    ST64((R(0)+0x28ull), R(14));
    ST8((R(0)+0x32ull), (uint64_t)(uint8_t)R(14));
    ST64((R(0)+0x38ull), R(14));
    ST64((R(0)+0x50ull), R(6));
    ST64((R(0)+0x60ull), R(14));
    ST64((R(0)+0x68ull), R(14));
    ST32((R(0)+0x70ull), (uint64_t)(uint32_t)R(14));
    ST8((R(0)+0x74ull), (uint64_t)(uint8_t)R(14));
    ST64((R(3)), R(0));
    R(4) -= 8; STS64(R(4), 0x1469169ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1469610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469174; }
    goto L_146916f;
L_146916f:
    { uint64_t a_ = LD32((R(5)+0x3cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x3cull), r_);
    }
    goto L_1469197;
L_1469174:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469186; }
    goto L_146917c;
L_146917c:
    R(0) = LD64((R(1)));
    R(2) = (uint32_t)(0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1469186ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1469186;
L_1469186:
    ST64((R(3)), R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1469197;
L_146918d:
    ST64((R(3)), R(14));
    goto L_1469190;
L_1469190:
    R(0) = 0xffffffffffffffffull;
    goto L_1469197;
L_1469197:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14691b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_14691b0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    R(3) = R(8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(6) = R(1);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_146921a; }
    goto L_14691d5;
L_14691d5:
    R(8) = (R(4)+0x30ull);
    R(2) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x14691e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1468020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_14691ff; }
    goto L_14691e8;
L_14691e8:
    ST64((R(3)), 0x0ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_14691ff:
    if (CC_LE(&F)) { goto L_146921a; }
    goto L_1469201;
L_1469201:
    ST64((R(3)), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_146921a:
    R(0) = LD64((R(6)+0x30ull));
    R(6) = LDS64((R(4)+0x48ull));
    R(1) = LD64((R(0)+R(7)*8));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)), R(1));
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

void F_1469240(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1469240:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = (R(2)+0x90ull);
    R(5) = R(8);
    R(13) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_146926f; }
    goto L_1469261;
L_1469261:
    R(0) = R(12);
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146926f:
    STS64((R(4)+0x88ull), R(6));
    STS64((R(4)+0x50ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x48ull), R(14));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x40ull), R(15));
    goto L_1469290;
L_1469290:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_14692b8; }
    goto L_1469295;
L_1469295:
    R(8) = (R(4)+0x80ull);
    R(1) = R(3);
    R(2) = (R(4)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x14692aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1468020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469392; }
    goto L_14692b2;
L_14692b2:
    if (CC_S(&F)) { goto L_1469389; }
    goto L_14692b8;
L_14692b8:
    R(0) = LD64((R(3)+0x30ull));
    R(14) = LD64((R(6)+R(0)));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14692c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(15) = R(0);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = LD64((R(15)+0x10ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14692de; }
    goto L_14692d6;
L_14692d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14692dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469290;
L_14692de:
    R(0) = LD64((R(13)));
    R(2) = R(14);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14692ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469341; }
    goto L_14692ef;
L_14692ef:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_146938d; }
    goto L_14692f8;
L_14692f8:
    R(8) = (R(4)+0x98ull);
    R(1) = R(3);
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x146930dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1467cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    if (CC_S(&F)) { goto L_1469317; }
    goto L_1469313;
L_1469313:
    R(0) = LD64((R(3)+0x28ull));
    goto L_1469317;
L_1469317:
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(15)+0x18ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x78ull));
    R(0) = LD64((R(1)+0x28ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469392; }
    goto L_1469333;
L_1469333:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(12) = R(14);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146933cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469290;
L_1469341:
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_146937e; }
    goto L_1469346;
L_1469346:
    R(8) = (R(4)+0x20ull);
    R(1) = R(3);
    R(2) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1469358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1467cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    if (CC_S(&F)) { goto L_1469362; }
    goto L_146935e;
L_146935e:
    R(0) = LD64((R(3)+0x28ull));
    goto L_1469362;
L_1469362:
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(15)+0x18ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x78ull));
    R(0) = LD64((R(1)+0x28ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469392; }
    goto L_146937e;
L_146937e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469384ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469290;
L_1469389:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1469395;
L_146938d:
    R(0) = R(14);
    goto L_1469395;
L_1469392:
    R(0) = R(12);
    goto L_1469395;
L_1469395:
    R(14) = LDS64((R(4)+0x48ull));
    R(15) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x88ull));
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_14693c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_14693c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(8)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = R(8);
    R(12) = LD64((R(2)+0x18ull));
    R(3) = R(1);
    if (CC_LE(&F)) { goto L_146946f; }
    goto L_14693e4;
L_14693e4:
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    R(7) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1469412; }
    goto L_14693f0;
L_14693f0:
    R(8) = (R(4)+0x78ull);
    R(1) = R(3);
    R(2) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1469405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1468020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469526; }
    goto L_146940d;
L_146940d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469410ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_14693f0; }
    goto L_1469412;
L_1469412:
    R(0) = LD64((R(3)+0x30ull));
    R(7) = LD64((R(0)+R(6)*8+0xfffffffffffffff8ull));
    R(1) = R(7);
    R(0) = LD64((R(7)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1469424ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(15)));
    R(6) = R(0);
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146946f; }
    goto L_1469430;
L_1469430:
    R(8) = (R(4)+0x78ull);
    R(1) = R(3);
    R(2) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1469445ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1467cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469450; }
    goto L_146944c;
L_146944c:
    R(2) = LD64((R(3)+0x28ull));
    goto L_1469450;
L_1469450:
    R(1) = (uint64_t)(int64_t)(int16_t)(LD16((R(6)+0x18ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146946f; }
    goto L_146945d;
L_146945d:
    R(0) = R(7);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146946f:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1469473;
L_1469473:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1469495; }
    goto L_1469478;
L_1469478:
    R(8) = (R(4)+0x78ull);
    R(1) = R(3);
    R(2) = (R(4)+0x88ull);
    R(4) -= 8; STS64(R(4), 0x146948dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1468020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469526; }
    goto L_1469495;
L_1469495:
    R(0) = LD64((R(3)+0x30ull));
    R(14) = LD64((R(6)+R(0)));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x14694a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(15)));
    R(5) = R(0);
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14694ba; }
    goto L_14694b2;
L_14694b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14694b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469473;
L_14694ba:
    R(8) = (R(4)+0x80ull);
    R(1) = R(3);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x14694cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1467cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_14694da; }
    goto L_14694d6;
L_14694d6:
    R(1) = LD64((R(3)+0x28ull));
    goto L_14694da;
L_14694da:
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(5)+0x18ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_14694ef; }
    goto L_14694e7;
L_14694e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x14694edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469473;
L_14694ef:
    if (CC_G(&F)) { goto L_1469526; }
    goto L_14694f1;
L_14694f1:
    R(2) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469526; }
    goto L_14694f8;
L_14694f8:
    R(0) = LD64((R(3)));
    R(1) = LD64((R(0)+0x80ull));
    R(0) = LD64((R(1)+0x28ull));
    R(8) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469526; }
    goto L_146950f;
L_146950f:
    goto L_1469510;
L_1469510:
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469521; }
    goto L_146951c;
L_146951c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469537; }
    goto L_1469521;
L_1469521:
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469524ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469510; }
    goto L_1469526;
L_1469526:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1469537:
    R(2) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146954a; }
    goto L_146953f;
L_146953f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469542ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469526; }
    goto L_1469544;
L_1469544:
    { uint64_t a_ = LD8((R(5)+0x1aull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469548ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469526; }
    goto L_146954a;
L_146954a:
    R(0) = R(14);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1469560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1469560:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(2) = LD64((R(1)+0x38ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x1469585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1ee3a60ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_14695a1; }
    goto L_1469594;
L_1469594:
    R(2) = (uint32_t)(0x50ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x14695a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_14695a1;
L_14695a1:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_14695b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_14695b0:
    R(0) = (R(1)+0x18ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_14695c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_14695c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(2) = LD64((R(1)+0x38ull));
    R(8) = (uint32_t)(0xcull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x14695e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = 0x1ee3a60ull;
    ST64((R(7)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469601; }
    goto L_14695f4;
L_14695f4:
    R(2) = (uint32_t)(0x90ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1469601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1469601;
L_1469601:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1469610(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_1469610:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1469626ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14697e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_14697ce; }
    goto L_146962e;
L_146962e:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146979b; }
    goto L_146963b;
L_146963b:
    STS64((R(4)+0x48ull), R(5));
    R(5) = LD64((R(0)));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469796; }
    goto L_146964c;
L_146964c:
    STS64((R(4)+0x50ull), R(6));
    R(6) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469791; }
    goto L_146965e;
L_146965e:
    R(0) = LD64((R(3)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469791; }
    goto L_146966b;
L_146966b:
    R(5) = LD64((R(5)));
    R(8) = (R(4)+0x40ull);
    R(1) = R(5);
    STS64((R(4)+0x28ull), R(7));
    R(2) = R(6);
    R(7) = (R(0)+R(6));
    R(4) -= 8; STS64(R(4), 0x1469688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0x26ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146978c; }
    goto L_1469692;
L_1469692:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146978c; }
    goto L_14696a3;
L_14696a3:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14696b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146978c; }
    goto L_14696c4;
L_14696c4:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14696d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0x6eull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146978c; }
    goto L_14696de;
L_14696de:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146978c; }
    goto L_14696ef;
L_14696ef:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x14696ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x60ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146978c; }
    goto L_146970c;
L_146970c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146978c; }
    goto L_1469719;
L_1469719:
    R(8) = (uint32_t)(0x1ull);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x146972full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1462290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = R(0);
    R(2) = R(6);
    R(1) = R(5);
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x1469743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1462290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(0), b_ = 0xa5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469787; }
    goto L_146974b;
L_146974b:
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469787; }
    goto L_1469753;
L_1469753:
    R(8) = (R(4)+0x40ull);
    R(2) = R(6);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1469763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(3)+0x68ull), R(6));
    { uint64_t a_ = R(7), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469787; }
    goto L_146977b;
L_146977b:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469787; }
    goto L_1469780;
L_1469780:
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    ST8((R(3)+0x74ull), 0x1ull);
    goto L_1469787;
L_1469787:
    R(14) = LDS64((R(4)+0x20ull));
    goto L_146978c;
L_146978c:
    R(7) = LDS64((R(4)+0x28ull));
    goto L_1469791;
L_1469791:
    R(6) = LDS64((R(4)+0x50ull));
    goto L_1469796;
L_1469796:
    R(5) = LDS64((R(4)+0x48ull));
    goto L_146979b;
L_146979b:
    { uint64_t a_ = LD64((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_14697b0; }
    goto L_14697a2;
L_14697a2:
    { uint64_t a_ = LD64((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_14697b0; }
    goto L_14697ac;
L_14697ac:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_14697b2;
L_14697b0:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_14697b2;
L_14697b2:
    R(1) = (uint32_t)(LD8((R(3)+0x32ull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x80ull, r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7full, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(3)+0x32ull), (uint64_t)(uint8_t)R(1));
    goto L_14697ce;
L_14697ce:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_14697e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_14697e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469c75; }
    goto L_14697fb;
L_14697fb:
    R(15) = LD64((R(2)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469c75; }
    goto L_1469807;
L_1469807:
    R(15) = LD64((R(15)));
    R(8) = (R(0)+0x20ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(3));
    R(3) = LD64((R(1)));
    ST64((R(0)+0xffffffffffffffe0ull), R(5));
    R(2) = R(3);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    R(7) = LD64((R(1)+0x8ull));
    R(1) = R(15);
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(4) -= 8; STS64(R(4), 0x146983bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(12)+0x10ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1469c6b; }
    goto L_1469849;
L_1469849:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x88ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_146985d;
L_146985d:
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1469c6b; }
    goto L_146986d;
L_146986d:
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0x78ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1469883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469c6b; }
    goto L_146988b;
L_146988b:
    R(0) = LD64((R(15)));
    R(2) = (R(3)+0x1ull);
    R(6) = (uint64_t)(int64_t)(int8_t)(LDS8((R(4)+0x78ull)));
    R(9) = (R(4)+0x78ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x14698a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469c6b; }
    goto L_14698b0;
L_14698b0:
    R(0) = (uint32_t)(LDS8((R(4)+0x78ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (R(6)+0x8000ull);
    { uint64_t a_ = R(0), b_ = 0xffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1469c6b; }
    goto L_14698cf;
L_14698cf:
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST16((R(12)+0x18ull), (uint64_t)(uint16_t)R(6));
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1469c6b; }
    goto L_14698e8;
L_14698e8:
    R(0) = LD64((R(15)));
    R(9) = (R(12)+0x1aull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x14698feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469906;
L_1469906:
    R(6) = (uint32_t)(LD8((R(12)+0x1aull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1469974; }
    goto L_1469916;
L_1469916:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_146991f;
L_146991f:
    R(1) = (uint32_t)((R(0)+0x10ull));
    ST32((R(12)+0x28ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1469930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_806e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(12)+0x20ull), R(0));
    ST64((R(0)), R(3));
    { uint64_t a_ = R(7), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469948;
L_1469948:
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(7));
    goto L_146994b;
L_146994b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146994d;
L_146994d:
    R(13) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(3) = LDS64((R(4)+0x50ull));
    R(14) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1469974:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1469c6b; }
    goto L_146997d;
L_146997d:
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0x80ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1469996ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_146999e;
L_146999e:
    R(0) = (uint32_t)(LDS8((R(4)+0x80ull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(12)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x10ull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(0) = R(1);
    }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x14699cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_806e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(12)+0x20ull), R(0));
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469abd; }
    goto L_14699de;
L_14699de:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x28ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = R(5);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1469a5d; }
    goto L_14699fe;
L_14699fe:
    goto L_1469a00;
L_1469a00:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1469a03;
L_1469a03:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1469c6b; }
    goto L_1469a0c;
L_1469a0c:
    R(0) = LD64((R(15)));
    R(9) = (R(4)+0x78ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1469a22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469a2a;
L_1469a2a:
    R(1) = (uint32_t)(LDS8((R(4)+0x78ull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469a37ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469a03; }
    goto L_1469a39;
L_1469a39:
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(0) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)), R(12));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469a5bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469a00; }
    goto L_1469a5d;
L_1469a5d:
    R(0) = (R(14)+0x10ull);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469a6a;
L_1469a6a:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(14)), R(12));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1469c6b; }
    goto L_1469a7c;
L_1469a7c:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469a8c;
L_1469a8c:
    R(1) = LDS64((R(4)+0x70ull));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469a9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b; }
    goto L_1469aa2;
L_1469aa2:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469ab6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469aa2; }
    goto L_1469ab8;
L_1469ab8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469ab8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b;
L_1469abd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469b1d; }
    goto L_1469ac2;
L_1469ac2:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x28ull)));
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = R(7);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x1469acfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469adb;
L_1469adb:
    R(0) = R(7);
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    rt_div_ip = 0x1469ae0ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469af2;
L_1469af2:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469afcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b; }
    goto L_1469b02;
L_1469b02:
    R(0) = R(14);
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(0)), R(3));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469b16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469b02; }
    goto L_1469b18;
L_1469b18:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469b18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b;
L_1469b1d:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1469c6b; }
    goto L_1469b26;
L_1469b26:
    R(5) = (uint32_t)(LD32((R(12)+0x28ull)));
    R(8) = (R(4)+0x88ull);
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x1469b3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = R(0);
    { uint64_t a_ = R(0), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1469c6b; }
    goto L_1469b4d;
L_1469b4d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x88ull)));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469b61;
L_1469b61:
    R(1) = (R(0)+R(3));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469b6e;
L_1469b6e:
    R(6) = LD64((R(12)+0x20ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    ST64((R(6)), R(1));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1469c10; }
    goto L_1469b91;
L_1469b91:
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1469c6b; }
    goto L_1469b9a;
L_1469b9a:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469bab;
L_1469bab:
    ST64((R(6)), R(1));
    R(8) = (R(4)+0x88ull);
    R(1) = R(15);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1469bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_14620f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1469c6b; }
    goto L_1469bca;
L_1469bca:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x88ull)));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469bde;
L_1469bde:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x7ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1469c6b; }
    goto L_1469bfd;
L_1469bfd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469c0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469b91; }
    goto L_1469c10;
L_1469c10:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469c6b; }
    goto L_1469c19;
L_1469c19:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    ST64((R(6)+0x10ull), R(1));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1469c6b; }
    goto L_1469c28;
L_1469c28:
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1469c6b; }
    goto L_1469c34;
L_1469c34:
    R(1) = LDS64((R(4)+0x70ull));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469c43ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b; }
    goto L_1469c49;
L_1469c49:
    goto L_1469c50;
L_1469c50:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(0)), R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469c64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1469c50; }
    goto L_1469c66;
L_1469c66:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469c66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994b;
L_1469c6b:
    R(0) = (uint32_t)(0xfffffffeull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1469c70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146994d;
L_1469c75:
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1469c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1469c90:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1f0aa08ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469cb2; }
    goto L_1469ca8;
L_1469ca8:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1469cb2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1469cb2;
L_1469cb2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1469cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1469cc0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1f0aac0ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469ce2; }
    goto L_1469cd8;
L_1469cd8:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1469ce2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1469ce2;
L_1469ce2:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1469cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1469cf0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1f0a928ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469d12; }
    goto L_1469d08;
L_1469d08:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1469d12ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1469d12;
L_1469d12:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1469d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1469d20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1f0a958ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469d42; }
    goto L_1469d38;
L_1469d38:
    R(2) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x1469d42ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1469d42;
L_1469d42:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1469d50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1469d50:
    ST16((R(1)), 0x0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), R(0));
    x_XORPS(&x0_, x0_);
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST8((R(1)+0x28ull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+0x20ull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x2cull), 0x14ull);
    ST32((R(1)+0x3cull), 0x7ull);
    ST32((R(1)+0x30ull), 0x14ull);
    ST32((R(1)+0x40ull), 0x7ull);
    ST32((R(1)+0x34ull), 0x14ull);
    ST32((R(1)+0x44ull), 0x7ull);
    ST32((R(1)+0x38ull), 0x14ull);
    ST32((R(1)+0x48ull), 0x7ull);
    ST64((R(1)+0x50ull), R(0));
    ST32((R(1)+0x24ull), 0x20ull);
    ST64((R(1)+0x58ull), R(0));
    ST32((R(1)+0x84ull), 0x49ull);
    ST8((R(1)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    ST8((R(1)+0x78ull), 0x18ull);
    ST8((R(1)+0x80ull), 0x1ull);
    XST((R(1)+0x88ull), x0_, 16);
    ST32((R(1)+0x98ull), 0xffffffffull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1469de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1469de0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x11cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x110ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1469e36; }
    goto L_1469e12;
L_1469e12:
    { uint64_t a_ = LD32((R(1)+0x120ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x120ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(1)+0x118ull), R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(1) = (uint32_t)R(1); }
    ST32((R(7)+0x120ull), (uint64_t)(uint32_t)R(1));
    goto L_1469e36;
L_1469e36:
    R(0) = (uint32_t)(LD32((R(7)+0x118ull)));
    R(14) = 0x20d4ef0ull;
    R(1) = (uint32_t)(LD32((R(7)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)(LD32((R(7)+0x11cull)));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x120ull)));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)(LD32((R(7)+R(5)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(13));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD8((R(14)+R(1)*8+0x2ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x124ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1469e9eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(7)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x20ull));
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469efc; }
    goto L_1469ebb;
L_1469ebb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469eca; }
    goto L_1469ec0;
L_1469ec0:
    ST32((R(7)+0x124ull), 0xffffffffull);
    goto L_1469eca;
L_1469eca:
    R(1) = LD64(0x21cc750ull);
    R(2) = (R(4)+0x48ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x610ull)); R(4) -= 8; STS64(R(4), 0x1469edfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    x0_ = XLD((R(0)), 16);
    XST((R(7)+0x128ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 8);
    XST((R(7)+0x138ull), x1_, 8);
    ST32((R(7)+0x124ull), (uint64_t)(uint32_t)R(5));
    goto L_1469efc;
L_1469efc:
    R(9) = (uint32_t)(LD32((R(7)+0x100ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(14)+R(1)*8+0x38ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1469f59; }
    goto L_1469f23;
L_1469f23:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (R(0)+R(0)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1469f54; }
    goto L_1469f3c;
L_1469f3c:
    R(0) = (uint32_t)(LD8((R(14)+R(2)*8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(6)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD8((R(14)+R(2)*8+0x1ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1469f4cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1469f89;
L_1469f54:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1469f89;
L_1469f59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(6)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(14)+R(8)*8+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1469f7bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+R(8)*8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1469f89;
L_1469f89:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(LD8((R(14)+R(1)*8+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x1469fb5ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1469fcf; }
    goto L_1469fc3;
L_1469fc3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1469fd7;
L_1469fcf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1469fd7;
L_1469fd7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = 0x20d4ef0ull;
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(0)+R(2)*8+0x1ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    rt_div_ip = 0x1469ffeull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(14) = LD64((R(6)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(12) = 0x20d4ef0ull;
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(12)+R(2)*8)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(11) = (uint32_t)(LD32((R(7)+0x130ull)));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(12)+R(2)*8+0x2ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x146a04full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(15), b_ = LD64((R(7)+0x128ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(8) = (uint32_t)(LD32((R(7)+0x138ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a0ff; }
    goto L_146a072;
L_146a072:
    R(0) = (uint32_t)(LD32((R(6)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(6)+0x14ull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x58ull), R(14));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(5));
    R(1) = (R(0)+R(0)*4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = (uint32_t)(LD32((R(12)+R(1)*8+0x1cull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(2) = (R(0)+R(0)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (uint32_t)(LD32((R(12)+R(2)*8+0x1cull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a134; }
    goto L_146a0dd;
L_146a0dd:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a134; }
    goto L_146a0e2;
L_146a0e2:
    R(4) -= 8; STS64(R(4), 0x146a0e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_974160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a134; }
    goto L_146a0eb;
L_146a0eb:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x146a0fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7d3200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146a134;
L_146a0ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_146a134; }
    goto L_146a103;
L_146a103:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    goto L_146a110;
L_146a110:
    R(2) = (uint32_t)(LD32((R(6)+0x30ull)));
    R(8) = R(12);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)LD64((R(7)+0x130ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146a12eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a132ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a110; }
    goto L_146a134;
L_146a134:
    R(0) = LDS64((R(4)+0xb0ull));
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(3) = LDS64((R(4)+0xa8ull));
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_146a160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_146a160:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(1);
    R(6) = (uint32_t)(0x40ull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146a181;
L_146a181:
    R(2) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a199; }
    goto L_146a187;
L_146a187:
    R(1) = LD64(0x21cc750ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x608ull)); R(4) -= 8; STS64(R(4), 0x146a197ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    ST32((R(3)), (uint64_t)(uint32_t)R(5));
    goto L_146a199;
L_146a199:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x146a1a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_146a181; }
    goto L_146a1a3;
L_146a1a3:
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    ST64((R(7)+0x108ull), R(5));
    ST64((R(7)+0x110ull), R(5));
    ST64((R(7)+0x11cull), R(5));
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_146a1e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146a1e0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffdc8ull);
    { uint64_t a_ = R(4), b_ = 0x338ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x1e293e8ull;
    R(3) = R(8);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x28ull), R(14));
    R(6) = R(1);
    STS64((R(5)+0xffffffffffffff90ull), R(12));
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(12)+0x30ull));
    R(9) = (uint32_t)((R(12)+0xcull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x146a24eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21bc888ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(12));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(2) = (uint32_t)(LD32((R(1)+0x140ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ab69; }
    goto L_146a284;
L_146a284:
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    STS64((R(4)+0x28ull), R(14));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    STS64((R(4)+0x70ull), R(12));
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x78ull), R(12));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x146a2c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    STS64((R(4)+0x70ull), R(0));
    { uint64_t a_ = LD32((R(13))), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146a95b; }
    goto L_146a2e9;
L_146a2e9:
    goto L_146a2f0;
L_146a2f0:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = LD64((R(13)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (uint32_t)(LD32((R(15)+0x4ull)));
    R(1) = (uint32_t)(LD32((R(15))));
    R(4) -= 8; STS64(R(4), 0x146a307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1471380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = LD64((R(6)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(7);
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a337; }
    goto L_146a319;
L_146a319:
    goto L_146a320;
L_146a320:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a32b; }
    goto L_146a325;
L_146a325:
    R(1) = LD64((R(1)+0x10ull));
    goto L_146a331;
L_146a32b:
    R(2) = R(1);
    R(1) = LD64((R(1)));
    goto L_146a331;
L_146a331:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a335ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a320; }
    goto L_146a337;
L_146a337:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a342; }
    goto L_146a33d;
L_146a33d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(2)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a345; }
    goto L_146a342;
L_146a342:
    R(2) = R(7);
    goto L_146a345;
L_146a345:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a616; }
    goto L_146a34e;
L_146a34e:
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(0x2ull);
    goto L_146a360;
L_146a360:
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    XST((R(0)+0x50ull), x0_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    R(0) = (R(0)+0x80ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a38aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a360; }
    goto L_146a38c;
L_146a38c:
    R(9) = (uint32_t)(LD32((R(15))));
    R(2) = (uint32_t)(LD32((R(15)+0x4ull)));
    STS64((R(5)+0xb8ull), R(1));
    STS64((R(5)+0xc0ull), R(1));
    STS64((R(5)+0xc8ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xd0ull), (uint64_t)(uint32_t)R(10));
    STS32((R(5)+0xd4ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x146a3c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1471380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(0) = (R(5)+0xf0ull);
    STS32((R(5)+0xb4ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(0x2ull);
    goto L_146a3e0;
L_146a3e0:
    R(0) = (R(0)+0x80ull);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(1)+0x80ull);
    XST((R(0)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a431ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a3e0; }
    goto L_146a433;
L_146a433:
    x0_ = XLD((R(1)), 16);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    R(1) = R(7);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x1_, 16);
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a499; }
    goto L_146a467;
L_146a467:
    goto L_146a470;
L_146a470:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a485; }
    goto L_146a47a;
L_146a47a:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_146a493;
L_146a485:
    R(1) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146a493;
L_146a493:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a497ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a470; }
    goto L_146a499;
L_146a499:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a4a8; }
    goto L_146a49f;
L_146a49f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a588; }
    goto L_146a4a8;
L_146a4a8:
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146adce; }
    goto L_146a4b6;
L_146a4b6:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x77ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x168ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)((R(9)+0xffffffffffffff99ull));
    R(4) -= 8; STS64(R(4), 0x146a4eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x0_, x0_);
    R(8) = (uint32_t)(0x2ull);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+0x28ull);
    goto L_146a500;
L_146a500:
    XST((R(1)), x0_, 16);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x0_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x0_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    R(1) = (R(1)+0x80ull);
    XST((R(1)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a52aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a500; }
    goto L_146a52c;
L_146a52c:
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)+0x14cull), 0xffffffffull);
    ST32((R(0)+0x128ull), (uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x40ull);
    ST64((R(0)+0x130ull), R(1));
    R(8) = R(0);
    ST64((R(0)+0x138ull), R(1));
    ST64((R(0)+0x140ull), R(1));
    ST32((R(0)+0x148ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)), R(7));
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146a582ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146a588;
L_146a588:
    R(0) = (R(1)+0x28ull);
    R(2) = (uint32_t)(0x2ull);
    R(1) = (R(5)+0xf0ull);
    goto L_146a5a0;
L_146a5a0:
    R(0) = (R(0)+0x80ull);
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(1)+0x80ull);
    XST((R(0)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a5f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a5a0; }
    goto L_146a5f3;
L_146a5f3:
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)), x0_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    x1_ = XLD((R(1)+0x30ull), 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x1_, 16);
    R(14) = LDS64((R(4)+0x70ull));
    goto L_146a616;
L_146a616:
    R(0) = LD64((R(14)+0x8ull));
    R(6) = R(14);
    R(1) = R(0);
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a63d; }
    goto L_146a626;
L_146a626:
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a631; }
    goto L_146a62b;
L_146a62b:
    R(1) = LD64((R(1)+0x10ull));
    goto L_146a637;
L_146a631:
    R(6) = R(1);
    R(1) = LD64((R(1)));
    goto L_146a637;
L_146a637:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a63bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a626; }
    goto L_146a63d;
L_146a63d:
    { uint64_t a_ = LD8((R(6)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a835; }
    goto L_146a647;
L_146a647:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_146a835; }
    goto L_146a650;
L_146a650:
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146a835; }
    goto L_146a659;
L_146a659:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = R(14);
    STS64((R(4)+0x40ull), R(0));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { goto L_146a699; }
    goto L_146a66c;
L_146a66c:
    goto L_146a670;
L_146a670:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a685; }
    goto L_146a67a;
L_146a67a:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_146a693;
L_146a685:
    R(2) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146a693;
L_146a693:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a670; }
    goto L_146a699;
L_146a699:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a6a8; }
    goto L_146a69f;
L_146a69f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(2)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a729; }
    goto L_146a6a8;
L_146a6a8:
    R(0) = 0x555555555555555ull;
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146add4; }
    goto L_146a6bd;
L_146a6bd:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x146a6ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(8) = R(0);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0x10ull), R(14));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146a723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146a729;
L_146a729:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = R(2), b_ = 0x24ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(6)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(7) = LDS64((R(4)+0x70ull));
    R(2) = R(7);
    R(0) = LD64((R(7)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a789; }
    goto L_146a75c;
L_146a75c:
    goto L_146a760;
L_146a760:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a775; }
    goto L_146a76a;
L_146a76a:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_146a783;
L_146a775:
    R(2) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146a783;
L_146a783:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a787ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a760; }
    goto L_146a789;
L_146a789:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a798; }
    goto L_146a78f;
L_146a78f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(2)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a819; }
    goto L_146a798;
L_146a798:
    R(0) = 0x555555555555555ull;
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146add4; }
    goto L_146a7ad;
L_146a7ad:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x146a7dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(8) = R(0);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)), R(7));
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146a813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146a819;
L_146a819:
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    R(1) = (R(15)+0xcull);
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(2) = R(1);
    }
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_146a936;
L_146a835:
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(8) = LDS64((R(5)+0x298ull));
    R(7) = (uint32_t)(LD32((R(15)+0xcull)));
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x40ull), R(0));
    R(1) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    if (CC_B(&F)) {
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(14);
    if (CC_NE(&F)) { goto L_146a899; }
    goto L_146a86e;
L_146a86e:
    goto L_146a870;
L_146a870:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a885; }
    goto L_146a87a;
L_146a87a:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_146a893;
L_146a885:
    R(1) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146a893;
L_146a893:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a897ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a870; }
    goto L_146a899;
L_146a899:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a8a8; }
    goto L_146a89f;
L_146a89f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a929; }
    goto L_146a8a8;
L_146a8a8:
    R(0) = 0x555555555555555ull;
    { uint64_t a_ = LDS64((R(4)+0x78ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146add4; }
    goto L_146a8bd;
L_146a8bd:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x146a8ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(4)+0x40ull);
    R(8) = R(0);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0x10ull), R(14));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(4)+0x70ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146a923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146a929;
L_146a929:
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    XST((R(1)+0x20ull), x0_, 8);
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    goto L_146a936;
L_146a936:
    R(14) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(13))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146a950; }
    goto L_146a944;
L_146a944:
    R(6) = LDS64((R(5)+0x280ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a94bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a2f0;
L_146a950:
    R(15) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(7) = (uint32_t)(LDS32((R(5)+0x288ull)));
    goto L_146a95b;
L_146a95b:
    R(3) = LD64((R(14)));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ab31; }
    goto L_146a967;
L_146a967:
    goto L_146a970;
L_146a970:
    R(7) = LDS64((R(5)+0xffffffffffffff88ull));
    R(2) = R(7);
    R(1) = LD64((R(7)+0x8ull));
    R(0) = R(1);
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a9a0; }
    goto L_146a984;
L_146a984:
    R(8) = (uint32_t)(LD32((R(3)+0x1cull)));
    goto L_146a988;
L_146a988:
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a994; }
    goto L_146a98e;
L_146a98e:
    R(0) = LD64((R(0)+0x10ull));
    goto L_146a99a;
L_146a994:
    R(2) = R(0);
    R(0) = LD64((R(0)));
    goto L_146a99a;
L_146a99a:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146a99eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a988; }
    goto L_146a9a0;
L_146a9a0:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146a9ae; }
    goto L_146a9a6;
L_146a9a6:
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    { uint64_t a_ = LD32((R(3)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a9b1; }
    goto L_146a9ae;
L_146a9ae:
    R(2) = R(7);
    goto L_146a9b1;
L_146a9b1:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146aaad; }
    goto L_146a9ba;
L_146a9ba:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = R(7);
    x0_ = XLD((R(3)+0x20ull), 8);
    R(6) = (uint32_t)(LD32((R(3)+0x28ull)));
    XSTS((R(4)+0x68ull), x0_, 8);
    STS64((R(4)+0x40ull), R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) { goto L_146aa09; }
    goto L_146a9db;
L_146a9db:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    goto L_146a9e0;
L_146a9e0:
    STS64((R(4)+0x40ull), R(1));
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146a9f5; }
    goto L_146a9ea;
L_146a9ea:
    R(1) = LD64((R(1)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(10));
    goto L_146aa03;
L_146a9f5:
    R(2) = R(1);
    STS32((R(4)+0x48ull), 0x1ull);
    R(1) = LD64((R(1)));
    goto L_146aa03;
L_146aa03:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146aa07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a9e0; }
    goto L_146aa09;
L_146aa09:
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146aa1b; }
    goto L_146aa0f;
L_146aa0f:
    R(0) = (uint32_t)(LD32((R(2)+0x1cull)));
    { uint64_t a_ = LD32((R(3)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146aaa3; }
    goto L_146aa1b;
L_146aa1b:
    R(0) = 0x555555555555555ull;
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff90ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146adc8; }
    goto L_146aa2f;
L_146aa2f:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffdcull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    R(4) -= 8; STS64(R(4), 0x146aa5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(2) = (R(4)+0x40ull);
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(8) = R(0);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x20ull), R(1));
    ST32((R(0)+0x28ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)), R(7));
    ST64((R(0)+0x8ull), R(7));
    ST64((R(0)+0x10ull), R(7));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    R(1) = (R(5)+0xffffffffffffff88ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146aa97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS((R(4)+0x68ull), 8);
    R(2) = R(0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146aaa3;
L_146aaa3:
    XST((R(2)+0x20ull), x0_, 8);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(6));
    goto L_146aad9;
L_146aaad:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(1) = R(2);
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(3);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(1) = R(2);
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    { uint64_t a_ = LD32((R(2)+0x24ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = R(3);
    }
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(2)+0x28ull), r_);
    }
    goto L_146aad9;
L_146aad9:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ab08; }
    goto L_146aae3;
L_146aae3:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ab03; }
    goto L_146aaed;
L_146aaed:
    goto L_146aaf0;
L_146aaf0:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ab03; }
    goto L_146aaf6;
L_146aaf6:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ab01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146aaf0; }
    goto L_146ab03;
L_146ab03:
    R(3) = R(0);
    goto L_146ab20;
L_146ab08:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ab20; }
    goto L_146ab14;
L_146ab14:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ab1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ab14; }
    goto L_146ab20;
L_146ab20:
    { uint64_t a_ = R(3), b_ = LDS64((R(4)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ab25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a970; }
    goto L_146ab2b;
L_146ab2b:
    R(7) = (uint32_t)(LDS32((R(5)+0x288ull)));
    goto L_146ab31;
L_146ab31:
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x146ab3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(5)+0x280ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146ab65; }
    goto L_146ab52;
L_146ab52:
    R(3) = LDS64((R(5)+0x290ull));
    R(14) = 0x1e293e8ull;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ab60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146a284;
L_146ab65:
    R(0) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_146ab69;
L_146ab69:
    R(3) = LD64((R(0)));
    R(13) = (uint32_t)(0xffffffffull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    R(7) = (uint32_t)(0x200ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ad57; }
    goto L_146ab85;
L_146ab85:
    R(15) = (uint32_t)(0x40ull);
    goto L_146ab90;
L_146ab90:
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(2) = (R(3)+0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x146aba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1482a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(6) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146abbb; }
    goto L_146abb3;
L_146abb3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_146acec;
L_146abbb:
    { uint64_t a_ = LD32((R(0)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146abf3; }
    goto L_146abc4;
L_146abc4:
    R(0) = (uint32_t)(LD32((R(0)+0x110ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x146abccull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x28ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    rt_div_ip = 0x146abd9ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x24ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(6)+0x114ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146abf3; }
    goto L_146abeb;
L_146abeb:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146abf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_146a160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146abf3;
L_146abf3:
    { uint64_t a_ = LD32((R(6)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146acc7; }
    goto L_146ac00;
L_146ac00:
    R(0) = LD64(0x20daf80ull);
    R(8) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(0)+0x100ull)));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ac1full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146abb3; }
    goto L_146ac21;
L_146ac21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ac23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146abb3; }
    goto L_146ac25;
L_146ac25:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0x1ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146ac44; }
    goto L_146ac34;
L_146ac34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ac42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ac34; }
    goto L_146ac44;
L_146ac44:
    R(0) = (uint32_t)((R(14)+R(14)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(6)+0x108ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_146acae; }
    goto L_146ac59;
L_146ac59:
    R(15) = R(6);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_146ac60;
L_146ac60:
    R(1) = LD64(0x21cc750ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(1)));
    R(10) = LD64((R(0)+0x600ull));
    R(0) = (uint32_t)(LD32((R(6)+0x100ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x146ac88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(15) = (R(15)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(15)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(6)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ac9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ac60; }
    goto L_146ac9e;
L_146ac9e:
    R(13) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(15) = (uint32_t)(0x40ull);
    R(8) = (uint32_t)(LDS32((R(4)+0x68ull)));
    goto L_146acae;
L_146acae:
    ST32((R(6)+0x110ull), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)(0x200ull);
    ST32((R(6)+0x10cull), (uint64_t)(uint32_t)R(8));
    ST32((R(6)+0x114ull), (uint64_t)(uint32_t)R(14));
    goto L_146acc7;
L_146acc7:
    R(0) = (uint32_t)(LD32((R(6)+0x110ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x146accfull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x28ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x10cull)));
    rt_div_ip = 0x146acdcull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x24ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(6)+0x114ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146acec;
L_146acec:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(13) = (uint32_t)R(13); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ad28; }
    goto L_146ad02;
L_146ad02:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ad23; }
    goto L_146ad0c;
L_146ad0c:
    goto L_146ad10;
L_146ad10:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ad23; }
    goto L_146ad16;
L_146ad16:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ad21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ad10; }
    goto L_146ad23;
L_146ad23:
    R(3) = R(0);
    goto L_146ad40;
L_146ad28:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ad40; }
    goto L_146ad34;
L_146ad34:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ad3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ad34; }
    goto L_146ad40;
L_146ad40:
    R(6) = LDS64((R(5)+0x280ull));
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xffffffffffffff88ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ad4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ab90; }
    goto L_146ad51;
L_146ad51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ad5a; }
    goto L_146ad57;
L_146ad57:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_146ad5a;
L_146ad5a:
    R(8) = (uint32_t)(LDS32((R(5)+0x288ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0x280ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    rt_div_ip = 0x146ad6cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146adab; }
    goto L_146ad7f;
L_146ad7f:
    R(2) = LDS64((R(5)+0x298ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = LDS64((R(5)+0x290ull));
    goto L_146ad90;
L_146ad90:
    ST32((R(2)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146ad9d; }
    goto L_146ad99;
L_146ad99:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x10ull), r_);
    }
    goto L_146ad9d;
L_146ad9d:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ada9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ad90; }
    goto L_146adab;
L_146adab:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x146adb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_89d0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x338ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_146adc8:
    R(4) -= 8; STS64(R(4), 0x146adcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x146adcdull, "int3"); return;
L_146adce:
    R(4) -= 8; STS64(R(4), 0x146add3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x146add3ull, "int3"); return;
L_146add4:
    R(4) -= 8; STS64(R(4), 0x146add9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x146add9ull, "int3"); return;
}

void F_146ade0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146ade0:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(8);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146af52; }
    goto L_146ae0a;
L_146ae0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ae4e; }
    goto L_146ae0e;
L_146ae0e:
    R(2) = (R(1)+0x14ull);
    R(4) -= 8; STS64(R(4), 0x146ae17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1482a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0)+0x124ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ae2a; }
    goto L_146ae20;
L_146ae20:
    ST32((R(0)+0x124ull), 0xffffffffull);
    goto L_146ae2a;
L_146ae2a:
    { uint64_t a_ = LD32((R(0)+0x120ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x120ull), r_);
    }
    R(1) = (uint32_t)(LD32((R(0)+0x120ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x108ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(0)+0x118ull), R(5));
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(0)+0x120ull), (uint64_t)(uint32_t)R(2));
    goto L_146ae4e;
L_146ae4e:
    R(2) = (R(4)+0x88ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146ae5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1482a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0xe020ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x88ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(1)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146aea8; }
    goto L_146ae7f;
L_146ae7f:
    goto L_146ae80;
L_146ae80:
    STS64((R(4)+0x40ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x1cull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146ae94; }
    goto L_146ae8a;
L_146ae8a:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(5));
    goto L_146aea2;
L_146ae94:
    R(1) = R(0);
    STS32((R(4)+0x48ull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146aea2;
L_146aea2:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146aea6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146ae80; }
    goto L_146aea8;
L_146aea8:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146aeb7; }
    goto L_146aeae;
L_146aeae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146af4e; }
    goto L_146aeb7;
L_146aeb7:
    { uint64_t a_ = LD64((R(7)+0xe028ull)), b_ = 0x7fffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146afe2; }
    goto L_146aec8;
L_146aec8:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(2) = (uint32_t)(0x28ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x80ull), R(3));
    R(3) = LD64((R(7)+0xe020ull));
    R(9) = (uint32_t)((R(2)+0x4full));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    R(4) -= 8; STS64(R(4), 0x146af08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(1) = (R(7)+0xe020ull);
    x0_ = XLDS((R(4)+0x40ull), 16);
    R(8) = R(0);
    ST32((R(0)+0x1cull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(4)+0x40ull);
    ST8((R(0)+0x20ull), (uint64_t)(uint8_t)R(5));
    ST64((R(0)), R(3));
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(3));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(5));
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146af43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x80ull));
    R(1) = R(0);
    goto L_146af4e;
L_146af4e:
    ST8((R(1)+0x20ull), 0x1ull);
    goto L_146af52;
L_146af52:
    R(2) = (R(4)+0x88ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146af62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1482a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(5));
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x146af76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1469de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(0));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146afc8; }
    goto L_146af88;
L_146af88:
    R(1) = (uint32_t)(LD32((R(7)+0x18ull)));
    x0_ = XLD((R(6)), 16);
    R(2) = (R(1)+R(1)*8);
    XST((R(7)+R(2)*8+0x20ull), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(7)+R(2)*8+0x30ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(7)+R(2)*8+0x40ull), x0_, 16);
    x1_ = XLD((R(6)+0x30ull), 8);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(7)+R(2)*8+0x50ull), x1_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = (R(0)+R(0)*8);
    XST((R(7)+R(1)*8+0x58ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x18ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x18ull), r_);
    }
    goto L_146afc8;
L_146afc8:
    R(11) = (R(4)+0x60ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_146afe2:
    R(4) -= 8; STS64(R(4), 0x146afe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x146afe7ull, "int3"); return;
}

void F_146aff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146aff0:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc9ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(14) = R(1);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b072; }
    goto L_146b018;
L_146b018:
    goto L_146b020;
L_146b020:
    R(2) = LD64((R(0)+0x10ull));
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b04c; }
    goto L_146b02a;
L_146b02a:
    R(2) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b047; }
    goto L_146b034;
L_146b034:
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b047; }
    goto L_146b03a;
L_146b03a:
    R(0) = R(2);
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = LD8((R(2)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b045ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b034; }
    goto L_146b047;
L_146b047:
    R(0) = R(2);
    goto L_146b06c;
L_146b04c:
    R(1) = LD64((R(2)));
    R(0) = R(2);
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b06c; }
    goto L_146b058;
L_146b058:
    goto L_146b060;
L_146b060:
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b06aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b060; }
    goto L_146b06c;
L_146b06c:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b070ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b020; }
    goto L_146b072;
L_146b072:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xd0ull), R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0xd8ull), R(13));
    R(2) = (uint32_t)((R(12)+0x40ull));
    STS64((R(5)+0xffffffffffffffdfull), R(12));
    R(9) = (uint32_t)((R(12)+0xcull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x146b0baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LD64(0x21cc750ull);
    R(6) = R(0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    ST64((R(0)), R(0));
    ST64((R(0)+0x8ull), R(0));
    ST64((R(0)+0x10ull), R(0));
    ST16((R(0)+0x18ull), 0x101ull);
    STS64((R(5)+0xffffffffffffffd7ull), R(0));
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146b2c6; }
    goto L_146b0e6;
L_146b0e6:
    R(13) = 0x20d4ef0ull;
    goto L_146b0f0;
L_146b0f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*8);
    R(9) = LD64((R(14)+R(1)*8+0x20ull));
    R(3) = (R(14)+R(1)*8);
    R(0) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b114; }
    goto L_146b108;
L_146b108:
    R(0) = LD64((R(0)+0x158ull));
    R(0) = (uint32_t)(LD32((R(0)+0x14ull)));
    goto L_146b118;
L_146b114:
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    goto L_146b118;
L_146b118:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x97ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146b136; }
    goto L_146b124;
L_146b124:
    R(2) = (R(8)+R(8)*4);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (uint32_t)(LD8((R(13)+R(2)*8+0x1ull)));
    goto L_146b141;
L_146b136:
    R(10) = (uint32_t)(LD8(0x20d4ef1ull));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_146b141;
L_146b141:
    STS32((R(5)+0x17ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x1bull), (uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    STS32((R(5)+0x1full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x8ull)));
    STS32((R(5)+0x2bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    STS32((R(5)+0x23ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    STS32((R(5)+0x27ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(12));
    R(2) = (R(1)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(13)+R(2)*8+0x1ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x146b18bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(6);
    STS32((R(5)+0x13ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    rt_div_ip = 0x146b1a0ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, (uint64_t)(uint32_t)R(10)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x60ull)));
    STS32((R(5)+0x7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x64ull)));
    STS32((R(5)+0xbull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b1ed; }
    goto L_146b1c4;
L_146b1c4:
    R(2) = (uint32_t)(LD32((R(3)+0x58ull)));
    goto L_146b1c7;
L_146b1c7:
    STS64((R(5)+0xffffffffffffffe7ull), R(0));
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146b1da; }
    goto L_146b1d0;
L_146b1d0:
    R(0) = LD64((R(0)+0x10ull));
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(12));
    goto L_146b1e7;
L_146b1da:
    R(1) = R(0);
    STS32((R(5)+0xffffffffffffffefull), 0x1ull);
    R(0) = LD64((R(0)));
    goto L_146b1e7;
L_146b1e7:
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b1ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b1c7; }
    goto L_146b1ed;
L_146b1ed:
    { uint64_t a_ = LD8((R(1)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b1ff; }
    goto L_146b1f3;
L_146b1f3:
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = LD32((R(3)+0x58ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146b27f; }
    goto L_146b1ff;
L_146b1ff:
    R(0) = 0x3ffffffffffffffull;
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffdfull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b3d0; }
    goto L_146b213;
L_146b213:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1e293e8ull;
    R(2) = (uint32_t)(0x40ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(9) = (uint32_t)((R(2)+0xffffffffffffffccull));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd0ull));
    R(4) -= 8; STS64(R(4), 0x146b242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(3)+0x58ull)));
    R(2) = (R(5)+0xffffffffffffffe7ull);
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    R(8) = R(0);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0xffffffffffffffd7ull);
    ST64((R(0)+0x28ull), R(12));
    ST64((R(0)+0x30ull), R(12));
    ST64((R(0)+0x38ull), R(12));
    ST64((R(0)), R(6));
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), R(6));
    ST16((R(0)+0x18ull), (uint64_t)(uint16_t)R(12));
    XSTS((R(5)+0xffffffffffffffe7ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x146b27cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7fe790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    goto L_146b27f;
L_146b27f:
    R(2) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b2a9; }
    goto L_146b289;
L_146b289:
    x0_ = XLDS((R(5)+0x7ull), 16);
    x1_ = XLDS((R(5)+0x17ull), 16);
    XST((R(2)), x0_, 16);
    x0_ = XLDS((R(5)+0x27ull), 8);
    XST((R(2)+0x10ull), x1_, 16);
    XST((R(2)+0x20ull), x0_, 8);
    { uint64_t a_ = LD64((R(1)+0x30ull)), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x30ull), r_);
    }
    goto L_146b2b6;
L_146b2a9:
    R(8) = (R(5)+0x7ull);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146b2b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_85a740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b2b6;
L_146b2b6:
    R(6) = LDS64((R(5)+0xffffffffffffffd7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b2c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b0f0; }
    goto L_146b2c6;
L_146b2c6:
    ST32((R(14)+0x18ull), (uint64_t)(uint32_t)R(12));
    R(3) = LD64((R(6)));
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b35a; }
    goto L_146b2d7;
L_146b2d7:
    R(7) = 0xcccccccccccccccdull;
    goto L_146b2e1;
L_146b2e1:
    R(9) = LD64((R(3)+0x30ull));
    R(1) = R(15);
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = LD64((R(15)));
    R(8) = LD64((R(3)+0x28ull));
    R(2) = (uint32_t)(LD32((R(3)+0x20ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x618ull)); R(4) -= 8; STS64(R(4), 0x146b305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b338; }
    goto L_146b30f;
L_146b30f:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b333; }
    goto L_146b319;
L_146b319:
    goto L_146b320;
L_146b320:
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b333; }
    goto L_146b326;
L_146b326:
    R(3) = R(0);
    R(0) = LD64((R(0)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b331ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b320; }
    goto L_146b333;
L_146b333:
    R(3) = R(0);
    goto L_146b350;
L_146b338:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b350; }
    goto L_146b344;
L_146b344:
    R(3) = R(0);
    R(0) = LD64((R(0)));
    { uint64_t a_ = LD8((R(0)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b34eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b344; }
    goto L_146b350;
L_146b350:
    { uint64_t a_ = LD8((R(3)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b354ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b2e1; }
    goto L_146b356;
L_146b356:
    R(6) = LDS64((R(5)+0xffffffffffffffd7ull));
    goto L_146b35a;
L_146b35a:
    R(7) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146b39b; }
    goto L_146b364;
L_146b364:
    R(8) = LD64((R(7)+0x10ull));
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(1) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x146b375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14840a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = R(7);
    R(7) = LD64((R(7)));
    R(1) = (R(3)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x146b384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14841c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146b391ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD8((R(7)+0x19ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b395ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b364; }
    goto L_146b397;
L_146b397:
    R(6) = LDS64((R(5)+0xffffffffffffffd7ull));
    goto L_146b39b;
L_146b39b:
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146b3a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(13) = LDS64((R(4)+0xd8ull));
    R(3) = LDS64((R(4)+0xd0ull));
    R(6) = LDS64((R(4)+0xe0ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_146b3d0:
    R(4) -= 8; STS64(R(4), 0x146b3d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7ff4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x146b3d5ull, "int3"); return;
}

void F_146b3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146b3e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = R(1);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146b3f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_aa20d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(8)+0xd0ull), x0_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(8)+0xe0ull), x0_, 16);
    XST((R(8)+0xf0ull), x0_, 16);
    R(1) = (uint32_t)((R(2)+0x2ull));
    XST((R(8)+0x100ull), x0_, 16);
    XST((R(8)+0x110ull), x0_, 16);
    XST((R(8)+0x120ull), x0_, 16);
    XST((R(8)+0x130ull), x0_, 16);
    XST((R(8)+0x140ull), x0_, 16);
    XST((R(8)+0x150ull), x0_, 16);
    ST64((R(8)+0x160ull), R(0));
    R(0) = (R(8)+0x4d0ull);
    ST64((R(8)+0x168ull), R(2));
    ST64((R(8)+0x170ull), R(2));
    ST32((R(8)+0x178ull), 0x4bull);
    ST64((R(8)+0x180ull), R(2));
    ST64((R(8)+0x188ull), 0x1ull);
    XST((R(8)+0x1d0ull), x0_, 16);
    XST((R(8)+0x1e0ull), x0_, 16);
    XST((R(8)+0x1f0ull), x0_, 16);
    XST((R(8)+0x200ull), x0_, 16);
    XST((R(8)+0x210ull), x0_, 16);
    XST((R(8)+0x220ull), x0_, 16);
    XST((R(8)+0x230ull), x0_, 16);
    XST((R(8)+0x240ull), x0_, 16);
    goto L_146b4c0;
L_146b4c0:
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    XST((R(0)+0x50ull), x0_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    R(0) = (R(0)+0x80ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b4eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b4c0; }
    goto L_146b4ec;
L_146b4ec:
    R(0) = (R(8)+0x850ull);
    R(1) = (uint32_t)(0x20ull);
    goto L_146b500;
L_146b500:
    ST64((R(0)), 0xffffffffffffffffull);
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b50full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b500; }
    goto L_146b511;
L_146b511:
    x_XORPS(&x0_, x0_);
    R(0) = (R(8)+0x9f0ull);
    XST((R(8)+0x950ull), x0_, 16);
    R(1) = (uint32_t)(0x8ull);
    XST((R(8)+0x960ull), x0_, 16);
    XST((R(8)+0x970ull), x0_, 16);
    XST((R(8)+0x980ull), x0_, 16);
    XST((R(8)+0x990ull), x0_, 16);
    XST((R(8)+0x9a0ull), x0_, 16);
    XST((R(8)+0x9b0ull), x0_, 16);
    XST((R(8)+0x9c0ull), x0_, 16);
    goto L_146b560;
L_146b560:
    ST64((R(0)), 0xffffffffffffffffull);
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b56full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b560; }
    goto L_146b571;
L_146b571:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    XST((R(8)+0xa30ull), x0_, 16);
    R(0) = R(8);
    XST((R(8)+0xa40ull), x0_, 16);
    XST((R(8)+0xa50ull), x1_, 16);
    XST((R(8)+0xa60ull), x1_, 16);
    ST32((R(8)+0xa98ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_146b5b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146b5b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(5) = R(2);
    R(4) -= 8; STS64(R(4), 0x146b5dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_aa20d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x0_, x0_);
    R(14) = (R(3)+0x170ull);
    XST((R(3)+0xd0ull), x0_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0xe0ull), x0_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0xf0ull), x0_, 16);
    XST((R(3)+0x100ull), x0_, 16);
    R(1) = (uint32_t)((R(2)+0x2ull));
    XST((R(3)+0x110ull), x0_, 16);
    XST((R(3)+0x120ull), x0_, 16);
    XST((R(3)+0x130ull), x0_, 16);
    XST((R(3)+0x140ull), x0_, 16);
    XST((R(3)+0x150ull), x0_, 16);
    ST64((R(3)+0x160ull), R(0));
    R(0) = (R(3)+0x4d0ull);
    ST64((R(3)+0x168ull), R(2));
    ST64((R(14)), R(2));
    ST32((R(14)+0x8ull), 0x4bull);
    ST64((R(14)+0x10ull), R(2));
    ST64((R(14)+0x18ull), 0x1ull);
    XST((R(3)+0x1d0ull), x0_, 16);
    XST((R(3)+0x1e0ull), x0_, 16);
    XST((R(3)+0x1f0ull), x0_, 16);
    XST((R(3)+0x200ull), x0_, 16);
    XST((R(3)+0x210ull), x0_, 16);
    XST((R(3)+0x220ull), x0_, 16);
    XST((R(3)+0x230ull), x0_, 16);
    XST((R(3)+0x240ull), x0_, 16);
    goto L_146b690;
L_146b690:
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    XST((R(0)+0x50ull), x0_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    R(0) = (R(0)+0x80ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b6baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b690; }
    goto L_146b6bc;
L_146b6bc:
    R(0) = (R(3)+0x850ull);
    R(1) = (uint32_t)(0x20ull);
    goto L_146b6d0;
L_146b6d0:
    ST64((R(0)), 0xffffffffffffffffull);
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b6dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b6d0; }
    goto L_146b6e1;
L_146b6e1:
    x_XORPS(&x0_, x0_);
    R(0) = (R(3)+0x9f0ull);
    XST((R(3)+0x950ull), x0_, 16);
    R(1) = (uint32_t)(0x8ull);
    XST((R(3)+0x960ull), x0_, 16);
    XST((R(3)+0x970ull), x0_, 16);
    XST((R(3)+0x980ull), x0_, 16);
    XST((R(3)+0x990ull), x0_, 16);
    XST((R(3)+0x9a0ull), x0_, 16);
    XST((R(3)+0x9b0ull), x0_, 16);
    XST((R(3)+0x9c0ull), x0_, 16);
    goto L_146b730;
L_146b730:
    ST64((R(0)), 0xffffffffffffffffull);
    R(0) = (R(0)+0x8ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146b73full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146b730; }
    goto L_146b741;
L_146b741:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x1_, x1_);
    XST((R(3)+0xa30ull), x0_, 16);
    R(1) = R(5);
    XST((R(3)+0xa40ull), x0_, 16);
    XST((R(3)+0xa50ull), x1_, 16);
    XST((R(3)+0xa60ull), x1_, 16);
    ST32((R(3)+0xa98ull), (uint64_t)(uint32_t)R(2));
    R(4) -= 8; STS64(R(4), 0x146b771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ab8780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)0xc8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    R(1) = (R(3)+0x10ull);
    { uint64_t a_ = R(7), b_ = LD64((R(0)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b7a1; }
    goto L_146b78e;
L_146b78e:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(0)+0x10ull)), (int64_t)0xf8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146b7a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ad6230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b7a1;
L_146b7a1:
    R(0) = (R(7)+0x28ull);
    R(1) = (R(3)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b7c5; }
    goto L_146b7ae;
L_146b7ae:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146b7c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_7e6030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b7c5;
L_146b7c5:
    R(0) = (R(7)+0x48ull);
    R(1) = (R(3)+0x50ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b7e6; }
    goto L_146b7d2;
L_146b7d2:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(0)+R(0)*4);
    R(8) = (R(2)+R(8)*8);
    R(4) -= 8; STS64(R(4), 0x146b7e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_601d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b7e6;
L_146b7e6:
    R(0) = (R(7)+0x68ull);
    R(1) = (R(3)+0x70ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b807; }
    goto L_146b7f3;
L_146b7f3:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(0)+R(0)*4);
    R(8) = (R(2)+R(8)*8);
    R(4) -= 8; STS64(R(4), 0x146b807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_601d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b807;
L_146b807:
    R(0) = (R(7)+0x88ull);
    R(1) = (R(3)+0x90ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b82e; }
    goto L_146b81a;
L_146b81a:
    R(2) = LD64((R(0)));
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(0)+R(0)*4);
    R(8) = (R(2)+R(8)*8);
    R(4) -= 8; STS64(R(4), 0x146b82eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_601d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b82e;
L_146b82e:
    R(2) = (R(7)+0xa8ull);
    R(1) = (R(3)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x146b841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ad62c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x146b849ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ab8780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146b86c; }
    goto L_146b852;
L_146b852:
    R(2) = LD64((R(0)));
    R(1) = R(14);
    R(0) = LD64((R(0)+0x10ull));
    R(8) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146b86cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ad20c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146b86c;
L_146b86c:
    R(0) = (uint32_t)(LD32((R(5)+0x8ull)));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_146b890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_146b890:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = R(1);
    R(4) -= 8; STS64(R(4), 0x146b8bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(15)+0x168ull));
    R(1) = R(0);
    R(7) = LD64((R(15)+0x10ull));
    R(6) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x910ull)); R(4) -= 8; STS64(R(4), 0x146b8d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = LD64((R(6)));
    R(9) = (R(15)+0x190ull);
    R(2) = (uint32_t)(LD32((R(7)+0x30ull)));
    R(10) = (R(15)+0x290ull);
    STS64((R(4)+0x40ull), R(9));
    R(11) = (R(15)+0x250ull);
    STS64((R(4)+0x38ull), R(10));
    R(0) = (R(4)+0x88ull);
    STS64((R(4)+0x30ull), R(11));
    R(8) = (R(15)+0x1d0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    STS64((R(4)+0x20ull), 0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(3)+0x900ull)); R(4) -= 8; STS64(R(4), 0x146b929ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(6)));
    R(2) = (R(15)+0xd0ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x908ull)); R(4) -= 8; STS64(R(4), 0x146b93cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(6)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = LD64((R(15)+0x168ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    STS32((R(4)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x920ull)); R(4) -= 8; STS64(R(4), 0x146b95dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_146b980(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14];
L_146b980:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(1);
    if (CC_NE(&F)) { goto L_146bd40; }
    goto L_146b999;
L_146b999:
    ST64((R(0)+0x10ull), R(3));
    R(3) = LD64((R(1)+0x10ull));
    ST64((R(0)+0x18ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD64((R(3)+0x50ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146b9fc; }
    goto L_146b9b4;
L_146b9b4:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (R(1)+0x3d0ull);
    goto L_146b9c0;
L_146b9c0:
    R(0) = LD64((R(3)+0x40ull));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(8)+0x1cull);
    R(1) = (uint32_t)(LD32((R(8)+R(0)+0xffffffffffffffecull)));
    ST32((R(2)+0xfffffffffffffefcull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x40ull));
    R(1) = (uint32_t)(LD32((R(8)+R(0)+0xfffffffffffffff0ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    ST32((R(2)+0xfcull), (uint64_t)(uint32_t)R(5));
    ST32((R(2)+0x1fcull), 0x2ull);
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146b9faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146b9c0; }
    goto L_146b9fc;
L_146b9fc:
    R(2) = R(5);
    { uint64_t a_ = LD64((R(3)+0x70ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146ba37; }
    goto L_146ba05;
L_146ba05:
    R(8) = (R(7)+0x750ull);
    goto L_146ba10;
L_146ba10:
    R(0) = LD64((R(3)+0x60ull));
    R(8) = (R(8)+0x4ull);
    R(1) = (uint32_t)(LD32((R(0)+R(2)*8)));
    ST32((R(8)+0xffffffffffffff7cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x60ull));
    R(1) = (uint32_t)(LD32((R(0)+R(2)*8+0x4ull)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x70ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146ba35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146ba10; }
    goto L_146ba37;
L_146ba37:
    R(9) = R(5);
    { uint64_t a_ = LD64((R(3)+0x90ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146ba9e; }
    goto L_146ba43;
L_146ba43:
    R(2) = R(5);
    R(8) = (R(7)+0x950ull);
    R(10) = (R(7)+0x850ull);
    goto L_146ba60;
L_146ba60:
    R(0) = LD64((R(3)+0x80ull));
    R(10) = (R(10)+0x8ull);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(8)+0x4ull);
    R(2) = (R(2)+0x1cull);
    R(1) = (uint32_t)(LD32((R(2)+R(0)+0xffffffffffffffecull)));
    ST32((R(8)+0xfffffffffffffe7cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0x80ull));
    R(1) = LD64((R(2)+R(0)+0xfffffffffffffff4ull));
    ST64((R(10)+0xfffffffffffffff8ull), R(1));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x90ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146ba9cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146ba60; }
    goto L_146ba9e;
L_146ba9e:
    R(8) = R(5);
    { uint64_t a_ = LD64((R(3)+0xb0ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146bb0c; }
    goto L_146baaa;
L_146baaa:
    R(9) = R(5);
    R(2) = (R(7)+0xa30ull);
    R(10) = (R(7)+0x9f0ull);
    goto L_146bac0;
L_146bac0:
    R(0) = LD64((R(3)+0xa0ull));
    R(10) = (R(10)+0x8ull);
    R(2) = (R(2)+0x4ull);
    R(9) = (R(9)+0x1cull);
    R(1) = (uint32_t)(LD32((R(0)+R(9)+0xffffffffffffffecull)));
    ST32((R(2)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)+0xa0ull));
    R(1) = LD64((R(0)+R(9)+0xfffffffffffffff4ull));
    ST64((R(10)+0xfffffffffffffff8ull), R(1));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(5));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(5));
    ST32((R(2)+0x3cull), 0x2ull);
    ST8((R(7)+R(8)+0xa90ull), (uint64_t)(uint8_t)R(5));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0xb0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146bb0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146bac0; }
    goto L_146bb0c;
L_146bb0c:
    R(6) = R(5);
    { uint64_t a_ = LD64((R(3)+0x30ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146bbab; }
    goto L_146bb19;
L_146bb19:
    STS64((R(4)+0x60ull), R(14));
    R(10) = (R(7)+0x290ull);
    R(14) = (R(7)+0x1d0ull);
    R(11) = R(5);
    goto L_146bb30;
L_146bb30:
    ST64((R(14)), R(5));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LD64((R(3)+0x20ull));
    R(1) = (uint32_t)(LD32((R(11)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)), (uint64_t)(uint32_t)R(5));
    ST32((R(10)+0xffffffffffffff00ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(7)+0x180ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146bb91; }
    goto L_146bb58;
L_146bb58:
    R(2) = R(5);
    goto L_146bb60;
L_146bb60:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(7)+0x170ull));
    R(1) = (uint32_t)(LD32((R(11)+R(0))));
    { uint64_t a_ = LD32((R(9)+R(2))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146bb7e; }
    goto L_146bb75;
L_146bb75:
    R(0) = (uint32_t)(LD32((R(9)+R(2)+0x4ull)));
    ST32((R(10)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    goto L_146bb7e;
L_146bb7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x180ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146bb8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146bb60; }
    goto L_146bb91;
L_146bb91:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(3)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0x146bba4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_146bb30; }
    goto L_146bba6;
L_146bba6:
    R(14) = LDS64((R(4)+0x60ull));
    goto L_146bbab;
L_146bbab:
    R(0) = (uint32_t)(LD32((R(3)+0x50ull)));
    R(1) = (R(7)+0x8ull);
    ST32((R(7)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x4d0ull);
    ST64((R(7)+0xd8ull), R(0));
    R(0) = (R(7)+0x5d0ull);
    ST64((R(7)+0xe0ull), R(0));
    R(0) = (R(7)+0x2d0ull);
    ST64((R(7)+0xe8ull), R(0));
    R(0) = (R(7)+0x3d0ull);
    ST64((R(7)+0xf0ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x70ull)));
    ST32((R(7)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x6d0ull);
    ST64((R(7)+0x100ull), R(0));
    R(0) = (R(7)+0x750ull);
    ST64((R(7)+0x108ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x90ull)));
    ST32((R(7)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x950ull);
    ST64((R(7)+0x118ull), R(0));
    R(0) = (R(7)+0x7d0ull);
    ST64((R(7)+0x120ull), R(0));
    R(0) = (R(7)+0x850ull);
    ST64((R(7)+0x128ull), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xb0ull)));
    ST32((R(7)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0xa30ull);
    ST64((R(7)+0x138ull), R(0));
    R(0) = (R(7)+0xa50ull);
    ST64((R(7)+0x140ull), R(0));
    R(0) = (R(7)+0xa70ull);
    ST64((R(7)+0x148ull), R(0));
    R(0) = (R(7)+0xa90ull);
    ST64((R(7)+0x150ull), R(0));
    R(0) = (R(7)+0x9d0ull);
    ST64((R(7)+0x158ull), R(0));
    R(0) = (R(7)+0x9f0ull);
    ST64((R(7)+0x160ull), R(0));
    R(4) -= 8; STS64(R(4), 0x146bcb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b0fe40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = R(0);
    R(2) = 0x1f090f8ull;
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x146bcc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(4) -= 8; STS64(R(4), 0x146bcc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(4)+0x80ull);
    R(9) = LD64((R(3)+0xd0ull));
    R(8) = LD64((R(3)+0xc0ull));
    R(1) = LD64((R(0)));
    R(10) = LD64((R(1)+0x8d0ull));
    R(1) = (R(4)+0x30ull);
    if (CC_NE(&F)) {
    R(1) = LDS64((R(4)+0x30ull));
    }
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x146bd04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x90ull));
    R(1) = LD64((R(0)));
    R(3) = LDS64((R(4)+0x88ull));
    ST64((R(7)+0x168ull), R(1));
    if (CC_NE(&F)) { goto L_146bd40; }
    goto L_146bd2a;
L_146bd2a:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x146bd40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_146bd40;
L_146bd40:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_146bd50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146bd50:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe10ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (R(1)+0x8ull);
    R(14) = R(1);
    R(1) = R(12);
    STS64((R(5)+0xffffffffffffff80ull), R(12));
    R(2) = R(8);
    R(3) = R(8);
    R(4) -= 8; STS64(R(4), 0x146bd8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14842b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(14)+0x28ull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146bdc5; }
    goto L_146bd9a;
L_146bd9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146bdb2; }
    goto L_146bd9f;
L_146bd9f:
    R(13) = (uint32_t)(0x4ull);
    R(15) = (uint32_t)((R(6)+0x1ull));
    STS32((R(5)+0x248ull), (uint64_t)(uint32_t)R(13));
    goto L_146bdd4;
L_146bdb2:
    R(13) = (uint32_t)(0x2ull);
    STS32((R(5)+0x248ull), (uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)((R(13)+0xaull));
    goto L_146bdd4;
L_146bdc5:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0x248ull), (uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)(0xbull);
    goto L_146bdd4;
L_146bdd4:
    R(4) -= 8; STS64(R(4), 0x146bdd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(4)+0x70ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x146bdeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = (uint32_t)(LD32((R(14)+0xa0ull)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+0xd8ull)));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+0x1cull)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+0x28ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146be2b; }
    goto L_146be18;
L_146be18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146be24; }
    goto L_146be1d;
L_146be1d:
    R(0) = (uint32_t)(0x2ull);
    goto L_146be30;
L_146be24:
    R(0) = (uint32_t)(0xcull);
    goto L_146be30;
L_146be2b:
    R(0) = (uint32_t)(0xbull);
    goto L_146be30;
L_146be30:
    x0_ = XLDS((R(4)+0x48ull), 16);
    R(1) = LD64((R(14)+0x548ull));
    R(8) = (R(14)+0x558ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x1a0ull);
    STS64((R(4)+0x5cull), 0x4ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(6));
    x1_ = XLDS((R(4)+0x58ull), 16);
    STS32((R(5)+0x1c0ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(5)+0x1a0ull), x0_, 16);
    STS64((R(4)+0x20ull), R(7));
    XSTS((R(5)+0x1b0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x146be84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14721d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146bf23; }
    goto L_146be8c;
L_146be8c:
    R(1) = 0x1dab61aull;
    STS8((R(5)+0x178ull), (uint64_t)(uint8_t)R(6));
    STS64((R(5)+0x138ull), R(1));
    R(0) = 0x1f08fb0ull;
    STS64((R(5)+0x140ull), R(1));
    STS64((R(5)+0x148ull), R(1));
    STS64((R(5)+0x190ull), R(1));
    STS64((R(5)+0x198ull), R(1));
    STS64((R(5)+0x150ull), R(1));
    R(1) = (R(5)+0x130ull);
    STS64((R(5)+0x180ull), R(7));
    STS32((R(5)+0x188ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x130ull), R(0));
    STS32((R(5)+0x158ull), 0x1d8ull);
    STS32((R(5)+0x15cull), 0xffffffffull);
    STS64((R(5)+0x160ull), R(6));
    STS32((R(5)+0x168ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x170ull), R(7));
    R(4) -= 8; STS64(R(4), 0x146bf13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146bf1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_146da80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((R(7)+0x5ull));
    goto L_146cd3b;
L_146bf23:
    R(0) = LD64((R(14)+0x558ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146bf34; }
    goto L_146bf2f;
L_146bf2f:
    R(0) = R(7);
    goto L_146bf38;
L_146bf34:
    R(0) = LD64((R(0)+0x18ull));
    goto L_146bf38;
L_146bf38:
    ST64((R(14)+0x5a0ull), R(0));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(6) = R(7);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(14)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffff88ull), R(7));
    STS64((R(5)+0xffffffffffffff98ull), R(7));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146bf7f; }
    goto L_146bf6a;
L_146bf6a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x146bf78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(6) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_146bf7f;
L_146bf7f:
    R(8) = R(7);
    R(2) = (uint32_t)(0xffffffffull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146bf8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    R(1) = 0x21a7520ull;
    STS64((R(5)), R(0));
    STS32((R(5)+0xfffffffffffffff8ull), 0x4ull);
    STS32((R(5)+0xfffffffffffffffcull), 0x30ull);
    R(4) -= 8; STS64(R(4), 0x146bfb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_84a470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0x70ull));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x278ull)); R(4) -= 8; STS64(R(4), 0x146bfc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(7) = R(0);
    R(0) = LDS64((R(4)+0x70ull));
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x280ull)); R(4) -= 8; STS64(R(4), 0x146bfe6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(2) = 0x1f09000ull;
    R(1) = (R(5)+0x30ull);
    ST64((R(14)+0x568ull), R(7));
    R(4) -= 8; STS64(R(4), 0x146c002ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60b780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LDS64((R(4)+0x70ull));
    R(8) = (R(5)+0x30ull);
    { uint64_t a_ = LDS8((R(5)+0x50ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LD64((R(14)+0x568ull));
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0x30ull));
    }
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x808ull)); R(4) -= 8; STS64(R(4), 0x146c024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c2c4; }
    goto L_146c02d;
L_146c02d:
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffa0ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c2c4; }
    goto L_146c03b;
L_146c03b:
    R(14) = LD64(0x21cbb60ull);
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c28c; }
    goto L_146c050;
L_146c050:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146c1db; }
    goto L_146c059;
L_146c059:
    { uint64_t a_ = LD64((R(14)+0x1840ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c180; }
    goto L_146c067;
L_146c067:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c180; }
    goto L_146c070;
L_146c070:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c1a2; }
    goto L_146c081;
L_146c081:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x146c089ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c1a2; }
    goto L_146c095;
L_146c095:
    { uint64_t a_ = R(6), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c128; }
    goto L_146c0a2;
L_146c0a2:
    R(3) = LD64((R(6)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c0c6; }
    goto L_146c0ab;
L_146c0ab:
    R(1) = LD64((R(0)));
    R(2) = R(3);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x146c0bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_146c0d0;
L_146c0c6:
    R(1) = R(6);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_146c0d0;
L_146c0d0:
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
    goto L_146c100;
L_146c100:
    R(0) = LD64((R(7)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(7)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c11d; }
    goto L_146c117;
L_146c117:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c11bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c100; }
    goto L_146c11d;
L_146c11d:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(6) = LDS64((R(5)+0xffffffffffffff88ull));
    goto L_146c19a;
L_146c128:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_146c17c; }
    goto L_146c134;
L_146c134:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146c17c; }
    goto L_146c140;
L_146c140:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146c14bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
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
    R(6) = LDS64((R(5)+0xffffffffffffff88ull));
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    goto L_146c19a;
L_146c17c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_146c19a;
L_146c180:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c18aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x146c19aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_146c19a;
L_146c19a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c2bd; }
    goto L_146c1a2;
L_146c1a2:
    R(1) = LD64((R(14)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x146c1afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c1d5; }
    goto L_146c1b9;
L_146c1b9:
    R(2) = (R(5)+0xffffffffffffffc8ull);
    goto L_146c1bd;
L_146c1bd:
    R(4) -= 8; STS64(R(4), 0x146c1c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x146c1d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2bd;
L_146c1d5:
    R(2) = (R(5)+0xffffffffffffffccull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c1d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c1bd;
L_146c1db:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c1e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x146c1f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c2bd; }
    goto L_146c1fd;
L_146c1fd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c20cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c28c; }
    goto L_146c214;
L_146c214:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_146c274; }
    goto L_146c21c;
L_146c21c:
    R(7) = LD64(0x21a6920ull);
    STS64((R(5)+0x240ull), 0x0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x146c234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x240ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c25f; }
    goto L_146c24a;
L_146c24a:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3244ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c25dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2bd;
L_146c25f:
    R(8) = (uint32_t)(LD32((R(14)+R(1)*8+0x3248ull)));
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2bd;
L_146c274:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(1) = R(14);
    R(8) = (uint32_t)(LD32((R(14)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0x146c28aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2bd;
L_146c28c:
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x146c297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c2ab; }
    goto L_146c29c;
L_146c29c:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x146c2a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_146c2bd;
L_146c2ab:
    { uint64_t a_ = LD8((R(14)+0x1836ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c2bd; }
    goto L_146c2b5;
L_146c2b5:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146c2bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2bd;
L_146c2bd:
    R(14) = LDS64((R(5)+0x230ull));
    goto L_146c2c4;
L_146c2c4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(5)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    if (CC_NE(&F)) { goto L_146c2f1; }
    goto L_146c2dd;
L_146c2dd:
    R(8) = (uint32_t)(LDS32((R(5)+0x54ull)));
    R(2) = LDS64((R(5)+0x30ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x146c2f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c2f1;
L_146c2f1:
    R(1) = (R(5)+0xffffffffffffff88ull);
    R(4) -= 8; STS64(R(4), 0x146c2faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (uint32_t)(LD32((R(14)+0xa0ull)));
    R(1) = (uint32_t)(0x1ull);
    R(0) = LDS64((R(5)+0x230ull));
    R(14) = (uint32_t)(LD32((R(14)+0xd8ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x64ull), R(1));
    R(3) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(12)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x5cull), R(0));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(1)));
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x146c348ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = 0x4b0000ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146c3e4; }
    goto L_146c359;
L_146c359:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xfbcd58ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x146c368ull: goto L_146c368;
    case 0x146c370ull: goto L_146c370;
    case 0x146c378ull: goto L_146c378;
    case 0x146c380ull: goto L_146c380;
    case 0x146c388ull: goto L_146c388;
    case 0x146c390ull: goto L_146c390;
    case 0x146c398ull: goto L_146c398;
    case 0x146c3a0ull: goto L_146c3a0;
    case 0x146c3a8ull: goto L_146c3a8;
    case 0x146c3b0ull: goto L_146c3b0;
    case 0x146c3b8ull: goto L_146c3b8;
    case 0x146c3c0ull: goto L_146c3c0;
    case 0x146c3c8ull: goto L_146c3c8;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_146c368:
    R(9) = (uint32_t)(0xdull);
    goto L_146c3ce;
L_146c370:
    R(9) = (uint32_t)(0xeull);
    goto L_146c3ce;
L_146c378:
    R(9) = (uint32_t)(0xfull);
    goto L_146c3ce;
L_146c380:
    R(9) = (uint32_t)(0x10ull);
    goto L_146c3ce;
L_146c388:
    R(9) = (uint32_t)(0x20ull);
    goto L_146c3ce;
L_146c390:
    R(9) = (uint32_t)(0x28ull);
    goto L_146c3ce;
L_146c398:
    R(9) = (uint32_t)(0x25ull);
    goto L_146c3ce;
L_146c3a0:
    R(9) = (uint32_t)(0x26ull);
    goto L_146c3ce;
L_146c3a8:
    R(9) = (uint32_t)(0x27ull);
    goto L_146c3ce;
L_146c3b0:
    R(9) = (uint32_t)(0x1dull);
    goto L_146c3ce;
L_146c3b8:
    R(9) = (uint32_t)(0x1eull);
    goto L_146c3ce;
L_146c3c0:
    R(9) = (uint32_t)(0x1full);
    goto L_146c3ce;
L_146c3c8:
    R(9) = (uint32_t)(0x4cull);
    goto L_146c3ce;
L_146c3ce:
    R(8) = (uint32_t)(0x1ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x146c3e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_962140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146c3e6;
L_146c3e4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146c3e6;
L_146c3e6:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffb8ull), R(7));
    STS64((R(5)+0xffffffffffffffa8ull), R(12));
    R(1) = (uint32_t)(0x1ull);
    STS32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c415; }
    goto L_146c403;
L_146c403:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x146c411ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_7e6140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(12) = LDS64((R(5)+0xffffffffffffffa8ull));
    goto L_146c415;
L_146c415:
    R(1) = LDS64((R(5)+0x230ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffb8ull), R(3));
    STS32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(1)+0x1cull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146ca4c; }
    goto L_146c431;
L_146c431:
    R(3) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_146c440;
L_146c440:
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4+0xa0ull)));
    R(1) = LD64((R(3)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe0ull)); R(4) -= 8; STS64(R(4), 0x146c45bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x240ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    R(1) = R(9);
    R(0) = (R(9)+0x34ull);
    R(0) = (R(3)+R(0)*4);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146c5ac; }
    goto L_146c486;
L_146c486:
    R(14) = LDS64((R(5)+0xffffffffffffff80ull));
    R(9) = (R(14)+0x98ull);
    R(9) = (R(9)+R(1)*4);
    STS64((R(5)+0xffffffffffffffe0ull), R(9));
    goto L_146c4a0;
L_146c4a0:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146c581; }
    goto L_146c4ab;
L_146c4ab:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LDS32((R(4)+0x78ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(15));
    goto L_146c4c0;
L_146c4c0:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(14)+0x20ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146c54e; }
    goto L_146c4d1;
L_146c4d1:
    R(13) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(15) = (uint32_t)(LDS32((R(5)+0x240ull)));
    goto L_146c4e0;
L_146c4e0:
    R(1) = LD64((R(14)));
    R(2) = (R(5)+0xffffffffffffffd8ull);
    STS16((R(4)+0x40ull), (uint64_t)(uint16_t)R(8));
    R(8) = (R(4)+0x3cull);
    STS16((R(4)+0x3cull), (uint64_t)(uint16_t)R(6));
    STS16((R(4)+0x3eull), (uint64_t)(uint16_t)R(13));
    STS8((R(4)+0x42ull), (uint64_t)(uint8_t)R(15));
    STS8((R(4)+0x43ull), (uint64_t)(uint8_t)R(3));
    R(1) = LD64((R(1)+0x8c0ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x146c513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(10) = (uint32_t)(0xffffffffull);
    R(8) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(7)+R(3)));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(12)+R(1)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c53aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c4e0; }
    goto L_146c53c;
L_146c53c:
    R(13) = (uint32_t)(LDS32((R(5)+0x248ull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(9) = LDS64((R(5)+0xffffffffffffffe0ull));
    goto L_146c554;
L_146c54e:
    R(10) = (uint32_t)(0xffffffffull);
    goto L_146c554;
L_146c554:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146c56e; }
    goto L_146c559;
L_146c559:
    goto L_146c560;
L_146c560:
    R(0) = (uint32_t)((R(3)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(12)+R(0)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c56cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c560; }
    goto L_146c56e;
L_146c56e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(9))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c573ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c4c0; }
    goto L_146c579;
L_146c579:
    R(2) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_146c581;
L_146c581:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146c589ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c4a0; }
    goto L_146c58f;
L_146c58f:
    R(7) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(15) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(6) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(3) = LDS64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)(LDS32((R(5)+0x240ull)));
    goto L_146c5ac;
L_146c5ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146ca25; }
    goto L_146c5b6;
L_146c5b6:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0xfbcdacull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x146c5ccull: goto L_146c5cc;
    case 0x146c61bull: goto L_146c61b;
    case 0x146c66aull: goto L_146c66a;
    case 0x146c6b8ull: goto L_146c6b8;
    case 0x146c707ull: goto L_146c707;
    case 0x146c756ull: goto L_146c756;
    case 0x146c785ull: goto L_146c785;
    case 0x146c7a3ull: goto L_146c7a3;
    case 0x146c7c1ull: goto L_146c7c1;
    case 0x146c7e1ull: goto L_146c7e1;
    case 0x146c7ffull: goto L_146c7ff;
    case 0x146c81full: goto L_146c81f;
    case 0x146c83full: goto L_146c83f;
    case 0x146c85dull: goto L_146c85d;
    case 0x146c87dull: goto L_146c87d;
    case 0x146c8acull: goto L_146c8ac;
    case 0x146c8dbull: goto L_146c8db;
    case 0x146c90aull: goto L_146c90a;
    case 0x146c959ull: goto L_146c959;
    case 0x146c99cull: goto L_146c99c;
    case 0x146c9dcull: goto L_146c9dc;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_146c5cc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c610; }
    goto L_146c5d2;
L_146c5d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c605; }
    goto L_146c5d7;
L_146c5d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c5fa; }
    goto L_146c5dc;
L_146c5dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c5ef; }
    goto L_146c5e1;
L_146c5e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c61b; }
    goto L_146c5e6;
L_146c5e6:
    R(8) = (uint32_t)((R(1)+0xfffffffffffffffeull));
    goto L_146ca00;
L_146c5ef:
    R(8) = (uint32_t)(0x9ull);
    goto L_146ca00;
L_146c5fa:
    R(8) = (uint32_t)(0x5ull);
    goto L_146ca00;
L_146c605:
    R(8) = (uint32_t)(0x11ull);
    goto L_146ca00;
L_146c610:
    R(8) = (uint32_t)(0xdull);
    goto L_146ca00;
L_146c61b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c65f; }
    goto L_146c621;
L_146c621:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c654; }
    goto L_146c626;
L_146c626:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c649; }
    goto L_146c62b;
L_146c62b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c63e; }
    goto L_146c630;
L_146c630:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c66a; }
    goto L_146c635;
L_146c635:
    R(8) = (uint32_t)((R(1)+0xffffffffffffffffull));
    goto L_146ca00;
L_146c63e:
    R(8) = (uint32_t)(0xaull);
    goto L_146ca00;
L_146c649:
    R(8) = (uint32_t)(0x6ull);
    goto L_146ca00;
L_146c654:
    R(8) = (uint32_t)(0x12ull);
    goto L_146ca00;
L_146c65f:
    R(8) = (uint32_t)(0xeull);
    goto L_146ca00;
L_146c66a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c6ad; }
    goto L_146c670;
L_146c670:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c6a2; }
    goto L_146c675;
L_146c675:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c697; }
    goto L_146c67a;
L_146c67a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c68c; }
    goto L_146c67f;
L_146c67f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c6b8; }
    goto L_146c684;
L_146c684:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_146ca00;
L_146c68c:
    R(8) = (uint32_t)(0xbull);
    goto L_146ca00;
L_146c697:
    R(8) = (uint32_t)(0x7ull);
    goto L_146ca00;
L_146c6a2:
    R(8) = (uint32_t)(0x13ull);
    goto L_146ca00;
L_146c6ad:
    R(8) = (uint32_t)(0xfull);
    goto L_146ca00;
L_146c6b8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c6fc; }
    goto L_146c6be;
L_146c6be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c6f1; }
    goto L_146c6c3;
L_146c6c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c6e6; }
    goto L_146c6c8;
L_146c6c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c6db; }
    goto L_146c6cd;
L_146c6cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c707; }
    goto L_146c6d2;
L_146c6d2:
    R(8) = (uint32_t)((R(1)+0x1ull));
    goto L_146ca00;
L_146c6db:
    R(8) = (uint32_t)(0xcull);
    goto L_146ca00;
L_146c6e6:
    R(8) = (uint32_t)(0x8ull);
    goto L_146ca00;
L_146c6f1:
    R(8) = (uint32_t)(0x14ull);
    goto L_146ca00;
L_146c6fc:
    R(8) = (uint32_t)(0x10ull);
    goto L_146ca00;
L_146c707:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c74b; }
    goto L_146c70d;
L_146c70d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c740; }
    goto L_146c712;
L_146c712:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c735; }
    goto L_146c717;
L_146c717:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c72a; }
    goto L_146c71c;
L_146c71c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c756; }
    goto L_146c721;
L_146c721:
    R(8) = (uint32_t)((R(1)+0x2full));
    goto L_146ca00;
L_146c72a:
    R(8) = (uint32_t)(0x1cull);
    goto L_146ca00;
L_146c735:
    R(8) = (uint32_t)(0x18ull);
    goto L_146ca00;
L_146c740:
    R(8) = (uint32_t)(0x24ull);
    goto L_146ca00;
L_146c74b:
    R(8) = (uint32_t)(0x20ull);
    goto L_146ca00;
L_146c756:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c77a; }
    goto L_146c75c;
L_146c75c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c76f; }
    goto L_146c761;
L_146c761:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c785; }
    goto L_146c766;
L_146c766:
    R(8) = (uint32_t)((R(1)+0x31ull));
    goto L_146ca00;
L_146c76f:
    R(8) = (uint32_t)(0x2cull);
    goto L_146ca00;
L_146c77a:
    R(8) = (uint32_t)(0x28ull);
    goto L_146ca00;
L_146c785:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c798; }
    goto L_146c78a;
L_146c78a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c7a3; }
    goto L_146c78f;
L_146c78f:
    R(8) = (uint32_t)((R(7)+0x5aull));
    goto L_146ca00;
L_146c798:
    R(8) = (uint32_t)(0x61ull);
    goto L_146ca00;
L_146c7a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c7b6; }
    goto L_146c7a8;
L_146c7a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c7c1; }
    goto L_146c7ad;
L_146c7ad:
    R(8) = (uint32_t)((R(7)+0x5eull));
    goto L_146ca00;
L_146c7b6:
    R(8) = (uint32_t)(0x65ull);
    goto L_146ca00;
L_146c7c1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c7d6; }
    goto L_146c7c8;
L_146c7c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c7e1; }
    goto L_146c7cd;
L_146c7cd:
    R(8) = (uint32_t)((R(1)+0x68ull));
    goto L_146ca00;
L_146c7d6:
    R(8) = (uint32_t)(0x68ull);
    goto L_146ca00;
L_146c7e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c7f4; }
    goto L_146c7e6;
L_146c7e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c7ff; }
    goto L_146c7eb;
L_146c7eb:
    R(8) = (uint32_t)((R(7)+0x66ull));
    goto L_146ca00;
L_146c7f4:
    R(8) = (uint32_t)(0x6dull);
    goto L_146ca00;
L_146c7ff:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c814; }
    goto L_146c806;
L_146c806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c81f; }
    goto L_146c80b;
L_146c80b:
    R(8) = (uint32_t)((R(1)+0x69ull));
    goto L_146ca00;
L_146c814:
    R(8) = (uint32_t)(0x6bull);
    goto L_146ca00;
L_146c81f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c834; }
    goto L_146c826;
L_146c826:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c83f; }
    goto L_146c82b;
L_146c82b:
    R(8) = (uint32_t)((R(1)+0x66ull));
    goto L_146ca00;
L_146c834:
    R(8) = (uint32_t)(0x66ull);
    goto L_146ca00;
L_146c83f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c852; }
    goto L_146c844;
L_146c844:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c85d; }
    goto L_146c849;
L_146c849:
    R(8) = (uint32_t)((R(7)+0x7bull));
    goto L_146ca00;
L_146c852:
    R(8) = (uint32_t)(0x82ull);
    goto L_146ca00;
L_146c85d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c872; }
    goto L_146c862;
L_146c862:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c87d; }
    goto L_146c867;
L_146c867:
    R(8) = (uint32_t)(0x87ull);
    goto L_146ca00;
L_146c872:
    R(8) = (uint32_t)(0x88ull);
    goto L_146ca00;
L_146c87d:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c8a1; }
    goto L_146c883;
L_146c883:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c896; }
    goto L_146c888;
L_146c888:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c8ac; }
    goto L_146c88d;
L_146c88d:
    R(8) = (uint32_t)((R(1)+0x2eull));
    goto L_146ca00;
L_146c896:
    R(8) = (uint32_t)(0x29ull);
    goto L_146ca00;
L_146c8a1:
    R(8) = (uint32_t)(0x25ull);
    goto L_146ca00;
L_146c8ac:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c8d0; }
    goto L_146c8b2;
L_146c8b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c8c5; }
    goto L_146c8b7;
L_146c8b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c8db; }
    goto L_146c8bc;
L_146c8bc:
    R(8) = (uint32_t)((R(1)+0x2full));
    goto L_146ca00;
L_146c8c5:
    R(8) = (uint32_t)(0x2aull);
    goto L_146ca00;
L_146c8d0:
    R(8) = (uint32_t)(0x26ull);
    goto L_146ca00;
L_146c8db:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c8ff; }
    goto L_146c8e1;
L_146c8e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c8f4; }
    goto L_146c8e6;
L_146c8e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c90a; }
    goto L_146c8eb;
L_146c8eb:
    R(8) = (uint32_t)((R(1)+0x30ull));
    goto L_146ca00;
L_146c8f4:
    R(8) = (uint32_t)(0x2bull);
    goto L_146ca00;
L_146c8ff:
    R(8) = (uint32_t)(0x27ull);
    goto L_146ca00;
L_146c90a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c94e; }
    goto L_146c910;
L_146c910:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c943; }
    goto L_146c915;
L_146c915:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c938; }
    goto L_146c91a;
L_146c91a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c92d; }
    goto L_146c91f;
L_146c91f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c959; }
    goto L_146c924;
L_146c924:
    R(8) = (uint32_t)((R(1)+0x2cull));
    goto L_146ca00;
L_146c92d:
    R(8) = (uint32_t)(0x19ull);
    goto L_146ca00;
L_146c938:
    R(8) = (uint32_t)(0x15ull);
    goto L_146ca00;
L_146c943:
    R(8) = (uint32_t)(0x21ull);
    goto L_146ca00;
L_146c94e:
    R(8) = (uint32_t)(0x1dull);
    goto L_146ca00;
L_146c959:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c994; }
    goto L_146c95f;
L_146c95f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c98c; }
    goto L_146c964;
L_146c964:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c984; }
    goto L_146c969;
L_146c969:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c97c; }
    goto L_146c96e;
L_146c96e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c99c; }
    goto L_146c973;
L_146c973:
    R(8) = (uint32_t)((R(1)+0x2dull));
    goto L_146ca00;
L_146c97c:
    R(8) = (uint32_t)(0x1aull);
    goto L_146ca00;
L_146c984:
    R(8) = (uint32_t)(0x16ull);
    goto L_146ca00;
L_146c98c:
    R(8) = (uint32_t)(0x22ull);
    goto L_146ca00;
L_146c994:
    R(8) = (uint32_t)(0x1eull);
    goto L_146ca00;
L_146c99c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c9d4; }
    goto L_146c9a2;
L_146c9a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c9cc; }
    goto L_146c9a7;
L_146c9a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c9c4; }
    goto L_146c9ac;
L_146c9ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c9bc; }
    goto L_146c9b1;
L_146c9b1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146c9dc; }
    goto L_146c9b6;
L_146c9b6:
    R(8) = (uint32_t)((R(1)+0x2eull));
    goto L_146ca00;
L_146c9bc:
    R(8) = (uint32_t)(0x1bull);
    goto L_146ca00;
L_146c9c4:
    R(8) = (uint32_t)(0x17ull);
    goto L_146ca00;
L_146c9cc:
    R(8) = (uint32_t)(0x23ull);
    goto L_146ca00;
L_146c9d4:
    R(8) = (uint32_t)(0x1full);
    goto L_146ca00;
L_146c9dc:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146c9fa; }
    goto L_146c9e2;
L_146c9e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_146c9f2; }
    goto L_146c9e7;
L_146c9e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ca25; }
    goto L_146c9ec;
L_146c9ec:
    R(8) = (uint32_t)((R(1)+0x4aull));
    goto L_146ca00;
L_146c9f2:
    R(8) = (uint32_t)(0x4dull);
    goto L_146ca00;
L_146c9fa:
    R(8) = (uint32_t)(0x4cull);
    goto L_146ca00;
L_146ca00:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x146ca23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_962310(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146ca27;
L_146ca25:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146ca27;
L_146ca27:
    R(1) = LDS64((R(5)+0x230ull));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x240ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x240ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146ca42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146c440; }
    goto L_146ca48;
L_146ca48:
    R(12) = LDS64((R(5)+0xffffffffffffffa8ull));
    goto L_146ca4c;
L_146ca4c:
    R(6) = LDS64((R(5)+0x230ull));
    R(3) = LD64((R(6)+0x548ull));
    R(4) -= 8; STS64(R(4), 0x146ca5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(5)+0xffffffffffffffd4ull);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x528ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x146ca73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(12));
    R(8) = (R(6)+0x560ull);
    R(2) = (R(4)+0x48ull);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(6)+0x548ull));
    R(4) -= 8; STS64(R(4), 0x146ca98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_14721d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146cb80; }
    goto L_146caa0;
L_146caa0:
    R(2) = 0x1f08f70ull;
    R(1) = (R(5)+0x1c8ull);
    R(4) -= 8; STS64(R(4), 0x146cab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_b33270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = 0x1dab61aull;
    STS8((R(5)+0x108ull), 0x1ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xc8ull), R(1));
    STS64((R(5)+0xd0ull), R(1));
    { uint64_t a_ = LD8((R(0)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xd8ull), R(1));
    STS64((R(5)+0x110ull), R(2));
    STS32((R(5)+0x118ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x120ull), R(1));
    STS64((R(5)+0x128ull), R(1));
    if (CC_E(&F)) { goto L_146cafc; }
    goto L_146caf9;
L_146caf9:
    R(0) = LD64((R(0)));
    goto L_146cafc;
L_146cafc:
    STS64((R(5)+0xe0ull), R(1));
    R(1) = (R(5)+0xc0ull);
    STS64((R(5)+0xc0ull), R(0));
    STS32((R(5)+0xe8ull), 0x21dull);
    STS32((R(5)+0xecull), 0xffffffffull);
    STS64((R(5)+0xf0ull), 0x1ull);
    STS32((R(5)+0xf8ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x100ull), R(2));
    R(4) -= 8; STS64(R(4), 0x146cb42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0x1e8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146cb65; }
    goto L_146cb4b;
L_146cb4b:
    R(8) = (uint32_t)(LDS32((R(5)+0x1ecull)));
    R(2) = LDS64((R(5)+0x1c8ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x146cb65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146cb65;
L_146cb65:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146cb6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_146da80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x146cb76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(0x5ull);
    goto L_146cd3b;
L_146cb80:
    R(0) = LD64((R(6)+0x560ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146cb92; }
    goto L_146cb8c;
L_146cb8c:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_146cbac;
L_146cb92:
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146cba7; }
    goto L_146cb9b;
L_146cb9b:
    R(0) = LD64((R(1)+0x158ull));
    R(0) = (uint32_t)(LD32((R(0)+0x14ull)));
    goto L_146cbaa;
L_146cba7:
    R(0) = (uint32_t)(LD32((R(0)+0x10ull)));
    goto L_146cbaa;
L_146cbaa:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146cbac;
L_146cbac:
    R(15) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(2) = 0x1f08f98ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(6)+0x5a8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x146cbcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60b780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LDS64((R(4)+0x70ull));
    R(8) = (R(5)+0x58ull);
    { uint64_t a_ = LDS8((R(5)+0x78ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(14);
    R(2) = (uint32_t)(LD32((R(6)+0x5a8ull)));
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0x58ull));
    }
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x7f8ull)); R(4) -= 8; STS64(R(4), 0x146cbeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS8((R(5)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146cc08; }
    goto L_146cbf4;
L_146cbf4:
    R(8) = (uint32_t)(LDS32((R(5)+0x7cull)));
    R(2) = LDS64((R(5)+0x58ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x146cc08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146cc08;
L_146cc08:
    R(1) = (R(5)+0xffffffffffffffa8ull);
    R(4) -= 8; STS64(R(4), 0x146cc11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64(0x21bbc38ull);
    R(0) = 0x1f08f10ull;
    STS64((R(5)+0xa8ull), R(0));
    R(9) = (R(5)+0xa8ull);
    R(0) = 0x1f08ec0ull;
    STS32((R(5)+0xb0ull), 0x22eull);
    STS64((R(5)+0xb8ull), R(0));
    R(2) = (uint32_t)(0x4000ull);
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)(0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x146cc55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(6)+0x110ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(6), b_ = 0x5b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_146cc70;
L_146cc70:
    R(1) = 0x21a7520ull;
    STS64((R(5)+0x20ull), 0x0ull);
    STS64((R(5)+0x10ull), 0x4000ull);
    STS32((R(5)+0x18ull), 0x4ull);
    STS32((R(5)+0x1cull), 0x30ull);
    R(4) -= 8; STS64(R(4), 0x146cc9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_84a470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0x10ull);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x278ull)); R(4) -= 8; STS64(R(4), 0x146ccadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(10) = LD64((R(14)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(0);
    R(1) = R(14);
    R(3) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x280ull)); R(4) -= 8; STS64(R(4), 0x146ccc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(6)), R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = 0x1f08e90ull;
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x146cce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_60b780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LDS8((R(5)+0xa0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = (R(5)+0x80ull);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    if (CC_NE(&F)) {
    R(8) = LDS64((R(5)+0x80ull));
    }
    R(2) = LD64((R(6)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x808ull)); R(4) -= 8; STS64(R(4), 0x146cd07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = LDS8((R(5)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146cd2a; }
    goto L_146cd10;
L_146cd10:
    R(8) = (uint32_t)(LDS32((R(5)+0xa4ull)));
    R(2) = LDS64((R(5)+0x80ull));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0x146cd2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_146cd2a;
L_146cd2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x146cd33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_146cc70; }
    goto L_146cd39;
L_146cd39:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146cd3b;
L_146cd3b:
    R(3) = LDS64((R(4)+0x338ull));
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_146ce00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_146ce00:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d0a8; }
    goto L_146ce16;
L_146ce16:
    STS64((R(4)+0x60ull), R(3));
    R(3) = (R(1)+0x5e0ull);
    R(1) = LD64((R(3)+0x20ull));
    STS64((R(4)+0x68ull), R(5));
    STS64((R(4)+0x70ull), R(7));
    STS64((R(4)+0x40ull), R(14));
    R(4) -= 8; STS64(R(4), 0x146ce3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_b62f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146ce88; }
    goto L_146ce44;
L_146ce44:
    R(9) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(2) = (uint32_t)((R(5)+0x28ull));
    STS32((R(4)+0x30ull), 0x20ull);
    R(8) = (uint32_t)((R(5)+0x10ull));
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x146ce73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ce85; }
    goto L_146ce78;
L_146ce78:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x146ce80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1482f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(5) = R(0);
    goto L_146ce88;
L_146ce85:
    R(5) = R(7);
    goto L_146ce88;
L_146ce88:
    R(14) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146cea3; }
    goto L_146ce9b;
L_146ce9b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146cea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_146cea3;
L_146cea3:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0x10ull), R(14));
    R(1) = (R(1)+R(14)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ceba; }
    goto L_146ceb7;
L_146ceb7:
    ST64((R(1)), R(5));
    goto L_146ceba;
L_146ceba:
    R(14) = LD64((R(5)+0x20ull));
    R(5) = R(15);
    R(0) = (uint32_t)(LD32((R(6)+0x610ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    R(3) = LD64((R(6)+R(0)*8+0x5b0ull));
    R(4) -= 8; STS64(R(4), 0x146ced8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(0)));
    R(10) = LD64((R(1)+0x860ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ceec; }
    goto L_146cee7;
L_146cee7:
    R(2) = (uint32_t)(LD32((R(3)+0x30ull)));
    goto L_146ceee;
L_146ceec:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_146ceee;
L_146ceee:
    R(8) = LD64((R(6)+0x110ull));
    R(9) = R(5);
    R(1) = R(0);
    STS64((R(4)+0x20ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x146cf03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST32((R(6)+0x614ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x146cf0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(6)+0x614ull);
    R(2) = R(14);
    R(1) = LD64((R(0)));
    R(10) = LD64((R(1)+0x2b0ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x146cf2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((c->gsbase+(0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(5) = LDS64((R(4)+0x68ull));
    R(2) = (uint32_t)(0x10ull);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(3) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21d0388ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d0b2; }
    goto L_146cf65;
L_146cf65:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21d0390ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d0f9; }
    goto L_146cf73;
L_146cf73:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32(0x21d0398ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0x60ull));
    if (CC_G(&F)) { goto L_146d140; }
    goto L_146cf86;
L_146cf86:
    R(1) = LD64((R(6)+0x550ull));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146cf96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_146b980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(6)+0x568ull));
    R(2) = R(7);
    R(10) = LD64((R(6)+0x550ull));
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(8) = LD64((R(10)+0x20ull));
    R(0) = (uint32_t)(LD32(0x21d038cull));
    R(9) = LD64((R(8)+0xb0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146cfee; }
    goto L_146cfc0;
L_146cfc0:
    R(8) = LD64((R(8)+0xa0ull));
    goto L_146cfc7;
L_146cfc7:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146cfda; }
    goto L_146cfcc;
L_146cfcc:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146cfd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cfc7; }
    goto L_146cfd8;
L_146cfd8:
    goto L_146cfee;
L_146cfda:
    { uint64_t a_ = LD32((R(10)+R(2)*4+0x9e0ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(10)+R(2)*4+0x9e0ull), r_);
    }
    ST32((R(10)+R(2)*4+0xa40ull), (uint64_t)(uint32_t)R(1));
    goto L_146cfee;
L_146cfee:
    R(0) = (uint32_t)(LD32((R(6)+0x610ull)));
    R(2) = R(7);
    R(10) = LD64((R(6)+0x550ull));
    R(1) = LD64((R(6)+R(0)*8+0x5b0ull));
    R(8) = LD64((R(10)+0x20ull));
    R(0) = (uint32_t)(LD32(0x21d0394ull));
    R(1) = (uint32_t)(LD32((R(1)+0x30ull)));
    R(9) = LD64((R(8)+0x90ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d041; }
    goto L_146d01f;
L_146d01f:
    R(8) = LD64((R(8)+0x80ull));
    goto L_146d026;
L_146d026:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d039; }
    goto L_146d02b;
L_146d02b:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d035ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d026; }
    goto L_146d037;
L_146d037:
    goto L_146d041;
L_146d039:
    ST32((R(10)+R(2)*4+0x960ull), (uint64_t)(uint32_t)R(1));
    goto L_146d041;
L_146d041:
    R(9) = LD64((R(6)+0x550ull));
    R(0) = (uint32_t)(LD32(0x21d039cull));
    R(8) = LD64((R(9)+0x20ull));
    R(2) = LD64((R(8)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d085; }
    goto L_146d05b;
L_146d05b:
    R(8) = LD64((R(8)+0x20ull));
    R(1) = R(7);
    goto L_146d062;
L_146d062:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d077; }
    goto L_146d06c;
L_146d06c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d073ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d062; }
    goto L_146d075;
L_146d075:
    goto L_146d085;
L_146d077:
    R(1) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST64((R(9)+R(0)*8+0x1e0ull), R(1));
    goto L_146d085;
L_146d085:
    R(1) = LD64((R(6)+0x550ull));
    R(8) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x146d09eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_146b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(14) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x70ull));
    goto L_146d0a8;
L_146d0a8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146d0b2:
    R(1) = 0x21d0388ull;
    R(4) -= 8; STS64(R(4), 0x146d0beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32(0x21d0388ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d0c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf65; }
    goto L_146d0cb;
L_146d0cb:
    R(2) = 0x1f08eb0ull;
    ST32(0x21d038cull, 0xffffffffull);
    R(1) = 0x21d038cull;
    R(4) -= 8; STS64(R(4), 0x146d0e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = 0x21d0388ull;
    R(4) -= 8; STS64(R(4), 0x146d0f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d0f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf65;
L_146d0f9:
    R(1) = 0x21d0390ull;
    R(4) -= 8; STS64(R(4), 0x146d105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32(0x21d0390ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d10cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf73; }
    goto L_146d112;
L_146d112:
    R(2) = 0x1f090d0ull;
    ST32(0x21d0394ull, 0xffffffffull);
    R(1) = 0x21d0394ull;
    R(4) -= 8; STS64(R(4), 0x146d12full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = 0x21d0390ull;
    R(4) -= 8; STS64(R(4), 0x146d13bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d13bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf73;
L_146d140:
    R(1) = 0x21d0398ull;
    R(4) -= 8; STS64(R(4), 0x146d14cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32(0x21d0398ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d153ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf86; }
    goto L_146d159;
L_146d159:
    R(2) = 0x1f090e0ull;
    ST32(0x21d039cull, 0xffffffffull);
    R(1) = 0x21d039cull;
    R(4) -= 8; STS64(R(4), 0x146d176ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = 0x21d0398ull;
    R(4) -= 8; STS64(R(4), 0x146d182ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d182ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146cf86;
}

void F_146d190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_146d190:
    R(0) = R(4);
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(LD32((R(1)+0x1cull)));
    R(15) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    if (CC_S(&F)) { goto L_146d62a; }
    goto L_146d1ac;
L_146d1ac:
    ST64((R(0)+0x20ull), R(3));
    R(10) = 0x1dab61aull;
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    R(5) = (uint32_t)((R(13)+0x1ull));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(12) = (R(1)+0x570ull);
    ST64((R(0)+0xffffffffffffffc8ull), R(14));
    R(14) = (R(1)+0x224ull);
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = (uint32_t)(0x10ull);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(5));
    R(6) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0xa0ull), R(6));
    goto L_146d210;
L_146d210:
    R(1) = LD64((R(12)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x146d21aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b62f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146d25f; }
    goto L_146d222;
L_146d222:
    R(9) = (uint32_t)(LD32((R(12)+0x28ull)));
    R(2) = (uint32_t)((R(0)+0x28ull));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0x10ull));
    STS32((R(4)+0x30ull), 0x20ull);
    STS64((R(4)+0x28ull), R(10));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x146d24bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d25d; }
    goto L_146d250;
L_146d250:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x146d258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1482e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = R(0);
    goto L_146d25f;
L_146d25d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146d25f;
L_146d25f:
    R(3) = LD64((R(12)+0x10ull));
    R(0) = LD64((R(12)+0x18ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146d27c; }
    goto L_146d274;
L_146d274:
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x146d27cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_605a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_146d27c;
L_146d27c:
    R(1) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(12)+0x10ull), R(3));
    R(1) = (R(1)+R(3)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d295; }
    goto L_146d292;
L_146d292:
    ST64((R(1)), R(7));
    goto L_146d295;
L_146d295:
    R(3) = LD64((R(7)+0x20ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(15)+R(13)*4+0x138ull)));
    ST32((R(15)+0x228ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+R(13)*4+0xa0ull)));
    ST32((R(15)+0x22cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+R(13)*4+0xd8ull)));
    ST32((R(15)+0x230ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+R(13)*4+0x170ull)));
    ST32((R(15)+0x234ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(15)+R(5)*4+0x170ull)));
    ST32((R(15)+0x238ull), (uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x146d2ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = LD64((R(0)));
    R(10) = LD64((R(1)+0x2b0ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x146d305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = LD32(0x21d03a0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d635; }
    goto L_146d313;
L_146d313:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = LD32(0x21d03a8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d67c; }
    goto L_146d321;
L_146d321:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = LD32(0x21d03b0ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d6c3; }
    goto L_146d32f;
L_146d32f:
    R(0) = (uint32_t)(LD32((R(6))));
    { uint64_t a_ = LD32(0x21d03b8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_146d70a; }
    goto L_146d33d;
L_146d33d:
    R(1) = (uint32_t)(LD32((R(15)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(15)+0x240ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146d35b; }
    goto L_146d34d;
L_146d34d:
    { uint64_t a_ = LD32((R(15)+0x23cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146d35b; }
    goto L_146d357;
L_146d357:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146d360;
L_146d35b:
    R(2) = (uint32_t)(0x1ull);
    goto L_146d360;
L_146d360:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x2ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(15)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(1)*4));
    R(0) = LD64((R(15)+0x550ull));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffe030ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0xaa0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146d395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_146b980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(10) = LD64((R(15)+0x550ull));
    R(0) = (R(5)+0xfffffffffffffffcull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xaa0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(11) = r_;
    }
    R(0) = LD64((R(15)+0x568ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x30ull)));
    R(8) = LD64((R(10)+0xac0ull));
    R(0) = (uint32_t)(LD32(0x21d03b4ull));
    R(9) = LD64((R(8)+0xb0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d3fd; }
    goto L_146d3cf;
L_146d3cf:
    R(8) = LD64((R(8)+0xa0ull));
    goto L_146d3d6;
L_146d3d6:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d3e9; }
    goto L_146d3db;
L_146d3db:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d3e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d3d6; }
    goto L_146d3e7;
L_146d3e7:
    goto L_146d3fd;
L_146d3e9:
    { uint64_t a_ = LD32((R(10)+R(2)*4+0x1480ull)), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(10)+R(2)*4+0x1480ull), r_);
    }
    ST32((R(10)+R(2)*4+0x14e0ull), (uint64_t)(uint32_t)R(1));
    goto L_146d3fd;
L_146d3fd:
    R(0) = LD64((R(15)+0x5a0ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(15)+0x550ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x50ull)));
    R(0) = (uint32_t)(LD32(0x21d03a4ull));
    R(8) = LD64((R(10)+0xac0ull));
    R(9) = LD64((R(8)+0xb0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d462; }
    goto L_146d42c;
L_146d42c:
    R(8) = LD64((R(8)+0xa0ull));
    goto L_146d433;
L_146d433:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d446; }
    goto L_146d438;
L_146d438:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d442ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d433; }
    goto L_146d444;
L_146d444:
    goto L_146d462;
L_146d446:
    { uint64_t a_ = LD32((R(10)+R(2)*4+0x1480ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(10)+R(2)*4+0x1480ull), r_);
    }
    ST32((R(10)+R(2)*4+0x1500ull), (uint64_t)(uint32_t)R(1));
    ST8((R(2)+R(10)+0x1540ull), (uint64_t)(uint8_t)R(13));
    goto L_146d462;
L_146d462:
    { uint64_t a_ = LD32((R(15)+0x240ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_146d476; }
    goto L_146d46c;
L_146d46c:
    { uint64_t a_ = LD32((R(15)+0x23cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146d4be; }
    goto L_146d476;
L_146d476:
    R(10) = LD64((R(15)+0x550ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD32((R(15)+0x5a8ull)));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LD32(0x21d03acull));
    R(2) = LD64((R(10)+0xac0ull));
    R(9) = LD64((R(2)+0x50ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d4be; }
    goto L_146d4a0;
L_146d4a0:
    R(2) = LD64((R(2)+0x40ull));
    goto L_146d4a4;
L_146d4a4:
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d4b6; }
    goto L_146d4a8;
L_146d4a8:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d4b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d4a4; }
    goto L_146d4b4;
L_146d4b4:
    goto L_146d4be;
L_146d4b6:
    ST32((R(10)+R(8)*4+0xf80ull), (uint64_t)(uint32_t)R(1));
    goto L_146d4be;
L_146d4be:
    R(10) = LD64((R(15)+0x550ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32(0x21d03bcull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = LD64((R(10)+0xac0ull));
    R(8) = LD64((R(9)+0x30ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d506; }
    goto L_146d4e0;
L_146d4e0:
    R(9) = LD64((R(9)+0x20ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146d4e6;
L_146d4e6:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(9))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d4fb; }
    goto L_146d4f0;
L_146d4f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d4f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d4e6; }
    goto L_146d4f9;
L_146d4f9:
    goto L_146d506;
L_146d4fb:
    R(1) = (uint32_t)(LD32((R(3)+0x30ull)));
    ST64((R(10)+R(2)*8+0xc80ull), R(1));
    goto L_146d506;
L_146d506:
    R(6) = (uint32_t)(LD32((R(15)+R(13)*4+0x1b4ull)));
    R(7) = (uint32_t)(LD32((R(15)+R(13)*4+0x1ecull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0xaa0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(5), b_ = LD64((R(15)+0x550ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146d529ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(5)+0xffffffffffffe198ull));
    R(1) = R(0);
    R(3) = LD64((R(5)+0xffffffffffffe040ull));
    R(14) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x910ull)); R(4) -= 8; STS64(R(4), 0x146d547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(11) = LD64((R(14)));
    R(9) = (R(5)+0xffffffffffffe2c0ull);
    R(2) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(1) = (R(5)+0xffffffffffffe1c0ull);
    STS64((R(4)+0x40ull), R(1));
    R(10) = (R(5)+0xffffffffffffe280ull);
    STS64((R(4)+0x38ull), R(9));
    R(0) = (R(4)+0x98ull);
    STS64((R(4)+0x30ull), R(10));
    R(8) = (R(5)+0xffffffffffffe200ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    STS64((R(4)+0x20ull), 0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(11)+0x900ull)); R(4) -= 8; STS64(R(4), 0x146d59bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(14)));
    R(2) = (R(5)+0xffffffffffffe100ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x908ull)); R(4) -= 8; STS64(R(4), 0x146d5aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(14)));
    R(9) = (uint32_t)((R(7)+0x1full));
    R(2) = LD64((R(5)+0xffffffffffffe198ull));
    R(8) = (uint32_t)((R(6)+0x1full));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    STS32((R(4)+0x20ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x920ull)); R(4) -= 8; STS64(R(4), 0x146d5d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(5) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(14) = (R(15)+0x224ull);
    R(6) = LDS64((R(4)+0xa0ull));
    R(10) = 0x1dab61aull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(5));
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d603ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d210; }
    goto L_146d609;
L_146d609:
    R(14) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(3) = LDS64((R(4)+0xa8ull));
    goto L_146d62a;
L_146d62a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_146d635:
    R(1) = 0x21d03a0ull;
    R(4) -= 8; STS64(R(4), 0x146d641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32(0x21d03a0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d648ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d313; }
    goto L_146d64e;
L_146d64e:
    R(2) = 0x1f090a8ull;
    ST32(0x21d03a4ull, 0xffffffffull);
    R(1) = 0x21d03a4ull;
    R(4) -= 8; STS64(R(4), 0x146d66bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x21d03a0ull;
    R(4) -= 8; STS64(R(4), 0x146d677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d677ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d313;
L_146d67c:
    R(1) = 0x21d03a8ull;
    R(4) -= 8; STS64(R(4), 0x146d688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32(0x21d03a8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d68full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d321; }
    goto L_146d695;
L_146d695:
    R(2) = 0x1f090c0ull;
    ST32(0x21d03acull, 0xffffffffull);
    R(1) = 0x21d03acull;
    R(4) -= 8; STS64(R(4), 0x146d6b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x21d03a8ull;
    R(4) -= 8; STS64(R(4), 0x146d6beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d6beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d321;
L_146d6c3:
    R(1) = 0x21d03b0ull;
    R(4) -= 8; STS64(R(4), 0x146d6cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32(0x21d03b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d6d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d32f; }
    goto L_146d6dc;
L_146d6dc:
    R(2) = 0x1f08eb0ull;
    ST32(0x21d03b4ull, 0xffffffffull);
    R(1) = 0x21d03b4ull;
    R(4) -= 8; STS64(R(4), 0x146d6f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x21d03b0ull;
    R(4) -= 8; STS64(R(4), 0x146d705ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d705ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d32f;
L_146d70a:
    R(1) = 0x21d03b8ull;
    R(4) -= 8; STS64(R(4), 0x146d716ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32(0x21d03b8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d71dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d33d; }
    goto L_146d723;
L_146d723:
    R(2) = 0x1f09048ull;
    ST32(0x21d03bcull, 0xffffffffull);
    R(1) = 0x21d03bcull;
    R(4) -= 8; STS64(R(4), 0x146d740ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_b0ffa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = 0x21d03b8ull;
    R(4) -= 8; STS64(R(4), 0x146d74cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x146d74cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_146d33d;
}

void F_146d760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_146d760:
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x80ull), R(3));
    R(10) = R(2);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(8));
    R(3) = R(1);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146d7d5; }
    goto L_146d78f;
L_146d78f:
    goto L_146d790;
L_146d790:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = LD64((R(10)+R(0)*8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d7cc; }
    goto L_146d79c;
L_146d79c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d7b3; }
    goto L_146d7a3;
L_146d7a3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(5)+R(0)*8+0xffffffffffffffd0ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d7cc; }
    goto L_146d7ac;
L_146d7ac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d7b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d7a3; }
    goto L_146d7b3;
L_146d7b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d7cc; }
    goto L_146d7b9;
L_146d7b9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(5)+R(0)*8+0xffffffffffffffd0ull), R(2));
    R(9) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(9));
    goto L_146d7cc;
L_146d7cc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(10)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d7d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d790; }
    goto L_146d7d5;
L_146d7d5:
    STS64((R(4)+0x88ull), R(7));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    STS64((R(5)+0xffffffffffffffb8ull), R(6));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d823; }
    goto L_146d7f1;
L_146d7f1:
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x146d7feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1483c70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146d808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_146ce00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146d9dc; }
    goto L_146d813;
L_146d813:
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d81dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d7f1; }
    goto L_146d81f;
L_146d81f:
    R(9) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    goto L_146d823;
L_146d823:
    R(1) = (uint32_t)(LD32((R(3)+0x610ull)));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(6));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    ST32((R(3)+0x610ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d88e; }
    goto L_146d856;
L_146d856:
    goto L_146d860;
L_146d860:
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(3)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x146d86dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1483e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146d877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_146ce00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146d9dc; }
    goto L_146d882;
L_146d882:
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffb8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d88cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d860; }
    goto L_146d88e;
L_146d88e:
    R(1) = (uint32_t)(LD32((R(3)+0x610ull)));
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x610ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(3)+0x5f0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146d8ea; }
    goto L_146d8b9;
L_146d8b9:
    R(10) = R(6);
    goto L_146d8c0;
L_146d8c0:
    R(2) = LD64((R(3)+0x5e0ull));
    R(1) = LD64((R(3)+0x600ull));
    R(2) = LD64((R(2)+R(10)));
    R(4) -= 8; STS64(R(4), 0x146d8d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_b62eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(10) = (R(10)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x5f0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d8e8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d8c0; }
    goto L_146d8ea;
L_146d8ea:
    { uint64_t a_ = LD64((R(3)+0x5e0ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d919; }
    goto L_146d8f3;
L_146d8f3:
    R(0) = (uint32_t)(LD8((R(3)+0x5f8ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(3)+0x5f0ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_146d919; }
    goto L_146d907;
L_146d907:
    ST64((R(3)+0x5e0ull), R(6));
    ST64((R(3)+0x5f8ull), 0x1ull);
    goto L_146d919;
L_146d919:
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(6));
    goto L_146d932;
L_146d932:
    R(0) = (uint32_t)(LD32((R(0)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_146d93d; }
    goto L_146d939;
L_146d939:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146d969; }
    goto L_146d93d;
L_146d93d:
    R(1) = (R(3)+0x8ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x146d94aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1483130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146d952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_146d190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146d9dc; }
    goto L_146d95d;
L_146d95d:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d967ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d932;
L_146d969:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD64((R(3)+0x580ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146d9aa; }
    goto L_146d975;
L_146d975:
    R(11) = R(6);
    goto L_146d980;
L_146d980:
    R(2) = LD64((R(3)+0x570ull));
    R(1) = LD64((R(3)+0x590ull));
    R(2) = LD64((R(11)+R(2)));
    R(4) -= 8; STS64(R(4), 0x146d997ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_b62eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(11) = (R(11)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x580ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146d9a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146d980; }
    goto L_146d9aa;
L_146d9aa:
    { uint64_t a_ = LD64((R(3)+0x570ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146d9d9; }
    goto L_146d9b3;
L_146d9b3:
    R(0) = (uint32_t)(LD8((R(3)+0x588ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(3)+0x580ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146d9d9; }
    goto L_146d9c7;
L_146d9c7:
    ST64((R(3)+0x570ull), R(6));
    ST64((R(3)+0x588ull), 0x1ull);
    goto L_146d9d9;
L_146d9d9:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_146d9dc;
L_146d9dc:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = LDS64((R(4)+0x88ull));
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff0ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146da52; }
    goto L_146d9f4;
L_146d9f4:
    goto L_146da00;
L_146da00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(11) = LD64((R(5)+R(0)*8+0xffffffffffffffd0ull));
    R(1) = (uint32_t)(LD32((R(11)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146da40; }
    goto L_146da13;
L_146da13:
    R(8) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x146da1cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(11)+0xc0ull));
    R(2) = (R(2)+R(2)*2);
    R(0) = LD64((R(0)+R(2)*8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146da40; }
    goto L_146da32;
L_146da32:
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146da43; }
    goto L_146da37;
L_146da37:
    R(0) = LD64((R(0)+0x58ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146da3eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146da32; }
    goto L_146da40;
L_146da40:
    R(0) = R(6);
    goto L_146da43;
L_146da43:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(0)+0x48ull), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xfffffffffffffff0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x146da50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_146da00; }
    goto L_146da52;
L_146da52:
    R(6) = LDS64((R(4)+0x90ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_146da70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_146da70:
    R(0) = LD64((R(1)+0x558ull));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_146da80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_146da80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(1)+0x548ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dabd; }
    goto L_146daa5;
L_146daa5:
    R(2) = LD64((R(7)+0x558ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dabd; }
    goto L_146dab1;
L_146dab1:
    R(4) -= 8; STS64(R(4), 0x146dab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1472490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)+0x558ull), R(5));
    goto L_146dabd;
L_146dabd:
    R(1) = LD64((R(7)+0x548ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dae1; }
    goto L_146dac9;
L_146dac9:
    R(2) = LD64((R(7)+0x560ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dae1; }
    goto L_146dad5;
L_146dad5:
    R(4) -= 8; STS64(R(4), 0x146dadaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1472490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(7)+0x560ull), R(5));
    goto L_146dae1;
L_146dae1:
    { uint64_t a_ = LD64((R(7)+0x568ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146db0a; }
    goto L_146daea;
L_146daea:
    R(4) -= 8; STS64(R(4), 0x146daefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(7)+0x568ull));
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x2d0ull)); R(4) -= 8; STS64(R(4), 0x146db03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(7)+0x568ull), R(5));
    goto L_146db0a;
L_146db0a:
    R(3) = (R(7)+0x5b0ull);
    R(6) = (uint32_t)(0x6ull);
    goto L_146db16;
L_146db16:
    { uint64_t a_ = LD64((R(3))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146db33; }
    goto L_146db1b;
L_146db1b:
    R(4) -= 8; STS64(R(4), 0x146db20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_bb9170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)));
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x2d0ull)); R(4) -= 8; STS64(R(4), 0x146db30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)), R(5));
    goto L_146db33;
L_146db33:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x146db3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_146db16; }
    goto L_146db3d;
L_146db3d:
    R(2) = LD64((R(7)+0x110ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146db82; }
    goto L_146db49;
L_146db49:
    R(1) = LD64(0x21bbc38ull);
    R(0) = 0x1f08f10ull;
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x20ull);
    R(0) = 0x1f09060ull;
    STS32((R(4)+0x28ull), 0x308ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x146db7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(7)+0x110ull), R(5));
    goto L_146db82;
L_146db82:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_146dba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_146dba0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1f0a898ull;
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x146dbc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_146da80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x600ull);
    R(4) -= 8; STS64(R(4), 0x146dbcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_14814f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x5e0ull);
    R(4) -= 8; STS64(R(4), 0x146dbdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x590ull);
    R(4) -= 8; STS64(R(4), 0x146dbe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_14814f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x570ull);
    R(4) -= 8; STS64(R(4), 0x146dbf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x146dbffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1483b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(6)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x146dc0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1484120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = 0x1e62180ull;
    ST64((R(6)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dc28; }
    goto L_146dc1b;
L_146dc1b:
    R(2) = (uint32_t)(0x628ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146dc28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_146dc28;
L_146dc28:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(6);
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

void F_146dc40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_146dc40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x18ull));
    R(0) = 0x1f0a910ull;
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dc8f; }
    goto L_146dc6e;
L_146dc6e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146dc78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_146dd10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(5)+0x77ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x146dc8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x18ull), R(5));
    goto L_146dc8f;
L_146dc8f:
    R(2) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dcca; }
    goto L_146dc98;
L_146dc98:
    R(1) = LD64(0x21bbc38ull);
    R(0) = 0x1f09bb0ull;
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(4)+0x30ull);
    R(0) = 0x1f0a490ull;
    STS32((R(4)+0x38ull), 0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x146dccaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_146dcca;
L_146dcca:
    ST64((R(3)+0x28ull), R(5));
    R(0) = 0x1e5bb58ull;
    ST64((R(3)+0x30ull), R(5));
    ST64((R(3)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146dcef; }
    goto L_146dce2;
L_146dce2:
    R(2) = (uint32_t)(0x40ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146dcefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_146dcef;
L_146dcef:
    R(5) = LDS64((R(4)+0x68ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_146dd10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_146dd10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0xb560ull);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(1)), R(0));
    R(7) = R(1);
    ST64((R(1)+0x8ull), R(0));
    R(6) = (uint32_t)((R(0)+0x10ull));
    goto L_146dd40;
L_146dd40:
    { uint64_t a_ = R(3), b_ = 0xaa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(3)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x146dd53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_aca000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146dd5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_aa2190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x146dd64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x146dd6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x146dd76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x146dd7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_600ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xffffffffffffff60ull);
    R(4) -= 8; STS64(R(4), 0x146dd8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_aa1ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x146dd8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_146dd40; }
    goto L_146dd91;
L_146dd91:
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x146dd9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_146e2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146ddad; }
    goto L_146dda0;
L_146dda0:
    R(2) = (uint32_t)(0xb4b0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146ddadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_146ddad;
L_146ddad:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_146ddd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_146ddd0:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_146ddfa; }
    goto L_146dde8;
L_146dde8:
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(6) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_146ddfa:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x70ull), R(3));
    R(2) = (uint32_t)(0x628ull);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), 0x34eull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x80ull), R(7));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)((R(3)+0x77ull));
    R(8) = (uint32_t)((R(3)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x146de3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146df17; }
    goto L_146de46;
L_146de46:
    R(10) = LD64((R(6)+0x18ull));
    R(0) = 0x1e62180ull;
    R(9) = LD64((R(6)+0x8ull));
    R(1) = (R(7)+0x10ull);
    ST64((R(7)), R(0));
    R(4) -= 8; STS64(R(4), 0x146de61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1484240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(7)+0x110ull), R(3));
    R(0) = 0x1f0a898ull;
    ST32((R(7)+0x118ull), (uint64_t)(uint32_t)R(3));
    R(1) = (R(7)+0x570ull);
    ST64((R(7)+0x120ull), R(3));
    ST32((R(7)+0x128ull), (uint64_t)(uint32_t)R(3));
    ST32((R(7)+0x1acull), 0x800ull);
    ST32((R(7)+0x1b0ull), 0x20ull);
    ST64((R(7)), R(0));
    ST64((R(7)+0x548ull), R(9));
    ST64((R(7)+0x550ull), R(10));
    ST64((R(7)+0x558ull), R(3));
    ST64((R(7)+0x560ull), R(3));
    ST64((R(7)+0x568ull), R(3));
    R(4) -= 8; STS64(R(4), 0x146dec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_14817b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = (R(7)+0x5e0ull);
    ST64((R(7)+0x5a0ull), R(3));
    ST32((R(7)+0x5a8ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x146dee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1481590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    ST64((R(7)+0x5b0ull), R(3));
    ST64((R(7)+0x5b8ull), R(3));
    ST64((R(7)+0x5c0ull), R(3));
    ST64((R(7)+0x5c8ull), R(3));
    ST64((R(7)+0x5d0ull), R(3));
    ST64((R(7)+0x5d8ull), R(3));
    ST32((R(7)+0x610ull), 0x5ull);
    goto L_146df1a;
L_146df17:
    R(7) = R(3);
    goto L_146df1a;
L_146df1a:
    ST64((R(14)), R(7));
    R(7) = (R(6)+0x28ull);
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    STS64((R(4)+0x78ull), R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146e00f; }
    goto L_146df36;
L_146df36:
    R(1) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_146df4a; }
    goto L_146df3d;
L_146df3d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x146df45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1483c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_146e00f;
L_146df4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e00f; }
    goto L_146df52;
L_146df52:
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146df5d; }
    goto L_146df5a;
L_146df5a:
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_146df5d;
L_146df5d:
    R(6) = LD64((R(7)));
    R(5) = 0x1f09bb0ull;
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = 0x1f0a550ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x40ull), R(5));
    STS32((R(4)+0x48ull), 0x7full);
    STS64((R(4)+0x50ull), R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146df94; }
    goto L_146df8c;
L_146df8c:
    ST64((R(7)), R(3));
    goto L_146e01f;
L_146df94:
    R(1) = LD64(0x21bbc38ull);
    R(9) = (R(4)+0x40ull);
    R(8) = (uint32_t)(LD32((R(7)+0x14ull)));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x146dfa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST64((R(7)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e01f; }
    goto L_146dfb1;
L_146dfb1:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_146dfdc; }
    goto L_146dfb6;
L_146dfb6:
    goto L_146dfc0;
L_146dfc0:
    R(1) = LD64((R(7)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (R(0)*8);
    R(0) = LD64((R(2)+R(6)));
    ST64((R(2)+R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_loop_tick(c, 0x146dfdaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14];  } goto L_146dfc0; }
    goto L_146dfdc;
L_146dfdc:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e00f; }
    goto L_146dfe1;
L_146dfe1:
    R(1) = LD64(0x21bbc38ull);
    R(0) = 0x1f0a4f0ull;
    STS64((R(4)+0x40ull), R(5));
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x48ull), 0xa8ull);
    R(2) = R(6);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x146e00full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_146e00f;
L_146e00f:
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(7)));
    ST64((R(1)+R(2)*8), R(0));
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_146e01f;
L_146e01f:
    R(7) = LDS64((R(4)+0x80ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_146e050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_146e050:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(10) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e0cc; }
    goto L_146e063;
L_146e063:
    R(2) = (uint32_t)(LD32((R(1)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e0ab; }
    goto L_146e06a;
L_146e06a:
    R(8) = LD64((R(1)+0x28ull));
    goto L_146e070;
L_146e070:
    { uint64_t a_ = LD64((R(8)+R(0)*8)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e07e; }
    goto L_146e076;
L_146e076:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x146e07aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_146e070; }
    goto L_146e07c;
L_146e07c:
    goto L_146e0ab;
L_146e07e:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_146e0ab; }
    goto L_146e089;
L_146e089:
    goto L_146e090;
L_146e090:
    R(8) = LD64((R(10)+0x28ull));
    R(9) = (uint32_t)((R(0)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(8)+R(9)*8));
    ST64((R(8)+R(2)*8), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(10)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x146e0a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_146e090; }
    goto L_146e0ab;
L_146e0ab:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x146e0b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x77ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x146e0caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146e0cc;
L_146e0cc:
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_146e0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_146e0e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xad0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = 0x1e4e5e0ull;
    goto L_146e100;
L_146e100:
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e113; }
    goto L_146e105;
L_146e105:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x146e10cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_146e100; }
    goto L_146e10e;
L_146e10e:
    R(0) = (uint32_t)(0x2cull);
    goto L_146e113;
L_146e113:
    STS64((R(4)+0x20ull), R(1));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64(0x21bc8c0ull);
    R(2) = 0x20c5d90ull;
    STS64((R(4)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x146e135ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a7f0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x18ull));
    ST64((R(1)), R(0));
    R(0) = LD64((R(7)+0x18ull));
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e2cd; }
    goto L_146e14c;
L_146e14c:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x146e159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_146b5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x18ull));
    R(2) = R(0);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146e169ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_146e350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x146e176ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aca000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x146e183ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aa2190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x146e190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x146e19dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x146e1aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x146e1b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x146e1beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aa1ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = R(3);
    R(1) = 0x1e4e610ull;
    goto L_146e1c8;
L_146e1c8:
    { uint64_t a_ = LD8((R(0)+R(1))), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e1db; }
    goto L_146e1cd;
L_146e1cd:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2dull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x146e1d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_146e1c8; }
    goto L_146e1d6;
L_146e1d6:
    R(0) = (uint32_t)(0x2dull);
    goto L_146e1db;
L_146e1db:
    STS64((R(4)+0x20ull), R(1));
    R(8) = (R(4)+0x20ull);
    R(1) = LD64(0x21bc8c0ull);
    R(2) = 0x20c5d90ull;
    STS64((R(4)+0x28ull), R(0));
    R(4) -= 8; STS64(R(4), 0x146e1fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_a7f0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x18ull));
    ST64((R(1)+0x8ull), R(0));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = LD64((R(0)+0x8ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e2cd; }
    goto L_146e213;
L_146e213:
    STS64((R(4)+0xae0ull), R(6));
    R(6) = R(3);
    goto L_146e220;
L_146e220:
    R(2) = LD64((R(7)+0x18ull));
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(2)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x146e235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_146b5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = LD64((R(7)+0x18ull));
    R(2) = R(0);
    { uint64_t a_ = R(1), b_ = 0xab0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146e24bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_146e350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x1a0ull);
    R(4) -= 8; STS64(R(4), 0x146e258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aca000(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x146e265ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aa2190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x146e272ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x146e27full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x146e28cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_601930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x146e296ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_600ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x146e2a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_aa1ff0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xaa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x146e2acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_146e220; }
    goto L_146e2b2;
L_146e2b2:
    R(6) = LDS64((R(4)+0xae0ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0xae8ull));
    { uint64_t a_ = R(4), b_ = 0xad0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_146e2cd:
    R(3) = LDS64((R(4)+0xae8ull));
    R(0) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(4), b_ = 0xad0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_146e2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_146e2f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146e305ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_aca000(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x146e311ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_aa2190(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x146e31dull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_601930(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x146e326ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_601930(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x146e32full); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_601930(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x146e338ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_600ce0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x10ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_aa1ff0(c); return;
}

void F_146e350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_146e350:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(14) = R(2);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x146e382ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_14823e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(14)+0x30ull);
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x146e38full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_1481ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(14)+0x50ull);
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x146e39cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_605a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(14)+0x70ull);
    R(1) = (R(7)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x146e3a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_605a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(14)+0x90ull);
    R(1) = (R(7)+0x90ull);
    R(4) -= 8; STS64(R(4), 0x146e3bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_605a20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (R(14)+0xb0ull);
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(6) = (R(7)+0xb0ull);
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_146e40c; }
    goto L_146e3d2;
L_146e3d2:
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_146e432; }
    goto L_146e3d7;
L_146e3d7:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146e3dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_aa2190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1f0ccf8ull;
    ST64((R(6)+0x8ull), R(1));
    ST64((R(6)), R(2));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(3)));
    ST64((R(6)), R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    ST32((R(6)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(6)+0x10ull), (uint64_t)(uint32_t)R(0));
    goto L_146e428;
L_146e40c:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x146e417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_ad62c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x146e41full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_aa2190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = 0x1f0ccf8ull;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_146e428;
L_146e428:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x8ull), R(1));
    ST64((R(3)), R(2));
    goto L_146e432;
L_146e432:
    x0_ = XLD((R(14)+0xd0ull), 16);
    R(2) = (R(14)+0x170ull);
    R(1) = (R(7)+0x170ull);
    XST((R(7)+0xd0ull), x0_, 16);
    x1_ = XLD((R(14)+0xe0ull), 16);
    XST((R(7)+0xe0ull), x1_, 16);
    x0_ = XLD((R(14)+0xf0ull), 16);
    XST((R(7)+0xf0ull), x0_, 16);
    x1_ = XLD((R(14)+0x100ull), 16);
    XST((R(7)+0x100ull), x1_, 16);
    x0_ = XLD((R(14)+0x110ull), 16);
    XST((R(7)+0x110ull), x0_, 16);
    x1_ = XLD((R(14)+0x120ull), 16);
    XST((R(7)+0x120ull), x1_, 16);
    x0_ = XLD((R(14)+0x130ull), 16);
    XST((R(7)+0x130ull), x0_, 16);
    x1_ = XLD((R(14)+0x140ull), 16);
    XST((R(7)+0x140ull), x1_, 16);
    x0_ = XLD((R(14)+0x150ull), 16);
    XST((R(7)+0x150ull), x0_, 16);
    x1_ = XLD((R(14)+0x160ull), 8);
    XST((R(7)+0x160ull), x1_, 8);
    R(0) = LD64((R(14)+0x168ull));
    ST64((R(7)+0x168ull), R(0));
    R(4) -= 8; STS64(R(4), 0x146e4ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_14819d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(14)+0x190ull)));
    ST32((R(7)+0x190ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x194ull)));
    ST32((R(7)+0x194ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x198ull)));
    ST32((R(7)+0x198ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x19cull)));
    ST32((R(7)+0x19cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1a0ull)));
    ST32((R(7)+0x1a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1a4ull)));
    ST32((R(7)+0x1a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1a8ull)));
    ST32((R(7)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1acull)));
    ST32((R(7)+0x1acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1b0ull)));
    ST32((R(7)+0x1b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1b4ull)));
    ST32((R(7)+0x1b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1b8ull)));
    ST32((R(7)+0x1b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1bcull)));
    ST32((R(7)+0x1bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1c0ull)));
    ST32((R(7)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1c4ull)));
    ST32((R(7)+0x1c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1c8ull)));
    ST32((R(7)+0x1c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x1ccull)));
    ST32((R(7)+0x1ccull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x1d0ull));
    ST64((R(7)+0x1d0ull), R(0));
    R(0) = LD64((R(14)+0x1d8ull));
    ST64((R(7)+0x1d8ull), R(0));
    R(0) = LD64((R(14)+0x1e0ull));
    ST64((R(7)+0x1e0ull), R(0));
    R(0) = LD64((R(14)+0x1e8ull));
    ST64((R(7)+0x1e8ull), R(0));
    R(0) = LD64((R(14)+0x1f0ull));
    ST64((R(7)+0x1f0ull), R(0));
    R(0) = LD64((R(14)+0x1f8ull));
    ST64((R(7)+0x1f8ull), R(0));
    R(0) = LD64((R(14)+0x200ull));
    ST64((R(7)+0x200ull), R(0));
    R(0) = LD64((R(14)+0x208ull));
    ST64((R(7)+0x208ull), R(0));
    R(0) = LD64((R(14)+0x210ull));
    ST64((R(7)+0x210ull), R(0));
    R(0) = LD64((R(14)+0x218ull));
    ST64((R(7)+0x218ull), R(0));
    R(0) = LD64((R(14)+0x220ull));
    ST64((R(7)+0x220ull), R(0));
    R(0) = LD64((R(14)+0x228ull));
    ST64((R(7)+0x228ull), R(0));
    R(0) = LD64((R(14)+0x230ull));
    ST64((R(7)+0x230ull), R(0));
    R(0) = LD64((R(14)+0x238ull));
    ST64((R(7)+0x238ull), R(0));
    R(0) = LD64((R(14)+0x240ull));
    ST64((R(7)+0x240ull), R(0));
    R(0) = LD64((R(14)+0x248ull));
    ST64((R(7)+0x248ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x250ull)));
    ST32((R(7)+0x250ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x254ull)));
    ST32((R(7)+0x254ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x258ull)));
    ST32((R(7)+0x258ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x25cull)));
    ST32((R(7)+0x25cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x260ull)));
    ST32((R(7)+0x260ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x264ull)));
    ST32((R(7)+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x268ull)));
    ST32((R(7)+0x268ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x26cull)));
    ST32((R(7)+0x26cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x270ull)));
    ST32((R(7)+0x270ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x274ull)));
    ST32((R(7)+0x274ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x278ull)));
    ST32((R(7)+0x278ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x27cull)));
    ST32((R(7)+0x27cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x280ull)));
    ST32((R(7)+0x280ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x284ull)));
    ST32((R(7)+0x284ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x288ull)));
    ST32((R(7)+0x288ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x28cull)));
    ST32((R(7)+0x28cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x290ull)));
    ST32((R(7)+0x290ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x294ull)));
    ST32((R(7)+0x294ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x298ull)));
    ST32((R(7)+0x298ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x29cull)));
    ST32((R(7)+0x29cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2a0ull)));
    ST32((R(7)+0x2a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2a4ull)));
    ST32((R(7)+0x2a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2a8ull)));
    ST32((R(7)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2acull)));
    ST32((R(7)+0x2acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2b0ull)));
    ST32((R(7)+0x2b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2b4ull)));
    ST32((R(7)+0x2b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2b8ull)));
    ST32((R(7)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2bcull)));
    ST32((R(7)+0x2bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2c0ull)));
    ST32((R(7)+0x2c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2c4ull)));
    ST32((R(7)+0x2c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2c8ull)));
    ST32((R(7)+0x2c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2ccull)));
    ST32((R(7)+0x2ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2d0ull)));
    ST32((R(7)+0x2d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2d4ull)));
    ST32((R(7)+0x2d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2d8ull)));
    ST32((R(7)+0x2d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2dcull)));
    ST32((R(7)+0x2dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2e0ull)));
    ST32((R(7)+0x2e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2e4ull)));
    ST32((R(7)+0x2e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2e8ull)));
    ST32((R(7)+0x2e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2ecull)));
    ST32((R(7)+0x2ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2f0ull)));
    ST32((R(7)+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2f4ull)));
    ST32((R(7)+0x2f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2f8ull)));
    ST32((R(7)+0x2f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x2fcull)));
    ST32((R(7)+0x2fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x300ull)));
    ST32((R(7)+0x300ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x304ull)));
    ST32((R(7)+0x304ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x308ull)));
    ST32((R(7)+0x308ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x30cull)));
    ST32((R(7)+0x30cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x310ull)));
    ST32((R(7)+0x310ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x314ull)));
    ST32((R(7)+0x314ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x318ull)));
    ST32((R(7)+0x318ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x31cull)));
    ST32((R(7)+0x31cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x320ull)));
    ST32((R(7)+0x320ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x324ull)));
    ST32((R(7)+0x324ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x328ull)));
    ST32((R(7)+0x328ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x32cull)));
    ST32((R(7)+0x32cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x330ull)));
    ST32((R(7)+0x330ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x334ull)));
    ST32((R(7)+0x334ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x338ull)));
    ST32((R(7)+0x338ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x33cull)));
    ST32((R(7)+0x33cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x340ull)));
    ST32((R(7)+0x340ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x344ull)));
    ST32((R(7)+0x344ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x348ull)));
    ST32((R(7)+0x348ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x34cull)));
    ST32((R(7)+0x34cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x350ull)));
    ST32((R(7)+0x350ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x354ull)));
    ST32((R(7)+0x354ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x358ull)));
    ST32((R(7)+0x358ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x35cull)));
    ST32((R(7)+0x35cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x360ull)));
    ST32((R(7)+0x360ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x364ull)));
    ST32((R(7)+0x364ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x368ull)));
    ST32((R(7)+0x368ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x36cull)));
    ST32((R(7)+0x36cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x370ull)));
    ST32((R(7)+0x370ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x374ull)));
    ST32((R(7)+0x374ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x378ull)));
    ST32((R(7)+0x378ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x37cull)));
    ST32((R(7)+0x37cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x380ull)));
    ST32((R(7)+0x380ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x384ull)));
    ST32((R(7)+0x384ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x388ull)));
    ST32((R(7)+0x388ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x38cull)));
    ST32((R(7)+0x38cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x390ull)));
    ST32((R(7)+0x390ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x394ull)));
    ST32((R(7)+0x394ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x398ull)));
    ST32((R(7)+0x398ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x39cull)));
    ST32((R(7)+0x39cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3a0ull)));
    ST32((R(7)+0x3a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3a4ull)));
    ST32((R(7)+0x3a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3a8ull)));
    ST32((R(7)+0x3a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3acull)));
    ST32((R(7)+0x3acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3b0ull)));
    ST32((R(7)+0x3b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3b4ull)));
    ST32((R(7)+0x3b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3b8ull)));
    ST32((R(7)+0x3b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3bcull)));
    ST32((R(7)+0x3bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3c0ull)));
    ST32((R(7)+0x3c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3c4ull)));
    ST32((R(7)+0x3c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3c8ull)));
    ST32((R(7)+0x3c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3ccull)));
    ST32((R(7)+0x3ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3d0ull)));
    ST32((R(7)+0x3d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3d4ull)));
    ST32((R(7)+0x3d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3d8ull)));
    ST32((R(7)+0x3d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3dcull)));
    ST32((R(7)+0x3dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3e0ull)));
    ST32((R(7)+0x3e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3e4ull)));
    ST32((R(7)+0x3e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3e8ull)));
    ST32((R(7)+0x3e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3ecull)));
    ST32((R(7)+0x3ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3f0ull)));
    ST32((R(7)+0x3f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3f4ull)));
    ST32((R(7)+0x3f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3f8ull)));
    ST32((R(7)+0x3f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x3fcull)));
    ST32((R(7)+0x3fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x400ull)));
    ST32((R(7)+0x400ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x404ull)));
    ST32((R(7)+0x404ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x408ull)));
    ST32((R(7)+0x408ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x40cull)));
    ST32((R(7)+0x40cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x410ull)));
    ST32((R(7)+0x410ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x414ull)));
    ST32((R(7)+0x414ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x418ull)));
    ST32((R(7)+0x418ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x41cull)));
    ST32((R(7)+0x41cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x420ull)));
    ST32((R(7)+0x420ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x424ull)));
    ST32((R(7)+0x424ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x428ull)));
    ST32((R(7)+0x428ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x42cull)));
    ST32((R(7)+0x42cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x430ull)));
    ST32((R(7)+0x430ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x434ull)));
    ST32((R(7)+0x434ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x438ull)));
    ST32((R(7)+0x438ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x43cull)));
    ST32((R(7)+0x43cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x440ull)));
    ST32((R(7)+0x440ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x444ull)));
    ST32((R(7)+0x444ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x448ull)));
    ST32((R(7)+0x448ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x44cull)));
    ST32((R(7)+0x44cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x450ull)));
    ST32((R(7)+0x450ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x454ull)));
    ST32((R(7)+0x454ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x458ull)));
    ST32((R(7)+0x458ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x45cull)));
    ST32((R(7)+0x45cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x460ull)));
    ST32((R(7)+0x460ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x464ull)));
    ST32((R(7)+0x464ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x468ull)));
    ST32((R(7)+0x468ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x46cull)));
    ST32((R(7)+0x46cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x470ull)));
    ST32((R(7)+0x470ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x474ull)));
    ST32((R(7)+0x474ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x478ull)));
    ST32((R(7)+0x478ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x47cull)));
    ST32((R(7)+0x47cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x480ull)));
    ST32((R(7)+0x480ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x484ull)));
    ST32((R(7)+0x484ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x488ull)));
    ST32((R(7)+0x488ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x48cull)));
    ST32((R(7)+0x48cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x490ull)));
    ST32((R(7)+0x490ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x494ull)));
    ST32((R(7)+0x494ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x498ull)));
    ST32((R(7)+0x498ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x49cull)));
    ST32((R(7)+0x49cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4a0ull)));
    ST32((R(7)+0x4a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4a4ull)));
    ST32((R(7)+0x4a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4a8ull)));
    ST32((R(7)+0x4a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4acull)));
    ST32((R(7)+0x4acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4b0ull)));
    ST32((R(7)+0x4b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4b4ull)));
    ST32((R(7)+0x4b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4b8ull)));
    ST32((R(7)+0x4b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4bcull)));
    ST32((R(7)+0x4bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4c0ull)));
    ST32((R(7)+0x4c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4c4ull)));
    ST32((R(7)+0x4c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4c8ull)));
    ST32((R(7)+0x4c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ccull)));
    ST32((R(7)+0x4ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4d0ull)));
    ST32((R(7)+0x4d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4d4ull)));
    ST32((R(7)+0x4d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4d8ull)));
    ST32((R(7)+0x4d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4dcull)));
    ST32((R(7)+0x4dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4e0ull)));
    ST32((R(7)+0x4e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4e4ull)));
    ST32((R(7)+0x4e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4e8ull)));
    ST32((R(7)+0x4e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4ecull)));
    ST32((R(7)+0x4ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4f0ull)));
    ST32((R(7)+0x4f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4f4ull)));
    ST32((R(7)+0x4f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4f8ull)));
    ST32((R(7)+0x4f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x4fcull)));
    ST32((R(7)+0x4fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x500ull)));
    ST32((R(7)+0x500ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x504ull)));
    ST32((R(7)+0x504ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x508ull)));
    ST32((R(7)+0x508ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x50cull)));
    ST32((R(7)+0x50cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x510ull)));
    ST32((R(7)+0x510ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x514ull)));
    ST32((R(7)+0x514ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x518ull)));
    ST32((R(7)+0x518ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x51cull)));
    ST32((R(7)+0x51cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x520ull)));
    ST32((R(7)+0x520ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x524ull)));
    ST32((R(7)+0x524ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x528ull)));
    ST32((R(7)+0x528ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x52cull)));
    ST32((R(7)+0x52cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x530ull)));
    ST32((R(7)+0x530ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x534ull)));
    ST32((R(7)+0x534ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x538ull)));
    ST32((R(7)+0x538ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x53cull)));
    ST32((R(7)+0x53cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x540ull)));
    ST32((R(7)+0x540ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x544ull)));
    ST32((R(7)+0x544ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x548ull)));
    ST32((R(7)+0x548ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x54cull)));
    ST32((R(7)+0x54cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x550ull)));
    ST32((R(7)+0x550ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x554ull)));
    ST32((R(7)+0x554ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x558ull)));
    ST32((R(7)+0x558ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x55cull)));
    ST32((R(7)+0x55cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x560ull)));
    ST32((R(7)+0x560ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x564ull)));
    ST32((R(7)+0x564ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x568ull)));
    ST32((R(7)+0x568ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x56cull)));
    ST32((R(7)+0x56cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x570ull)));
    ST32((R(7)+0x570ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x574ull)));
    ST32((R(7)+0x574ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x578ull)));
    ST32((R(7)+0x578ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x57cull)));
    ST32((R(7)+0x57cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x580ull)));
    ST32((R(7)+0x580ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x584ull)));
    ST32((R(7)+0x584ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x588ull)));
    ST32((R(7)+0x588ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x58cull)));
    ST32((R(7)+0x58cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x590ull)));
    ST32((R(7)+0x590ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x594ull)));
    ST32((R(7)+0x594ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x598ull)));
    ST32((R(7)+0x598ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x59cull)));
    ST32((R(7)+0x59cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5a0ull)));
    ST32((R(7)+0x5a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5a4ull)));
    ST32((R(7)+0x5a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5a8ull)));
    ST32((R(7)+0x5a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5acull)));
    ST32((R(7)+0x5acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5b0ull)));
    ST32((R(7)+0x5b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5b4ull)));
    ST32((R(7)+0x5b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5b8ull)));
    ST32((R(7)+0x5b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5bcull)));
    ST32((R(7)+0x5bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5c0ull)));
    ST32((R(7)+0x5c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5c4ull)));
    ST32((R(7)+0x5c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5c8ull)));
    ST32((R(7)+0x5c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5ccull)));
    ST32((R(7)+0x5ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5d0ull)));
    ST32((R(7)+0x5d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5d4ull)));
    ST32((R(7)+0x5d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5d8ull)));
    ST32((R(7)+0x5d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5dcull)));
    ST32((R(7)+0x5dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5e0ull)));
    ST32((R(7)+0x5e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5e4ull)));
    ST32((R(7)+0x5e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5e8ull)));
    ST32((R(7)+0x5e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5ecull)));
    ST32((R(7)+0x5ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5f0ull)));
    ST32((R(7)+0x5f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5f4ull)));
    ST32((R(7)+0x5f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5f8ull)));
    ST32((R(7)+0x5f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x5fcull)));
    ST32((R(7)+0x5fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x600ull)));
    ST32((R(7)+0x600ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x604ull)));
    ST32((R(7)+0x604ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x608ull)));
    ST32((R(7)+0x608ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x60cull)));
    ST32((R(7)+0x60cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x610ull)));
    ST32((R(7)+0x610ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x614ull)));
    ST32((R(7)+0x614ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x618ull)));
    ST32((R(7)+0x618ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x61cull)));
    ST32((R(7)+0x61cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x620ull)));
    ST32((R(7)+0x620ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x624ull)));
    ST32((R(7)+0x624ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x628ull)));
    ST32((R(7)+0x628ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x62cull)));
    ST32((R(7)+0x62cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x630ull)));
    ST32((R(7)+0x630ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x634ull)));
    ST32((R(7)+0x634ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x638ull)));
    ST32((R(7)+0x638ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x63cull)));
    ST32((R(7)+0x63cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x640ull)));
    ST32((R(7)+0x640ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x644ull)));
    ST32((R(7)+0x644ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x648ull)));
    ST32((R(7)+0x648ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x64cull)));
    ST32((R(7)+0x64cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x650ull)));
    ST32((R(7)+0x650ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x654ull)));
    ST32((R(7)+0x654ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x658ull)));
    ST32((R(7)+0x658ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x65cull)));
    ST32((R(7)+0x65cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x660ull)));
    ST32((R(7)+0x660ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x664ull)));
    ST32((R(7)+0x664ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x668ull)));
    ST32((R(7)+0x668ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x66cull)));
    ST32((R(7)+0x66cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x670ull)));
    ST32((R(7)+0x670ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x674ull)));
    ST32((R(7)+0x674ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x678ull)));
    ST32((R(7)+0x678ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x67cull)));
    ST32((R(7)+0x67cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x680ull)));
    ST32((R(7)+0x680ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x684ull)));
    ST32((R(7)+0x684ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x688ull)));
    ST32((R(7)+0x688ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x68cull)));
    ST32((R(7)+0x68cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x690ull)));
    ST32((R(7)+0x690ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x694ull)));
    ST32((R(7)+0x694ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x698ull)));
    ST32((R(7)+0x698ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x69cull)));
    ST32((R(7)+0x69cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6a0ull)));
    ST32((R(7)+0x6a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6a4ull)));
    ST32((R(7)+0x6a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6a8ull)));
    ST32((R(7)+0x6a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6acull)));
    ST32((R(7)+0x6acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6b0ull)));
    ST32((R(7)+0x6b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6b4ull)));
    ST32((R(7)+0x6b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6b8ull)));
    ST32((R(7)+0x6b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6bcull)));
    ST32((R(7)+0x6bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6c0ull)));
    ST32((R(7)+0x6c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6c4ull)));
    ST32((R(7)+0x6c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6c8ull)));
    ST32((R(7)+0x6c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6ccull)));
    ST32((R(7)+0x6ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6d0ull)));
    ST32((R(7)+0x6d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6d4ull)));
    ST32((R(7)+0x6d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6d8ull)));
    ST32((R(7)+0x6d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6dcull)));
    ST32((R(7)+0x6dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6e0ull)));
    ST32((R(7)+0x6e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6e4ull)));
    ST32((R(7)+0x6e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6e8ull)));
    ST32((R(7)+0x6e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6ecull)));
    ST32((R(7)+0x6ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6f0ull)));
    ST32((R(7)+0x6f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6f4ull)));
    ST32((R(7)+0x6f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6f8ull)));
    ST32((R(7)+0x6f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x6fcull)));
    ST32((R(7)+0x6fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x700ull)));
    ST32((R(7)+0x700ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x704ull)));
    ST32((R(7)+0x704ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x708ull)));
    ST32((R(7)+0x708ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x70cull)));
    ST32((R(7)+0x70cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x710ull)));
    ST32((R(7)+0x710ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x714ull)));
    ST32((R(7)+0x714ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x718ull)));
    ST32((R(7)+0x718ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x71cull)));
    ST32((R(7)+0x71cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x720ull)));
    ST32((R(7)+0x720ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x724ull)));
    ST32((R(7)+0x724ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x728ull)));
    ST32((R(7)+0x728ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x72cull)));
    ST32((R(7)+0x72cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x730ull)));
    ST32((R(7)+0x730ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x734ull)));
    ST32((R(7)+0x734ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x738ull)));
    ST32((R(7)+0x738ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x73cull)));
    ST32((R(7)+0x73cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x740ull)));
    ST32((R(7)+0x740ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x744ull)));
    ST32((R(7)+0x744ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x748ull)));
    ST32((R(7)+0x748ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x74cull)));
    ST32((R(7)+0x74cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x750ull)));
    ST32((R(7)+0x750ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x754ull)));
    ST32((R(7)+0x754ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x758ull)));
    ST32((R(7)+0x758ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x75cull)));
    ST32((R(7)+0x75cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x760ull)));
    ST32((R(7)+0x760ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x764ull)));
    ST32((R(7)+0x764ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x768ull)));
    ST32((R(7)+0x768ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x76cull)));
    ST32((R(7)+0x76cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x770ull)));
    ST32((R(7)+0x770ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x774ull)));
    ST32((R(7)+0x774ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x778ull)));
    ST32((R(7)+0x778ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x77cull)));
    ST32((R(7)+0x77cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x780ull)));
    ST32((R(7)+0x780ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x784ull)));
    ST32((R(7)+0x784ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x788ull)));
    ST32((R(7)+0x788ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x78cull)));
    ST32((R(7)+0x78cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x790ull)));
    ST32((R(7)+0x790ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x794ull)));
    ST32((R(7)+0x794ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x798ull)));
    ST32((R(7)+0x798ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x79cull)));
    ST32((R(7)+0x79cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7a0ull)));
    ST32((R(7)+0x7a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7a4ull)));
    ST32((R(7)+0x7a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7a8ull)));
    ST32((R(7)+0x7a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7acull)));
    ST32((R(7)+0x7acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7b0ull)));
    ST32((R(7)+0x7b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7b4ull)));
    ST32((R(7)+0x7b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7b8ull)));
    ST32((R(7)+0x7b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7bcull)));
    ST32((R(7)+0x7bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7c0ull)));
    ST32((R(7)+0x7c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7c4ull)));
    ST32((R(7)+0x7c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7c8ull)));
    ST32((R(7)+0x7c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7ccull)));
    ST32((R(7)+0x7ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7d0ull)));
    ST32((R(7)+0x7d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7d4ull)));
    ST32((R(7)+0x7d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7d8ull)));
    ST32((R(7)+0x7d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7dcull)));
    ST32((R(7)+0x7dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7e0ull)));
    ST32((R(7)+0x7e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7e4ull)));
    ST32((R(7)+0x7e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7e8ull)));
    ST32((R(7)+0x7e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7ecull)));
    ST32((R(7)+0x7ecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7f0ull)));
    ST32((R(7)+0x7f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7f4ull)));
    ST32((R(7)+0x7f4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7f8ull)));
    ST32((R(7)+0x7f8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x7fcull)));
    ST32((R(7)+0x7fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x800ull)));
    ST32((R(7)+0x800ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x804ull)));
    ST32((R(7)+0x804ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x808ull)));
    ST32((R(7)+0x808ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x80cull)));
    ST32((R(7)+0x80cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x810ull)));
    ST32((R(7)+0x810ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x814ull)));
    ST32((R(7)+0x814ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x818ull)));
    ST32((R(7)+0x818ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x81cull)));
    ST32((R(7)+0x81cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x820ull)));
    ST32((R(7)+0x820ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x824ull)));
    ST32((R(7)+0x824ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x828ull)));
    ST32((R(7)+0x828ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x82cull)));
    ST32((R(7)+0x82cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x830ull)));
    ST32((R(7)+0x830ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x834ull)));
    ST32((R(7)+0x834ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x838ull)));
    ST32((R(7)+0x838ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x83cull)));
    ST32((R(7)+0x83cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x840ull)));
    ST32((R(7)+0x840ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x844ull)));
    ST32((R(7)+0x844ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x848ull)));
    ST32((R(7)+0x848ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x84cull)));
    ST32((R(7)+0x84cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x850ull));
    ST64((R(7)+0x850ull), R(0));
    R(0) = LD64((R(14)+0x858ull));
    ST64((R(7)+0x858ull), R(0));
    R(0) = LD64((R(14)+0x860ull));
    ST64((R(7)+0x860ull), R(0));
    R(0) = LD64((R(14)+0x868ull));
    ST64((R(7)+0x868ull), R(0));
    R(0) = LD64((R(14)+0x870ull));
    ST64((R(7)+0x870ull), R(0));
    R(0) = LD64((R(14)+0x878ull));
    ST64((R(7)+0x878ull), R(0));
    R(0) = LD64((R(14)+0x880ull));
    ST64((R(7)+0x880ull), R(0));
    R(0) = LD64((R(14)+0x888ull));
    ST64((R(7)+0x888ull), R(0));
    R(0) = LD64((R(14)+0x890ull));
    ST64((R(7)+0x890ull), R(0));
    R(0) = LD64((R(14)+0x898ull));
    ST64((R(7)+0x898ull), R(0));
    R(0) = LD64((R(14)+0x8a0ull));
    ST64((R(7)+0x8a0ull), R(0));
    R(0) = LD64((R(14)+0x8a8ull));
    ST64((R(7)+0x8a8ull), R(0));
    R(0) = LD64((R(14)+0x8b0ull));
    ST64((R(7)+0x8b0ull), R(0));
    R(0) = LD64((R(14)+0x8b8ull));
    ST64((R(7)+0x8b8ull), R(0));
    R(0) = LD64((R(14)+0x8c0ull));
    ST64((R(7)+0x8c0ull), R(0));
    R(0) = LD64((R(14)+0x8c8ull));
    ST64((R(7)+0x8c8ull), R(0));
    R(0) = LD64((R(14)+0x8d0ull));
    ST64((R(7)+0x8d0ull), R(0));
    R(0) = LD64((R(14)+0x8d8ull));
    ST64((R(7)+0x8d8ull), R(0));
    R(0) = LD64((R(14)+0x8e0ull));
    ST64((R(7)+0x8e0ull), R(0));
    R(0) = LD64((R(14)+0x8e8ull));
    ST64((R(7)+0x8e8ull), R(0));
    R(0) = LD64((R(14)+0x8f0ull));
    ST64((R(7)+0x8f0ull), R(0));
    R(0) = LD64((R(14)+0x8f8ull));
    ST64((R(7)+0x8f8ull), R(0));
    R(0) = LD64((R(14)+0x900ull));
    ST64((R(7)+0x900ull), R(0));
    R(0) = LD64((R(14)+0x908ull));
    ST64((R(7)+0x908ull), R(0));
    R(0) = LD64((R(14)+0x910ull));
    ST64((R(7)+0x910ull), R(0));
    R(0) = LD64((R(14)+0x918ull));
    ST64((R(7)+0x918ull), R(0));
    R(0) = LD64((R(14)+0x920ull));
    ST64((R(7)+0x920ull), R(0));
    R(0) = LD64((R(14)+0x928ull));
    ST64((R(7)+0x928ull), R(0));
    R(0) = LD64((R(14)+0x930ull));
    ST64((R(7)+0x930ull), R(0));
    R(0) = LD64((R(14)+0x938ull));
    ST64((R(7)+0x938ull), R(0));
    R(0) = LD64((R(14)+0x940ull));
    ST64((R(7)+0x940ull), R(0));
    R(0) = LD64((R(14)+0x948ull));
    ST64((R(7)+0x948ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x950ull)));
    ST32((R(7)+0x950ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x954ull)));
    ST32((R(7)+0x954ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x958ull)));
    ST32((R(7)+0x958ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x95cull)));
    ST32((R(7)+0x95cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x960ull)));
    ST32((R(7)+0x960ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x964ull)));
    ST32((R(7)+0x964ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x968ull)));
    ST32((R(7)+0x968ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x96cull)));
    ST32((R(7)+0x96cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x970ull)));
    ST32((R(7)+0x970ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x974ull)));
    ST32((R(7)+0x974ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x978ull)));
    ST32((R(7)+0x978ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x97cull)));
    ST32((R(7)+0x97cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x980ull)));
    ST32((R(7)+0x980ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x984ull)));
    ST32((R(7)+0x984ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x988ull)));
    ST32((R(7)+0x988ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x98cull)));
    ST32((R(7)+0x98cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x990ull)));
    ST32((R(7)+0x990ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x994ull)));
    ST32((R(7)+0x994ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x998ull)));
    ST32((R(7)+0x998ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x99cull)));
    ST32((R(7)+0x99cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9a0ull)));
    ST32((R(7)+0x9a0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9a4ull)));
    ST32((R(7)+0x9a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9a8ull)));
    ST32((R(7)+0x9a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9acull)));
    ST32((R(7)+0x9acull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9b0ull)));
    ST32((R(7)+0x9b0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9b4ull)));
    ST32((R(7)+0x9b4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9b8ull)));
    ST32((R(7)+0x9b8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9bcull)));
    ST32((R(7)+0x9bcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9c0ull)));
    ST32((R(7)+0x9c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9c4ull)));
    ST32((R(7)+0x9c4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9c8ull)));
    ST32((R(7)+0x9c8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9ccull)));
    ST32((R(7)+0x9ccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9d0ull)));
    ST32((R(7)+0x9d0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9d4ull)));
    ST32((R(7)+0x9d4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9d8ull)));
    ST32((R(7)+0x9d8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9dcull)));
    ST32((R(7)+0x9dcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9e0ull)));
    ST32((R(7)+0x9e0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9e4ull)));
    ST32((R(7)+0x9e4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9e8ull)));
    ST32((R(7)+0x9e8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x9ecull)));
    ST32((R(7)+0x9ecull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x9f0ull));
    ST64((R(7)+0x9f0ull), R(0));
    R(0) = LD64((R(14)+0x9f8ull));
    ST64((R(7)+0x9f8ull), R(0));
    R(0) = LD64((R(14)+0xa00ull));
    ST64((R(7)+0xa00ull), R(0));
    R(0) = LD64((R(14)+0xa08ull));
    ST64((R(7)+0xa08ull), R(0));
    R(0) = LD64((R(14)+0xa10ull));
    ST64((R(7)+0xa10ull), R(0));
    R(0) = LD64((R(14)+0xa18ull));
    ST64((R(7)+0xa18ull), R(0));
    R(0) = LD64((R(14)+0xa20ull));
    ST64((R(7)+0xa20ull), R(0));
    R(0) = LD64((R(14)+0xa28ull));
    ST64((R(7)+0xa28ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa30ull)));
    ST32((R(7)+0xa30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa34ull)));
    ST32((R(7)+0xa34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa38ull)));
    ST32((R(7)+0xa38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa3cull)));
    ST32((R(7)+0xa3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa40ull)));
    ST32((R(7)+0xa40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa44ull)));
    ST32((R(7)+0xa44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa48ull)));
    ST32((R(7)+0xa48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa4cull)));
    ST32((R(7)+0xa4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa50ull)));
    ST32((R(7)+0xa50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa54ull)));
    ST32((R(7)+0xa54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa58ull)));
    ST32((R(7)+0xa58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa5cull)));
    ST32((R(7)+0xa5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa60ull)));
    ST32((R(7)+0xa60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa64ull)));
    ST32((R(7)+0xa64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa68ull)));
    ST32((R(7)+0xa68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa6cull)));
    ST32((R(7)+0xa6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa70ull)));
    ST32((R(7)+0xa70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa74ull)));
    ST32((R(7)+0xa74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa78ull)));
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(7)+0xa78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa7cull)));
    ST32((R(7)+0xa7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa80ull)));
    ST32((R(7)+0xa80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa84ull)));
    ST32((R(7)+0xa84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa88ull)));
    ST32((R(7)+0xa88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa8cull)));
    ST32((R(7)+0xa8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa90ull)));
    ST8((R(7)+0xa90ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa91ull)));
    ST8((R(7)+0xa91ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa92ull)));
    ST8((R(7)+0xa92ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa93ull)));
    ST8((R(7)+0xa93ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa94ull)));
    ST8((R(7)+0xa94ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa95ull)));
    ST8((R(7)+0xa95ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa96ull)));
    ST8((R(7)+0xa96ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14)+0xa97ull)));
    ST8((R(7)+0xa97ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xa98ull)));
    ST32((R(7)+0xa98ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}
