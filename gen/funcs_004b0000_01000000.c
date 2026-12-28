#define LIFTED 1
#include "rt.h"
void F_10000c0(CPU* __restrict);
void F_10000e0(CPU* __restrict);
void F_1000200(CPU* __restrict);
void F_1000280(CPU* __restrict);
void F_1000300(CPU* __restrict);
void F_1000350(CPU* __restrict);
void F_10003b0(CPU* __restrict);
void F_10004b0(CPU* __restrict);
void F_10007e0(CPU* __restrict);
void F_10009f0(CPU* __restrict);
void F_1000ae0(CPU* __restrict);
void F_1000b80(CPU* __restrict);
void F_1000d20(CPU* __restrict);
void F_1000dd0(CPU* __restrict);
void F_1001b10(CPU* __restrict);
void F_1002c20(CPU* __restrict);
void F_1002e00(CPU* __restrict);
void F_1002ff0(CPU* __restrict);
void F_10032a0(CPU* __restrict);
void F_1003330(CPU* __restrict);
void F_1003cd0(CPU* __restrict);
void F_1004130(CPU* __restrict);
void F_10049d0(CPU* __restrict);
void F_1004b70(CPU* __restrict);
void F_1004c80(CPU* __restrict);
void F_1004f10(CPU* __restrict);
void F_10050a0(CPU* __restrict);
void F_1005210(CPU* __restrict);
void F_10056d0(CPU* __restrict);
void F_10057f0(CPU* __restrict);
void F_1005e60(CPU* __restrict);
void F_1006210(CPU* __restrict);
void F_1006410(CPU* __restrict);
void F_1006970(CPU* __restrict);
void F_10069f0(CPU* __restrict);
void F_1006a80(CPU* __restrict);
void F_1006ac0(CPU* __restrict);
void F_1006ba0(CPU* __restrict);
void F_1006be0(CPU* __restrict);
void F_1006c30(CPU* __restrict);
void F_1006ce0(CPU* __restrict);
void F_1006e30(CPU* __restrict);
void F_1007020(CPU* __restrict);
void F_10072a0(CPU* __restrict);
void F_10074a0(CPU* __restrict);
void F_1007860(CPU* __restrict);
void F_1007e50(CPU* __restrict);
void F_1008810(CPU* __restrict);
void F_10088c0(CPU* __restrict);
void F_100a350(CPU* __restrict);
void F_100a3e0(CPU* __restrict);
void F_100a4a0(CPU* __restrict);
void F_100a540(CPU* __restrict);
void F_100a6f0(CPU* __restrict);
void F_100b3b0(CPU* __restrict);
void F_100b540(CPU* __restrict);
void F_100b6a0(CPU* __restrict);
void F_100b7c0(CPU* __restrict);
void F_100c090(CPU* __restrict);
void F_100c400(CPU* __restrict);
void F_100cae0(CPU* __restrict);
void F_100cd80(CPU* __restrict);
void F_100d020(CPU* __restrict);
void F_100d290(CPU* __restrict);
void F_1011510(CPU* __restrict);
void F_1011a80(CPU* __restrict);
void F_10136b0(CPU* __restrict);
void F_1015870(CPU* __restrict);
void F_1017de0(CPU* __restrict);
void F_10181d0(CPU* __restrict);
void F_10182e0(CPU* __restrict);
void F_1019b60(CPU* __restrict);
void F_101a330(CPU* __restrict);
void F_101a580(CPU* __restrict);
void F_1024230(CPU* __restrict);
void F_1024f40(CPU* __restrict);
void F_10267d0(CPU* __restrict);
void F_1026ec0(CPU* __restrict);
void F_10271a0(CPU* __restrict);
void F_1027280(CPU* __restrict);
void F_1027320(CPU* __restrict);
void F_102a670(CPU* __restrict);
void F_102a8e0(CPU* __restrict);
void F_102ad60(CPU* __restrict);
void F_102ae60(CPU* __restrict);
void F_102b230(CPU* __restrict);
void F_157eac0(CPU* __restrict);
void F_15ab130(CPU* __restrict);
void F_15abf60(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd6e98(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_604f80(CPU* __restrict);
void F_60c110(CPU* __restrict);
void F_7e8360(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7ed820(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_81e560(CPU* __restrict);
void F_8615c0(CPU* __restrict);
void F_8a6980(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6330(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);
void F_f9cdd0(CPU* __restrict);
void F_fd33d0(CPU* __restrict);

void F_10000c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_10000c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10000dd; }
    goto L_10000c5;
L_10000c5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(1)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(8)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
L_10000dd:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_10000e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_10000e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x10ull));
    R(7) = R(2);
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(1);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_100010d; }
    goto L_1000108;
L_1000108:
    R(4) -= 8; STS64(R(4), 0x100010dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_604f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_100010d;
L_100010d:
    ST64((R(3)+0x10ull), R(6));
    R(3) = LD64((R(3)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xffffffffffffff88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_10001e8; }
    goto L_1000125;
L_1000125:
    R(0) = (uint32_t)(LD32((R(7))));
    R(1) = (R(3)+0x18ull);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(7)+0x18ull);
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(6) = (uint32_t)(0x18ull);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x10ull)));
    ST8((R(3)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x11ull)));
    ST8((R(3)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x12ull)));
    ST8((R(3)+0x12ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0x13ull)));
    ST8((R(3)+0x13ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)), 0x0ull);
    ST8((R(1)+0x18ull), 0x18ull);
    ST8((R(1)+0x20ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000199; }
    goto L_100017a;
L_100017a:
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100018d; }
    goto L_1000180;
L_1000180:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1000194;
L_100018d:
    R(8) = LD64((R(2)+0x10ull));
    R(2) = LD64((R(2)));
    goto L_1000194;
L_1000194:
    R(4) -= 8; STS64(R(4), 0x1000199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1000199;
L_1000199:
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    R(1) = (R(3)+0x40ull);
    R(2) = (R(7)+0x40ull);
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)), 0x0ull);
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(6));
    ST8((R(1)+0x20ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10001d6; }
    goto L_10001b7;
L_10001b7:
    { uint64_t a_ = LD8((R(2)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10001c7; }
    goto L_10001bd;
L_10001bd:
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(2)+0x18ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_10001ce;
L_10001c7:
    R(6) = LD64((R(2)+0x10ull));
    R(2) = LD64((R(2)));
    goto L_10001ce;
L_10001ce:
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x10001d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_60c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_10001d6;
L_10001d6:
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    goto L_10001e8;
L_10001e8:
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
}

void F_1000200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1000200:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    STS32((R(4)+0x30ull), 0x48ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)((R(1)+0x10ull));
    ST64((R(3)), R(1));
    R(8) = (uint32_t)((R(1)+0x4ull));
    ST64((R(3)+0x10ull), R(1));
    R(1) = LD64(0x21cbb60ull);
    ST64((R(3)+0x18ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x100024cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    ST64((R(3)+0x10ull), 0x2ull);
    ST64((R(3)+0x18ull), 0x4ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000269; }
    goto L_1000264;
L_1000264:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    goto L_1000269;
L_1000269:
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1000274; }
    goto L_100026f;
L_100026f:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(1));
    goto L_1000274;
L_1000274:
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1000280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1000280:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x30ull), 0xfull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x250ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x10002beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x10002c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_157eac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x10002d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_81e560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(3) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x10002dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x10002ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1000300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x3_ = c->x[3];
L_1000300:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(8);
    R(8) = R(1);
    R(1) = LD64((R(10)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1000317; }
    goto L_1000313;
L_1000313:
    R(1) = LD64((R(2)+0x10ull));
    goto L_1000317;
L_1000317:
    R(8) = LD64((R(8)));
    R(2) = LD64((R(9)));
    x3_ = XLDS((R(4)+0x70ull), 4);
    R(0) = LD64((R(8)+0x8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(8)));
    R(8) = LD64((R(2)+0x8ull));
    R(2) = LD64((R(2)));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LD8((R(10)+0x18ull)));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1000349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[3] = x3_; F_1015870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[3] = x3_; return;
}

void F_1000350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1000350:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000399; }
    goto L_1000365;
L_1000365:
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1000375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(2) = (uint32_t)(LD8((R(6))));
    R(8) = R(7);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1000386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = R(3);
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
L_1000399:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_10003b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_10003b0:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(2)), 4);
    x0_ = x1_;
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLD((R(1)), 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x2_;
    x_MULSS(&x2_, x2_);
    XSTS((R(4)+0x20ull), x9_, 16);
    x9_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1000410; }
    goto L_1000407;
L_1000407:
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x2_);
    goto L_100041b;
L_1000410:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x1000418ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = x0_;
    goto L_100041b;
L_100041b:
    x_MULSS(&x6_, x6_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x9_, x9_);
    x_ADDSS(&x6_, x9_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_100043a; }
    goto L_1000431;
L_1000431:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x6_);
    goto L_1000442;
L_100043a:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1000442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1000442;
L_1000442:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x70ull);
    x_MULSS(&x7_, x0_);
    R(1) = (R(4)+0x78ull);
    STS32((R(4)+0x78ull), 0xbf800000ull);
    x_DIVSS(&x8_, x7_);
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6e1d0ull, 4)).f[0]);
    XSTS((R(4)+0x70ull), x8_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1000484; }
    goto L_1000481;
L_1000481:
    x0_ = x1_;
    goto L_1000484;
L_1000484:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; TAIL F_1cd93c0(c); return;
}

void F_10004b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_10004b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(4)+0x88ull));
    R(7) = R(8);
    R(3) = R(2);
    R(8) = (uint32_t)(0x10ull);
    R(2) = (uint32_t)(0xb0ull);
    R(1) = R(15);
    R(5) = R(9);
    R(0) = LD64((R(15)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10004f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(1) = LDS64((R(4)+0x50ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6f840ull, 16);
    R(14) = R(0);
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x20ull), R(6));
    R(12) = (R(0)+0x38ull);
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(10) = (R(0)+0x90ull);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(6));
    R(13) = (R(0)+0xa8ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x78ull)));
    ST64((R(12)), R(6));
    ST32((R(0)+0x40ull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x48ull), R(6));
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x1_, 16);
    XST((R(0)+0x80ull), x2_, 16);
    ST64((R(0)+0x98ull), R(6));
    ST32((R(0)+0xa0ull), (uint64_t)(uint32_t)R(6));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(13)), R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(14)+0x8ull);
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(14)), R(0));
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(1)), R(0));
    R(1) = (R(14)+0x10ull);
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(1)), R(0));
    R(1) = (R(14)+0x28ull);
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(1)), R(0));
    R(1) = LDS64((R(4)+0x70ull));
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(10)), R(0));
    R(0) = LDS64((R(4)+0x80ull));
    ST32((R(14)+0x50ull), (uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(0)), 16);
    XST((R(14)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(14)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(14)+0x80ull), x0_, 16);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000719; }
    goto L_10005ee;
L_10005ee:
    R(0) = LD64((R(5)+0x30ull));
    R(1) = (uint32_t)(LD32((R(0)+R(5)+0x30ull)));
    ST32((R(14)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000631; }
    goto L_10005fe;
L_10005fe:
    R(0) = LD64((R(15)));
    R(3) = (R(1)*4);
    R(8) = (uint32_t)((R(6)+0x4ull));
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1000615ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000634; }
    goto L_1000624;
L_1000624:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x100062dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1000624; }
    goto L_100062f;
L_100062f:
    goto L_1000634;
L_1000631:
    R(8) = R(6);
    goto L_1000634;
L_1000634:
    R(7) = LDS64((R(4)+0x50ull));
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(6);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    R(8) = R(0);
    ST64((R(12)), R(0));
    R(1) = LD64((R(5)+0x30ull));
    R(0) = (R(5)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(8)+R(12));
    R(8) = R(7);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1000678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1027280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(LD32((R(14)+R(0))));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10006bd; }
    goto L_1000687;
L_1000687:
    R(0) = LD64((R(15)));
    R(3) = (R(2)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10006a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10006c0; }
    goto L_10006af;
L_10006af:
    goto L_10006b0;
L_10006b0:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x10006b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_10006b0; }
    goto L_10006bb;
L_10006bb:
    goto L_10006c0;
L_10006bd:
    R(8) = R(6);
    goto L_10006c0;
L_10006c0:
    R(11) = (R(14)+0x48ull);
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(6);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(6);
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(11)), R(0));
    R(10) = R(0);
    R(1) = LD64((R(5)+0x30ull));
    R(0) = (R(5)+0x30ull);
    R(9) = LD64((R(12)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(9)+R(12));
    R(9) = R(7);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(10)+R(11));
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1000714ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1027320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_10007b4;
L_1000719:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10007b4; }
    goto L_1000722;
L_1000722:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(14)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000774; }
    goto L_1000731;
L_1000731:
    R(0) = LD64((R(15)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x100074aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100076b; }
    goto L_1000758;
L_1000758:
    goto L_1000760;
L_1000760:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1000769ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1000760; }
    goto L_100076b;
L_100076b:
    R(10) = (R(14)+0x90ull);
    goto L_1000777;
L_1000774:
    R(2) = R(6);
    goto L_1000777;
L_1000777:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(13)), R(0));
    R(9) = R(0);
    R(8) = LD64((R(10)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(8)+R(10));
    R(8) = LDS64((R(4)+0x50ull));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(9)+R(13));
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10007b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1027280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_10007b4;
L_10007b4:
    R(3) = LDS64((R(4)+0x58ull));
    R(0) = R(14);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_10007e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_10007e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10009e4; }
    goto L_10007e9;
L_10007e9:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(3) = R(2);
    STS64((R(4)+0x30ull), R(6));
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000866; }
    goto L_1000806;
L_1000806:
    R(6) = (R(0)+R(1));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000866; }
    goto L_100080f;
L_100080f:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000828; }
    goto L_1000818;
L_1000818:
    R(0) = LD64((R(2)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000828ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000828;
L_1000828:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000841; }
    goto L_1000831;
L_1000831:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000841ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000841;
L_1000841:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100085a; }
    goto L_100084a;
L_100084a:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x100085aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_100085a;
L_100085a:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000866;
L_1000866:
    R(0) = LD64((R(7)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10008d5; }
    goto L_1000872;
L_1000872:
    R(6) = (R(7)+0x90ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_10008d5; }
    goto L_100087e;
L_100087e:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000897; }
    goto L_1000887;
L_1000887:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000897;
L_1000897:
    R(1) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10008b0; }
    goto L_10008a0;
L_10008a0:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10008b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10008b0;
L_10008b0:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10008c9; }
    goto L_10008b9;
L_10008b9:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10008c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10008c9;
L_10008c9:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10008d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10008d5;
L_10008d5:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100090c; }
    goto L_10008de;
L_10008de:
    R(6) = (R(7)+0x8ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_100090c; }
    goto L_10008e7;
L_10008e7:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000900; }
    goto L_10008f0;
L_10008f0:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000900ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000900;
L_1000900:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x100090cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_100090c;
L_100090c:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000943; }
    goto L_1000915;
L_1000915:
    R(6) = (R(7)+0x10ull);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_1000943; }
    goto L_100091e;
L_100091e:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000937; }
    goto L_1000927;
L_1000927:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000937ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000937;
L_1000937:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000943ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000943;
L_1000943:
    R(2) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(3);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x100095full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_10181d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100097d; }
    goto L_100096d;
L_100096d:
    R(0) = LD64((R(3)));
    R(2) = (R(7)+0x38ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x100097dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_100097d;
L_100097d:
    R(1) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000996; }
    goto L_1000986;
L_1000986:
    R(0) = LD64((R(3)));
    R(2) = (R(7)+0x48ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000996ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000996;
L_1000996:
    R(1) = LD64((R(7)+0xa8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10009b5; }
    goto L_10009a2;
L_10009a2:
    R(0) = LD64((R(3)));
    R(2) = (R(7)+0xa8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10009b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10009b5;
L_10009b5:
    R(1) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10009ce; }
    goto L_10009be;
L_10009be:
    R(0) = LD64((R(3)));
    R(2) = (R(7)+0x20ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10009ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_10009ce;
L_10009ce:
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x10009daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_10009e4;
L_10009e4:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_10009f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_10009f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(0x38ull);
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(3) = R(1);
    R(14) = R(9);
    R(1) = R(9);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffd0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1000a28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = R(14);
    R(1) = R(3);
    R(6) = R(0);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(6)), R(0));
    ST64((R(6)+0x8ull), R(0));
    ST64((R(6)+0x10ull), R(0));
    ST8((R(6)+0x18ull), (uint64_t)(uint8_t)R(0));
    ST64((R(6)+0x20ull), R(0));
    ST64((R(6)+0x28ull), R(0));
    ST8((R(6)+0x30ull), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1000a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1011a80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(14);
    ST64((R(6)), R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1000a5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1011510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(14);
    ST64((R(6)+0x8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1000a6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1008810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)+0x10ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000ab7; }
    goto L_1000a74;
L_1000a74:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0x520ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1000a87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1000a8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)+0x20ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1000ab7; }
    goto L_1000a98;
L_1000a98:
    R(0) = LD64((R(14)));
    R(2) = (uint32_t)(0x520ull);
    R(8) = (uint32_t)(0x10ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1000aabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1000ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(6)+0x28ull), R(0));
    goto L_1000ab7;
L_1000ab7:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1000ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1000ae0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000b7f; }
    goto L_1000ae9;
L_1000ae9:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    STS64((R(4)+0x30ull), R(6));
    R(2) = LD64((R(1)));
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000b0f; }
    goto L_1000b06;
L_1000b06:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000b0f;
L_1000b0f:
    R(6) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000b3d; }
    goto L_1000b18;
L_1000b18:
    R(1) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000b31; }
    goto L_1000b21;
L_1000b21:
    R(0) = LD64((R(3)));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000b31;
L_1000b31:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1000b3d;
L_1000b3d:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x28ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1000b70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(6) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_1000b7f;
L_1000b7f:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1000b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1000b80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = R(2);
    R(14) = R(1);
    R(2) = LD64((R(2)));
    R(12) = R(9);
    R(1) = LD64((R(1)));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1000bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_10136b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = LD64((R(15)+0x8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(14)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(11) = LD64((R(7)+0x8ull));
    R(10) = LD64((R(3)+0x8ull));
    R(0) = (R(3)+0x8ull);
    R(8) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1000bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (R(3)+0x18ull);
    R(9) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1000c21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x28ull));
    R(0) = (R(3)+0x28ull);
    R(9) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(LD32((R(7)+0x20ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1000c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    R(9) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(LD32((R(7)+0x30ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1000c83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(3)+0x48ull));
    R(0) = (R(3)+0x48ull);
    R(10) = LD64((R(7)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(LD32((R(7)+0x40ull)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1000cb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = R(12);
    R(2) = LD64((R(14)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(1) = LD64((R(15)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1000cc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_15ab130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000cf3; }
    goto L_1000cce;
L_1000cce:
    R(2) = LD64((R(14)+0x20ull));
    R(8) = R(12);
    R(1) = LD64((R(15)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1000cdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_101a580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(15)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000cf3; }
    goto L_1000ce7;
L_1000ce7:
    R(2) = LD64((R(14)+0x28ull));
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x1000cf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_101a580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1000cf3;
L_1000cf3:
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
}

void F_1000d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1000d20:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1000dc2; }
    goto L_1000d2d;
L_1000d2d:
    x1_ = XLDS(0x1f6f840ull, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x2_, x2_);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x10ull), x2_, 16);
    XST((R(0)+0x20ull), x1_, 16);
    XST((R(0)+0x40ull), x2_, 16);
    XST((R(0)+0x50ull), x1_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x70ull), x2_, 16);
    XST((R(0)+0x80ull), x1_, 16);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xa0ull), x2_, 16);
    XST((R(0)+0xb0ull), x1_, 16);
    XST((R(0)+0xc0ull), x0_, 16);
    XST((R(0)+0xd0ull), x2_, 16);
    XST((R(0)+0xe0ull), x1_, 16);
    XST((R(0)+0xf0ull), x0_, 16);
    ST64((R(0)+0x104ull), R(2));
    ST64((R(0)+0x10cull), R(2));
    ST32((R(0)+0x30ull), (uint64_t)(uint32_t)R(2));
    ST32((R(0)+0x100ull), (uint64_t)(uint32_t)R(2));
    XST((R(0)+0x120ull), x2_, 16);
    XST((R(0)+0x130ull), x1_, 16);
    XST((R(0)+0x140ull), x0_, 16);
    ST8((R(1)+0x18ull), (uint64_t)(uint8_t)R(2));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_1000dc2:
    ST8((R(1)+0x18ull), 0x0ull);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1000dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1000dd0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff888ull);
    { uint64_t a_ = R(4), b_ = 0x840ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1f6e920ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x4_ = x8_;
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLDS(0x1f6e990ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x14_ = XLDS(0x1f6e8c0ull, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0x7a0ull));
    x0_ = XLD((R(8)), 4);
    XST((R(5)+0x788ull), x0_, 4);
    x7_ = XLD((R(9)+0x10ull), 16);
    x0_ = XLD((R(9)+0x20ull), 16);
    x_PXOR(&x4_, x7_);
    x6_ = XLD((R(9)), 16);
    x5_ = x4_;
    x_PSHUFD(&x1_, XLD((R(0)+0x30ull), 16), 245);
    x_PSHUFD(&x2_, XLD((R(0)+0x30ull), 16), 210);
    x9_ = XLD((R(0)+0x20ull), 16);
    R(3) = (uint32_t)(LD8((R(8)+0x10ull)));
    x_SUBPS(&x9_, x6_);
    XSTS((R(4)+0x60ull), x0_, 16);
    XST((R(5)+0x5d0ull), x0_, 16);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x_MULPS(&x2_, x4_);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x30ull), 16), 136);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XST((R(5)+0x5c0ull), x7_, 16);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x50ull), x7_, 16);
    x_PSHUFD(&x3_, x4_, 175);
    x_MULPS(&x3_, XLD((R(0)+0x30ull), 16));
    XST((R(5)+0x5b0ull), x6_, 16);
    x6_ = x8_;
    x_PXOR(&x6_, x7_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x7_ = x12_;
    x_PSHUFD(&x4_, x6_, 142);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    x_PSHUFD(&x0_, x5_, 99);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0x40ull), x8_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XST((R(5)), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    XSTS((R(4)+0x70ull), x11_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    x8_ = x13_;
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x_PSHUFD(&x10_, x2_, 210);
    XST((R(5)+0x20ull), x10_, 16);
    x_PXOR(&x10_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x7_, x0_);
    XST((R(5)+0x30ull), x10_, 16);
    x_PSHUFD(&x1_, x6_, 113);
    x_PSHUFD(&x2_, x6_, 219);
    x_MULPS(&x7_, x4_);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x60ull), x7_, 16);
    x15_ = XLDS(0x1f70450ull, 16);
    x3_ = x13_;
    x_MULPS(&x8_, x0_);
    x5_ = x14_;
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x3_, x1_);
    x1_ = x14_;
    XST((R(5)+0x70ull), x8_, 16);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x90ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x6_, 0);
    XST((R(5)+0x5f0ull), x10_, 16);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x600ull), x11_, 16);
    XST((R(5)+0xb0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x1_, x0_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_ANDPS(&x1_, x15_);
    XST((R(5)+0xd0ull), x5_, 16);
    x0_ = x15_;
    x_ADDPS(&x8_, x9_);
    XST((R(5)+0xc0ull), x2_, 16);
    x9_ = XLD((R(5)+0x788ull), 4);
    x_ADDPS(&x5_, x2_);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0xf0ull), x8_, 16);
    x_ADDPS(&x8_, x5_);
    XST((R(5)+0xe0ull), x5_, 16);
    XST((R(5)+0x100ull), x8_, 16);
    XST((R(5)+0x5e0ull), x8_, 16);
    x_MULPS(&x8_, x8_);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6ffe0ull, 16);
    x_ANDPS(&x1_, x10_);
    XST((R(5)+0x110ull), x1_, 16);
    x_CMPPS(&x1_, XLDS(0x1f6f340ull, 16), 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_SQRTPS(&x0_, x0_);
    x_PSHUFD(&x2_, x1_, 255);
    x1_ = x10_;
    x_DIVPS(&x1_, XLDS(0x1f6f340ull, 16));
    x_DIVPS(&x0_, x9_);
    XST((R(5)+0x120ull), x2_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_PSHUFD(&x0_, x10_, 255);
    x_DIVPS(&x10_, x0_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x8_ = x2_;
    XST((R(5)+0x130ull), x1_, 16);
    x_ANDNPS(&x8_, x10_);
    XST((R(5)+0x140ull), x10_, 16);
    x_ANDPS(&x2_, x1_);
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    x0_.q[0] = x8_.q[1];
    x_PSHUFD(&x6_, x8_, 85);
    R(4) -= 8; STS64(R(4), 0x1001131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x100113cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x1001148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x7a8ull));
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x7_, x1_);
    x2_ = x15_;
    x1_ = XLDS(0x1f6fb00ull, 16);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x_UNPCKLPS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x0_.q[1] = x7_.q[0];
    XST((R(5)+0x160ull), x1_, 16);
    x_MULPS(&x1_, x0_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    XST((R(5)+0x150ull), x0_, 16);
    x_PSHUFD(&x0_, XLDS((R(4)+0x30ull), 16), 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x1_, x1_);
    R(7) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x38ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    x_ANDNPS(&x2_, x1_);
    ST32((R(0)+R(7)+0x80ull), 0x3f800000ull);
    x_ORPS(&x2_, x0_);
    R(0) = LD64((R(6)+0x38ull));
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    ST32((R(0)+R(7)+0x84ull), 0x3f800000ull);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    XST((R(5)+0x170ull), x2_, 16);
    x_DIVPS(&x2_, x9_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100195b; }
    goto L_10011e1;
L_10011e1:
    { uint64_t a_ = LD8((R(15)+0xa4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100195b; }
    goto L_10011ef;
L_10011ef:
    R(0) = LD64((R(6)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100120c; }
    goto L_10011f8;
L_10011f8:
    x8_ = XLD((R(0)+0x104ull), 4);
    x9_ = XLD((R(0)+0x108ull), 4);
    goto L_100121e;
L_100120c:
    x8_ = XLD((R(0)+0x10cull), 4);
    x9_ = XLD((R(0)+0x110ull), 4);
    goto L_100121e;
L_100121e:
    x11_ = XLDS(0x1f6e920ull, 16);
    x_ADDSS(&x9_, x2_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x11_;
    x_ADDSS(&x8_, XLDS((R(4)+0x50ull), 4));
    XST((R(5)+0x180ull), x1_, 16);
    x10_ = x11_;
    XST((R(5)+0x190ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(5)+0x7a0ull), x9_, 4);
    R(0) = (uint32_t)(0x60ull);
    XST((R(5)+0x200ull), x11_, 16);
    R(3) = (uint32_t)(0x30ull);
    XST((R(5)+0x780ull), x8_, 4);
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(3) = (uint32_t)R(3); }
    R(0) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0x210ull), x11_, 16);
    x6_ = x12_;
    x5_ = x14_;
    x_PXOR(&x3_, XLD((R(3)+0x10ull), 16));
    x_PXOR(&x11_, XLD((R(3)+0x10ull), 16));
    x4_ = x3_;
    x2_ = XLD((R(0)+R(7)+0x60ull), 16);
    x0_ = XLD((R(0)+R(7)+0x70ull), 16);
    x1_ = x2_;
    x7_ = XLD((R(0)+R(7)+0x50ull), 16);
    XST((R(5)+0x630ull), x0_, 16);
    x0_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 245);
    XST((R(5)+0x680ull), x2_, 16);
    XST((R(5)+0x620ull), x2_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    x4_.q[1] = x3_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x3_);
    x3_ = x13_;
    XST((R(5)+0x1c0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 30);
    XST((R(5)+0x1b0ull), x4_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_PSHUFD(&x1_, x11_, 113);
    XST((R(5)+0x670ull), x7_, 16);
    XST((R(5)+0x610ull), x7_, 16);
    x_SUBPS(&x7_, XLD((R(3)), 16));
    XST((R(5)+0x1e0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x11_, 142);
    XST((R(5)+0x1f0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_PXOR(&x10_, x0_);
    x_PSHUFD(&x2_, x11_, 219);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x11_ = x13_;
    x_MULPS(&x11_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x20ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x20ull), 16), 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x20ull), 16), 85);
    x_MULPS(&x11_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x5_, x2_);
    x_MULPS(&x6_, x4_);
    XST((R(5)+0x230ull), x11_, 16);
    XST((R(5)+0x250ull), x5_, 16);
    XST((R(5)+0x240ull), x3_, 16);
    XST((R(5)+0x220ull), x6_, 16);
    x_MULPS(&x1_, x0_);
    x_SUBPS(&x11_, x6_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x20ull), 16), 0);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x1_, x2_);
    x2_ = x12_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    XST((R(5)+0x260ull), x1_, 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0x270ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLDS((R(4)+0x30ull), 16), 0);
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x280ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x11_, x0_);
    XST((R(5)+0x290ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x2_ = x15_;
    x_ADDPS(&x11_, x7_);
    XST((R(5)+0x2a0ull), x5_, 16);
    XST((R(5)+0x2b0ull), x11_, 16);
    x_ADDPS(&x11_, x5_);
    x0_ = x11_;
    XST((R(5)+0x2c0ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    XST((R(5)+0x2d0ull), x2_, 16);
    if (CC_BE(&F)) { goto L_10014e6; }
    goto L_1001484;
L_1001484:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6d9d0ull, 4)).f[0]);
    x_DIVSS(&x2_, XLD((R(5)+0x788ull), 4));
    XST((R(5)+0x7a8ull), x2_, 4);
    if (CC_A(&F)) { goto L_10014a4; }
    goto L_100149e;
L_100149e:
    x_XORPS(&x8_, x8_);
    goto L_10014b7;
L_10014a4:
    rt_ucomi(&F, x8_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_10014c0; }
    goto L_10014ae;
L_10014ae:
    x_MULSS(&x8_, XLDS(0x1f6dca8ull, 4));
    goto L_10014b7;
L_10014b7:
    XST((R(5)+0x780ull), x8_, 4);
    goto L_10014c0;
L_10014c0:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    R(0) = (R(5)+0x780ull);
    R(1) = (R(5)+0x7a8ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    x_DIVSS(&x1_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x11_, x1_);
    goto L_10014e6;
L_10014e6:
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x3_ = x10_;
    x_DIVPS(&x3_, XLDS(0x1f6f340ull, 16));
    x_ANDPS(&x0_, x10_);
    x_PSHUFD(&x1_, x10_, 255);
    x_CMPPS(&x0_, XLDS(0x1f6f340ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSHUFD(&x2_, x0_, 255);
    x0_ = x10_;
    x_DIVPS(&x0_, x1_);
    XST((R(5)+0x2e0ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x8_ = x2_;
    XSTS((R(4)+0x20ull), x3_, 16);
    x_ANDNPS(&x8_, x0_);
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x1001550ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x100155bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x1001567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_XORPS(&x3_, x3_);
    x_UNPCKLPS(&x7_, x1_);
    x1_ = x15_;
    XST((R(5)+0x300ull), x0_, 16);
    x_UNPCKLPS(&x2_, x6_);
    x2_.q[1] = x7_.q[0];
    XST((R(5)+0x2f0ull), x2_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLDS((R(4)+0x30ull), 16), 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    XST((R(5)+0x310ull), x2_, 16);
    if (CC_BE(&F)) { goto L_1001771; }
    goto L_10015cc;
L_10015cc:
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6da00ull, 4)).f[0]);
    x_DIVSS(&x2_, XLD((R(5)+0x788ull), 4));
    XST((R(5)+0x788ull), x2_, 4);
    if (CC_A(&F)) { goto L_10015ec; }
    goto L_10015e6;
L_10015e6:
    x_XORPS(&x9_, x9_);
    goto L_10015ff;
L_10015ec:
    rt_ucomi(&F, x9_.f[0], (XLDS(0x1f6dc44ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1001608; }
    goto L_10015f6;
L_10015f6:
    x_MULSS(&x9_, XLDS(0x1f6dca8ull, 4));
    goto L_10015ff;
L_10015ff:
    XST((R(5)+0x7a0ull), x9_, 4);
    goto L_1001608;
L_1001608:
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    R(1) = (R(5)+0x788ull);
    R(0) = (R(5)+0x7a0ull);
    x1_ = x10_;
    x_PSHUFD(&x0_, x10_, 255);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_DIVPS(&x10_, x0_);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    XST((R(5)+0x330ull), x1_, 16);
    x9_ = XLD((R(0)), 4);
    x_CMPPS(&x1_, XLDS(0x1f6f340ull, 16), 1);
    x_DIVSS(&x9_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSHUFD(&x2_, x1_, 255);
    x1_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x340ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x8_ = x2_;
    x_SHUFPS(&x9_, x9_, 0);
    x_ANDPS(&x2_, x1_);
    XST((R(5)+0x320ull), x9_, 16);
    x_ANDNPS(&x8_, x10_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_ORPS(&x8_, x2_);
    XST((R(5)+0x350ull), x10_, 16);
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x10016a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x10016afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x10016bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x1_, x1_);
    R(1) = (R(5)+0x390ull);
    x_UNPCKLPS(&x7_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x0_.q[1] = x7_.q[0];
    XST((R(5)+0x360ull), x0_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1001700ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6db88ull, 4);
    x3_ = x15_;
    x1_ = XLDS(0x1f6f820ull, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    x_ANDNPS(&x3_, XLD((R(0)), 16));
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_ORPS(&x3_, x0_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x10_, x2_);
    x_MULPS(&x10_, x0_);
    XST((R(5)+0x3a0ull), x10_, 16);
    x_MULPS(&x10_, x3_);
    goto L_1001771;
L_1001771:
    x0_ = XLDS(0x1f6fa00ull, 16);
    x6_ = x13_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    x4_ = XLD((R(3)+0x10ull), 16);
    x7_ = XLDS(0x1f6e920ull, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    x2_ = XLD((R(3)+0x10ull), 16);
    x_PSHUFD(&x3_, XLD((R(3)+0x10ull), 16), 175);
    x_MULPS(&x11_, XLD((R(3)+0x20ull), 16));
    x_MULPS(&x8_, XLD((R(3)+0x20ull), 16));
    XSTS((R(4)+0x40ull), x0_, 16);
    x4_.q[1] = x4_.q[0];
    x_MULPS(&x3_, x10_);
    x_PSHUFD(&x0_, x10_, 245);
    x_MULPS(&x4_, x0_);
    XST((R(5)+0x3c0ull), x3_, 16);
    x_PSHUFD(&x0_, x10_, 136);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3b0ull), x4_, 16);
    x_PSHUFD(&x0_, x10_, 210);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XST((R(5)+0x3d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 85);
    XST((R(5)+0x3e0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 0);
    XST((R(5)+0x3f0ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x410ull), x7_, 16);
    XST((R(5)+0x400ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x12_;
    x_PXOR(&x7_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x_PSHUFD(&x3_, x0_, 113);
    x_PSHUFD(&x4_, x0_, 219);
    x_MULPS(&x6_, x3_);
    x_PSHUFD(&x5_, x0_, 142);
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x450ull), x6_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    XST((R(5)+0x430ull), x7_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x440ull), x2_, 16);
    x_SUBPS(&x6_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 170);
    x_MULPS(&x2_, x3_);
    x3_ = x14_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 85);
    XST((R(5)+0x460ull), x2_, 16);
    x_MULPS(&x3_, x4_);
    XST((R(5)+0x470ull), x3_, 16);
    x_SUBPS(&x3_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 0);
    x_MULPS(&x2_, x4_);
    x4_ = x12_;
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x480ull), x2_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x490ull), x4_, 16);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x4a0ull), x4_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x4b0ull), x3_, 16);
    XST((R(5)+0x4c0ull), x4_, 16);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x650ull), x7_, 16);
    XST((R(5)+0x660ull), x8_, 16);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x4_, x0_);
    XST((R(5)+0x4d0ull), x0_, 16);
    x_ADDPS(&x4_, XLD((R(3)), 16));
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x7_, 16);
    XST((R(3)+0x20ull), x8_, 16);
    x0_ = XLD((R(3)), 16);
    R(0) = LD64((R(6)+0x38ull));
    XST((R(5)+0x4e0ull), x4_, 16);
    XST((R(5)+0x640ull), x4_, 16);
    XST((R(0)+R(7)+0x50ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+R(7)+0x60ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(0)+R(7)+0x70ull), x0_, 16);
    goto L_100195b;
L_100195b:
    R(1) = LD64((R(14)+0x28ull));
    R(11) = (R(4)+0x840ull);
    x6_ = x13_;
    R(0) = (uint32_t)((R(13)*2+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_XORPS(&x7_, x7_);
    R(0) = LD64((R(6)+0x38ull));
    x1_ = XLD((R(14)+R(1)+0x15cull), 4);
    x2_ = XLD((R(14)+R(1)+0x140ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(0)+R(7)+0x60ull), 16);
    x_PSHUFD(&x3_, x0_, 113);
    x_MULSS(&x1_, x2_);
    x2_ = x12_;
    x_PSHUFD(&x5_, x0_, 142);
    x_PSHUFD(&x4_, x0_, 219);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+R(7)+0x60ull), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+R(7)+0x60ull), 16), 0);
    x_MULPS(&x13_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+R(7)+0x60ull), 16), 170);
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x13_, x3_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x0_, x7_, 170);
    XST((R(5)+0x510ull), x6_, 16);
    XST((R(5)+0x4f0ull), x7_, 16);
    x_SUBPS(&x6_, x2_);
    XST((R(5)+0x500ull), x2_, 16);
    x2_ = x14_;
    XST((R(5)+0x520ull), x13_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+R(7)+0x60ull), 16), 85);
    x_MULPS(&x14_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+R(7)+0x60ull), 16), 0);
    R(0) = LD64((R(6)+0x38ull));
    x_MULPS(&x2_, x4_);
    x_MULPS(&x12_, x1_);
    x1_ = x15_;
    x_ANDPS(&x1_, XLD((R(0)+R(7)+0x50ull), 16));
    XST((R(5)+0x530ull), x2_, 16);
    x_SUBPS(&x2_, x13_);
    x_MULPS(&x14_, x4_);
    x_MULPS(&x12_, x5_);
    XST((R(5)+0x540ull), x14_, 16);
    XST((R(5)+0x550ull), x12_, 16);
    x_SUBPS(&x12_, x14_);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x570ull), x0_, 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x560ull), x12_, 16);
    x_ADDPS(&x2_, x7_);
    XST((R(5)+0x580ull), x0_, 16);
    XST((R(5)+0x590ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x_ANDPS(&x2_, XLDS(0x1f704e0ull, 16));
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ADDPS(&x2_, XLD((R(0)+R(7)+0x50ull), 16));
    x_ANDNPS(&x15_, x2_);
    x_ORPS(&x1_, x15_);
    XST((R(0)+R(7)+0x50ull), x1_, 16);
    R(3) = LD64((R(11)+0x50ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1001b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1001b10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffff450ull);
    { uint64_t a_ = R(4), b_ = 0xcb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(9);
    R(7) = R(8);
    R(15) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x1001b3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f9cdd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1002bfa; }
    goto L_1001b46;
L_1001b46:
    STS64((R(4)+0xcd0ull), R(14));
    R(1) = (R(4)+0x20ull);
    R(14) = LDS64((R(5)+0xbf0ull));
    XSTS((R(4)+0xca0ull), x6_, 16);
    XSTS((R(4)+0xc90ull), x7_, 16);
    XSTS((R(4)+0xc80ull), x8_, 16);
    XSTS((R(4)+0xc70ull), x9_, 16);
    XSTS((R(4)+0xc60ull), x10_, 16);
    XSTS((R(4)+0xc50ull), x11_, 16);
    XSTS((R(4)+0xc40ull), x12_, 16);
    XSTS((R(4)+0xc30ull), x13_, 16);
    XSTS((R(4)+0xc20ull), x14_, 16);
    XSTS((R(4)+0xc10ull), x15_, 16);
    R(2) = LD64((R(14)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1001bbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15abf60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLDS((R(4)+0x30ull), 16);
    R(0) = LD64((R(14)+0x20ull));
    x12_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x6_, x10_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x2_ = XLD((R(0)+0x50ull), 16);
    x5_ = XLD((R(0)+0x40ull), 16);
    x3_ = x2_;
    x8_ = XLD((R(0)+0x60ull), 16);
    x7_ = x5_;
    R(0) = LD64((R(14)+0x20ull));
    x_PSHUFD(&x4_, x2_, 245);
    XSTS((R(5)+0xa00ull), x2_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x0_ = XLD((R(0)+0x70ull), 16);
    x1_ = XLD((R(0)+0x90ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(5)+0xa20ull), x0_, 16);
    x0_ = XLD((R(0)+0x80ull), 16);
    R(0) = LD64((R(14)+0x20ull));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xa30ull), x0_, 16);
    x0_ = XLDS(0x1f6fa00ull, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(5)+0x9e0ull), x0_, 16);
    x0_ = x10_;
    x0_.q[1] = x10_.q[0];
    x_MULPS(&x4_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XSTS((R(5)+0xa40ull), x1_, 16);
    x1_ = x10_;
    x_PSHUFD(&x0_, x10_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x10_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XSTS((R(5)+0xffffffffffffffd0ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    XSTS((R(5)), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XSTS((R(5)+0x9f0ull), x5_, 16);
    XSTS((R(5)+0x10ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x6_, x4_);
    XSTS((R(5)+0x20ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0xa10ull), x8_, 16);
    XSTS((R(5)+0x30ull), x0_, 16);
    x_MULPS(&x7_, x12_);
    x_PSHUFD(&x14_, x2_, 210);
    XSTS((R(5)+0x40ull), x14_, 16);
    x_PXOR(&x14_, x0_);
    XSTS((R(5)+0x50ull), x14_, 16);
    x_PSHUFD(&x1_, x10_, 113);
    x_PSHUFD(&x2_, x10_, 219);
    XSTS((R(5)+0x60ull), x6_, 16);
    x5_ = XLDS(0x1f6e8c0ull, 16);
    x11_ = XLDS(0x1f6ffe0ull, 16);
    x_MULPS(&x12_, x8_);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x15_, x10_, 85);
    x_MULPS(&x15_, x3_);
    x_MULPS(&x3_, x0_);
    x_ANDPS(&x11_, x12_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x15_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x5_, x2_);
    XSTS((R(5)+0x70ull), x15_, 16);
    x_SUBPS(&x15_, x6_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    XSTS((R(5)+0x90ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x10_, 0);
    XSTS((R(5)+0x80ull), x3_, 16);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x2_, x0_);
    XSTS((R(5)+0xa0ull), x1_, 16);
    x_RCPPS(&x3_, x12_);
    x_MULPS(&x2_, x4_);
    x_XORPS(&x4_, x4_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x140ull), x11_, 16);
    XSTS((R(5)+0xa60ull), x14_, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f2e0ull, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_CMPPS(&x11_, x1_, 1);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    XSTS((R(5)+0xc0ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x15_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    x9_ = XLD((R(0)+0xb0ull), 16);
    x_ADDPS(&x15_, x7_);
    XSTS((R(5)+0xd0ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(5)+0x120ull), x9_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XSTS((R(5)+0xa70ull), x12_, 16);
    XSTS((R(5)+0x150ull), x4_, 16);
    XSTS((R(5)+0xf0ull), x15_, 16);
    x_ADDPS(&x15_, x5_);
    XSTS((R(5)+0xe0ull), x5_, 16);
    XSTS((R(5)+0x190ull), x3_, 16);
    x_ADDPS(&x15_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_PXOR(&x9_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    XSTS((R(5)+0x100ull), x15_, 16);
    XSTS((R(5)+0xa50ull), x15_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x12_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XSTS((R(5)+0x160ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XSTS((R(5)+0x170ull), x2_, 16);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x180ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x7_ = XLD((R(0)+0xa0ull), 16);
    x_ORPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x9_;
    x_XORPS(&x7_, XLDS(0x1f70010ull, 16));
    x2_ = x14_;
    XSTS((R(5)+0x1e0ull), x0_, 16);
    XSTS((R(5)+0x1a0ull), x1_, 16);
    XSTS((R(5)+0x1d0ull), x1_, 16);
    XSTS((R(5)+0x1c0ull), x4_, 16);
    x4_ = x14_;
    x_PSHUFD(&x0_, x9_, 245);
    XSTS((R(5)+0x1b0ull), x11_, 16);
    x4_.q[1] = x14_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x14_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 136);
    x_PSHUFD(&x5_, x9_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    XSTS((R(5)+0x200ull), x3_, 16);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_ANDNPS(&x11_, x1_);
    x_PSHUFD(&x6_, x9_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x1_ = x14_;
    x_MULPS(&x1_, x0_);
    x13_ = x11_;
    x_PSHUFD(&x0_, x9_, 210);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XSTS((R(5)+0x210ull), x1_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    XSTS((R(5)+0x220ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x8_, x9_, 85);
    x_MULPS(&x8_, XLDS(0x1f6e990ull, 16));
    XSTS((R(5)+0x230ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x3_, x9_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    XSTS((R(5)+0x240ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    XSTS((R(5)+0x1f0ull), x4_, 16);
    x_PSHUFD(&x4_, x9_, 142);
    x_PSHUFD(&x10_, x2_, 210);
    x_PSHUFD(&x2_, x9_, 219);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x9_, 0);
    XSTS((R(5)+0x2b0ull), x5_, 16);
    XSTS((R(5)+0x260ull), x10_, 16);
    x_PXOR(&x10_, x0_);
    x_PSHUFD(&x0_, x9_, 113);
    x9_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x8_, x0_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x13_, x12_);
    XSTS((R(5)+0x2d0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(5)+0x270ull), x10_, 16);
    XSTS((R(5)+0x280ull), x6_, 16);
    XSTS((R(5)+0x290ull), x8_, 16);
    XSTS((R(5)+0x2a0ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x2e0ull), x2_, 16);
    XSTS((R(5)+0x2f0ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    R(0) = LD64((R(14)+0x20ull));
    x_SUBPS(&x8_, x6_);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x300ull), x5_, 16);
    x_PSHUFD(&x2_, x14_, 219);
    x_PSHUFD(&x4_, x14_, 142);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x14_, 113);
    x_PSHUFD(&x1_, x14_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_ADDPS(&x8_, x7_);
    x_PSHUFD(&x3_, x14_, 0);
    x_PSHUFD(&x7_, x14_, 85);
    x_PSHUFD(&x6_, x14_, 170);
    x_MULPS(&x1_, x2_);
    XSTS((R(5)+0x310ull), x8_, 16);
    x_ADDPS(&x8_, x5_);
    x_PSHUFD(&x5_, x14_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    XSTS((R(5)+0x360ull), x1_, 16);
    x_MULPS(&x8_, x11_);
    x11_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x3_, x11_);
    x_MULPS(&x7_, x0_);
    XSTS((R(5)+0x350ull), x5_, 16);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x330ull), x7_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    x_PSHUFD(&x2_, x14_, 0);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x9_);
    XSTS((R(5)+0x340ull), x3_, 16);
    x_MULPS(&x6_, x9_);
    x_MULPS(&x2_, x4_);
    XSTS((R(5)+0xa90ull), x10_, 16);
    x_MULPS(&x6_, x4_);
    x4_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0x370ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(5)+0xaa0ull), x13_, 16);
    x_SUBPS(&x7_, x6_);
    XSTS((R(5)+0x320ull), x6_, 16);
    XSTS((R(5)+0x3d0ull), x14_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    XSTS((R(5)+0x380ull), x2_, 16);
    XSTS((R(5)+0x390ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x7_, x8_);
    x_PSHUFD(&x0_, x2_, 245);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x2_;
    x_MULPS(&x4_, x0_);
    x1_ = x8_;
    x_PSHUFD(&x0_, x8_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = x8_;
    XSTS((R(5)+0x3b0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    x_MULPS(&x2_, x0_);
    XSTS((R(5)+0x3a0ull), x5_, 16);
    XSTS((R(5)+0x3e0ull), x4_, 16);
    x_ADDPS(&x7_, x15_);
    XSTS((R(5)+0x3f0ull), x3_, 16);
    XSTS((R(5)+0x410ull), x2_, 16);
    XSTS((R(5)+0x400ull), x1_, 16);
    x_PSHUFD(&x0_, x1_, 30);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0x3c0ull), x7_, 16);
    XSTS((R(5)+0xa80ull), x7_, 16);
    x12_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x2_, x0_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x7_, XLDS((R(4)+0x40ull), 16));
    x15_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x15_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(5)+0x420ull), x2_, 16);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x5_, x8_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x4_, 99);
    x_PSHUFD(&x4_, x8_, 142);
    XSTS((R(5)+0x430ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x3_, x8_, 0);
    x_PSHUFD(&x0_, x2_, 210);
    XSTS((R(5)+0x450ull), x0_, 16);
    x_PSHUFD(&x2_, x8_, 219);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x2_, x9_);
    x_PSHUFD(&x13_, x8_, 85);
    x_MULPS(&x13_, x11_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x6_, x8_, 170);
    x_MULPS(&x6_, x9_);
    x9_ = x15_;
    x_ANDPS(&x9_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(5)+0x4c0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(5)+0x4a0ull), x5_, 16);
    x_MULPS(&x6_, x4_);
    x_XORPS(&x4_, x4_);
    x_MULPS(&x3_, x11_);
    XSTS((R(5)+0x440ull), x12_, 16);
    x_PXOR(&x12_, x0_);
    x_PSHUFD(&x0_, x8_, 113);
    x8_ = XLD((R(0)+0xe0ull), 16);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x2_, x0_);
    XSTS((R(5)+0x480ull), x13_, 16);
    x_SUBPS(&x13_, x6_);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 85);
    XSTS((R(5)+0x530ull), x8_, 16);
    XSTS((R(5)+0x4d0ull), x2_, 16);
    XSTS((R(5)+0x550ull), x9_, 16);
    XSTS((R(5)+0x460ull), x12_, 16);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x13_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0x520ull), x0_, 16);
    x_PXOR(&x8_, x0_);
    x0_ = XLDS(0x1f6f2e0ull, 16);
    x_ADDPS(&x13_, x7_);
    XSTS((R(5)+0x540ull), x0_, 16);
    x_CMPPS(&x9_, x0_, 1);
    XSTS((R(5)+0x4e0ull), x5_, 16);
    x0_ = x15_;
    x_ADDPS(&x5_, x2_);
    XSTS((R(5)+0x470ull), x6_, 16);
    x_RCPPS(&x2_, x15_);
    XSTS((R(5)+0x500ull), x13_, 16);
    x_ADDPS(&x13_, x5_);
    XSTS((R(5)+0x490ull), x3_, 16);
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x4f0ull), x5_, 16);
    XSTS((R(5)+0xac0ull), x12_, 16);
    x_ADDPS(&x13_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(5)+0xad0ull), x15_, 16);
    XSTS((R(5)+0x560ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(5)+0x510ull), x13_, 16);
    XSTS((R(5)+0xab0ull), x13_, 16);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x11_ = x15_;
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x3_, x0_);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    x0_ = x15_;
    XSTS((R(5)+0x5c0ull), x9_, 16);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    XSTS((R(5)+0x5f0ull), x14_, 16);
    x14_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x14_, XLD((R(0)+0xd0ull), 16));
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x6_, x8_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x7_, x8_, 85);
    x_MULPS(&x7_, XLDS(0x1f6e990ull, 16));
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x5_, x8_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    XSTS((R(5)+0x5d0ull), x4_, 16);
    x_PSHUFD(&x4_, x8_, 142);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x6_, x4_);
    x0_ = x3_;
    XSTS((R(5)+0x570ull), x3_, 16);
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XSTS((R(5)+0x580ull), x3_, 16);
    x_ANDPS(&x1_, x3_);
    XSTS((R(5)+0x590ull), x3_, 16);
    x_ANDNPS(&x0_, x2_);
    XSTS((R(5)+0x690ull), x6_, 16);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x2_, x12_, 175);
    x_ANDNPS(&x9_, x1_);
    XSTS((R(5)+0x5b0ull), x1_, 16);
    XSTS((R(5)+0x5e0ull), x1_, 16);
    x3_ = x12_;
    x_MULPS(&x2_, x8_);
    x_PSHUFD(&x0_, x8_, 245);
    x3_.q[1] = x12_.q[0];
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 136);
    x_MULPS(&x0_, x12_);
    XSTS((R(5)+0x600ull), x3_, 16);
    x_PSHUFD(&x1_, x8_, 210);
    x_MULPS(&x1_, x12_);
    XSTS((R(5)+0x620ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 30);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x630ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x8_, 219);
    x_MULPS(&x5_, x2_);
    XSTS((R(5)+0x640ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    XSTS((R(5)+0x650ull), x1_, 16);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_MULPS(&x11_, x9_);
    x_PSHUFD(&x10_, x1_, 210);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    XSTS((R(5)+0x670ull), x10_, 16);
    x_PXOR(&x10_, x0_);
    x_PSHUFD(&x0_, x8_, 113);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x680ull), x10_, 16);
    XSTS((R(5)+0x6d0ull), x1_, 16);
    XSTS((R(5)+0x6a0ull), x7_, 16);
    XSTS((R(5)+0x6b0ull), x3_, 16);
    XSTS((R(5)+0x6c0ull), x5_, 16);
    { uint64_t a_ = LD8((R(7)+0xa4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x2_, x8_, 0);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x0_, x14_, 170);
    XSTS((R(5)+0xb00ull), x11_, 16);
    x11_ = XLDS((R(4)+0xc50ull), 16);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x4_, x12_, 142);
    XSTS((R(5)+0xaf0ull), x10_, 16);
    XSTS((R(5)+0x6e0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x1_, x12_, 113);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x5_, x0_);
    XSTS((R(5)+0x6f0ull), x2_, 16);
    x_PSHUFD(&x0_, x14_, 0);
    x_MULPS(&x7_, x0_);
    XSTS((R(5)+0x700ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x12_, 219);
    x_PSHUFD(&x0_, x12_, 170);
    x_ADDPS(&x7_, x14_);
    x14_ = XLDS(0x1f6e9a0ull, 16);
    x6_ = x14_;
    x_MULPS(&x6_, x0_);
    XSTS((R(5)+0x710ull), x5_, 16);
    XSTS((R(5)+0x720ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x7_, x9_);
    XSTS((R(5)+0x730ull), x6_, 16);
    x_MULPS(&x7_, x15_);
    x15_ = XLDS(0x1f6e990ull, 16);
    x8_ = x15_;
    x3_ = x15_;
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(5)+0x740ull), x8_, 16);
    x5_ = x1_;
    x_MULPS(&x5_, x0_);
    x_SUBPS(&x8_, x6_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x1_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    XSTS((R(5)+0x760ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x750ull), x3_, 16);
    x_MULPS(&x2_, x4_);
    XSTS((R(5)+0x770ull), x1_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x8_, x0_);
    XSTS((R(5)+0x7a0ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(5)+0x790ull), x2_, 16);
    x_ADDPS(&x8_, x7_);
    XSTS((R(5)+0x7b0ull), x5_, 16);
    XSTS((R(5)+0x7c0ull), x8_, 16);
    x_ADDPS(&x8_, x5_);
    x_ADDPS(&x8_, x13_);
    x13_ = XLDS((R(4)+0xc30ull), 16);
    XSTS((R(5)+0x7d0ull), x8_, 16);
    XSTS((R(5)+0xae0ull), x8_, 16);
    if (CC_NE(&F)) { goto L_10028a2; }
    goto L_1002733;
L_1002733:
    x9_ = XLDS((R(4)+0x30ull), 16);
    x7_ = x15_;
    x_SUBPS(&x8_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    R(0) = LD64((R(14)+0x20ull));
    x2_ = XLD((R(15)+0xcull), 4);
    x0_ = XLD((R(7)+0xa0ull), 4);
    x3_ = XLD((R(7)+0x90ull), 16);
    x_MULSS(&x2_, XLD((R(0)+0x100ull), 4));
    x1_ = XLDS(0x1f70480ull, 16);
    x10_ = XLDS(0x1f6e8c0ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x_SHUFPS(&x2_, x2_, 0);
    x_PSHUFD(&x4_, x9_, 142);
    x_PSHUFD(&x5_, x9_, 170);
    x_ADDPS(&x8_, XLDS((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x5_, x10_);
    x_PSHUFD(&x6_, x9_, 170);
    x_MULPS(&x6_, x14_);
    x_SUBPS(&x3_, x8_);
    x8_ = x1_;
    x_MULPS(&x6_, x4_);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0x7e0ull), x6_, 16);
    memcpy(&x3_, &x0_, 4);
    x_ANDPS(&x3_, XLDS(0x1f704e0ull, 16));
    x_ANDPS(&x1_, x3_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x3_ = x15_;
    x_PSHUFD(&x2_, x9_, 219);
    x_MULPS(&x5_, x2_);
    x_ANDNPS(&x8_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x7_, x0_);
    x_ORPS(&x8_, x1_);
    x_MULPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x_PSHUFD(&x1_, x9_, 113);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x7f0ull), x7_, 16);
    x_SUBPS(&x7_, x6_);
    XSTS((R(5)+0x810ull), x5_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, x9_, 85);
    x_MULPS(&x1_, x10_);
    x_SUBPS(&x5_, x3_);
    XSTS((R(5)+0x800ull), x3_, 16);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x9_, 0);
    x_MULPS(&x2_, x14_);
    XSTS((R(5)+0x820ull), x1_, 16);
    x_MULPS(&x2_, x4_);
    XSTS((R(5)+0x830ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(5)+0x850ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(5)+0x840ull), x2_, 16);
    x_ADDPS(&x7_, x8_);
    XSTS((R(5)+0x860ull), x5_, 16);
    XSTS((R(5)+0x870ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(0)+0x10ull), x0_, 16);
    goto L_10028aa;
L_10028a2:
    x10_ = XLDS(0x1f6e8c0ull, 16);
    goto L_10028aa;
L_10028aa:
    R(0) = LD64((R(14)+0x20ull));
    x_XORPS(&x5_, x5_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x12_ = XLDS((R(4)+0xc40ull), 16);
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_10028d1; }
    goto L_10028cb;
L_10028cb:
    if (CC_E(&F)) { goto L_100298e; }
    goto L_10028d1;
L_10028d1:
    x4_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLD((R(0)+0xa0ull), 16);
    x3_ = x0_;
    R(0) = LD64((R(14)+0x20ull));
    x_PSHUFD(&x1_, x0_, 0);
    x0_ = x4_;
    x_ANDPS(&x1_, x4_);
    x_MULPS(&x2_, x2_);
    x_ANDNPS(&x0_, x2_);
    x2_ = x4_;
    x_ORPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x3_, 0);
    x_ANDPS(&x1_, x4_);
    x_SQRTPS(&x6_, x0_);
    x0_ = XLD((R(0)+0xd0ull), 16);
    R(0) = LD64((R(14)+0x20ull));
    x_MULPS(&x0_, x0_);
    XSTS((R(5)+0x880ull), x6_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6da9cull, 4);
    x_SQRTPS(&x2_, x0_);
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_1002973; }
    goto L_1002962;
L_1002962:
    x_DIVSS(&x6_, x2_);
    x0_ = x7_;
    x_MAXSS(&x5_, x6_);
    x_MINSS(&x0_, x5_);
    goto L_1002976;
L_1002973:
    x0_ = x1_;
    goto L_1002976;
L_1002976:
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x0_, XLD((R(0)+0x100ull), 4));
    x_ADDSS(&x0_, x1_);
    XST((R(7)+0xa0ull), x0_, 4);
    goto L_100298e;
L_100298e:
    x0_ = XLD((R(7)+0xa0ull), 4);
    R(1) = R(6);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(7)+0x90ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x10029b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f9cdd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LDS64((R(4)+0xcd0ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10029d2; }
    goto L_10029c5;
L_10029c5:
    R(0) = LD64((R(6)+0x28ull));
    x7_ = XLD((R(6)+R(0)+0x140ull), 4);
    goto L_10029d2;
L_10029d2:
    x0_ = XLD((R(7)), 16);
    x2_ = x7_;
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(7)+0x10ull), 16);
    XST((R(3)+0x30ull), x1_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(3)+0x40ull), x0_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS(0x1f70450ull, 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x0_);
    x_ANDPS(&x0_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x8_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x_ORPS(&x8_, x0_);
    x_PSHUFD(&x3_, x2_, 210);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x4_ = x2_;
    XSTS((R(4)+0x20ull), x8_, 16);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_PSHUFD(&x1_, XLD((R(3)+0x30ull), 16), 175);
    x5_ = XLD((R(3)+0x30ull), 16);
    x_PSHUFD(&x6_, XLD((R(3)+0x30ull), 16), 85);
    x_MULPS(&x8_, XLD((R(3)+0x40ull), 16));
    x_MULPS(&x9_, XLD((R(3)+0x40ull), 16));
    x_MULPS(&x4_, x1_);
    XSTS((R(5)+0x8a0ull), x0_, 16);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 245);
    x_PSHUFD(&x1_, x2_, 136);
    x_MULPS(&x1_, XLD((R(3)+0x30ull), 16));
    x5_.q[1] = x5_.q[0];
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x3_, x0_);
    XSTS((R(5)+0x8d0ull), x1_, 16);
    x_PSHUFD(&x0_, x4_, 141);
    x_MULPS(&x6_, x15_);
    XSTS((R(5)+0x8b0ull), x5_, 16);
    XSTS((R(5)+0x8f0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    XSTS((R(5)+0x8c0ull), x4_, 16);
    XSTS((R(5)+0x900ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(5)+0x910ull), x0_, 16);
    x_PSHUFD(&x7_, x3_, 210);
    x_PSHUFD(&x3_, XLD((R(3)+0x30ull), 16), 170);
    x_MULPS(&x3_, x10_);
    XSTS((R(5)+0x920ull), x7_, 16);
    x_PXOR(&x7_, x0_);
    x0_ = XLD((R(3)+0x30ull), 16);
    x_PSHUFD(&x2_, x0_, 113);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x5_, x0_, 142);
    x_PSHUFD(&x4_, x0_, 219);
    x_PSHUFD(&x1_, x0_, 170);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x3_, x4_);
    XSTS((R(5)+0x950ull), x6_, 16);
    x_MULPS(&x1_, x5_);
    XSTS((R(5)+0x970ull), x3_, 16);
    XSTS((R(5)+0x930ull), x7_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x940ull), x1_, 16);
    x_SUBPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x30ull), 16), 0);
    x_MULPS(&x1_, x15_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(3)+0x30ull), 16), 85);
    x_MULPS(&x2_, x10_);
    XSTS((R(5)+0x960ull), x1_, 16);
    x_SUBPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x30ull), 16), 0);
    x_MULPS(&x14_, x1_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x14_, x5_);
    XSTS((R(5)+0x980ull), x2_, 16);
    XSTS((R(5)+0x990ull), x14_, 16);
    x_SUBPS(&x14_, x2_);
    x_MULPS(&x14_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x9a0ull), x14_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x14_, x3_);
    XSTS((R(5)+0x9b0ull), x3_, 16);
    x_ADDPS(&x6_, x8_);
    XSTS((R(5)+0x9c0ull), x14_, 16);
    x_ADDPS(&x14_, x6_);
    XSTS((R(5)+0x9d0ull), x6_, 16);
    x_ADDPS(&x14_, XLD((R(3)+0x20ull), 16));
    XST((R(3)+0x20ull), x14_, 16);
    XST((R(3)+0x30ull), x7_, 16);
    XST((R(3)+0x40ull), x9_, 16);
    x15_ = XLDS((R(4)+0xc10ull), 16);
    x14_ = XLDS((R(4)+0xc20ull), 16);
    x10_ = XLDS((R(4)+0xc60ull), 16);
    x9_ = XLDS((R(4)+0xc70ull), 16);
    x8_ = XLDS((R(4)+0xc80ull), 16);
    x7_ = XLDS((R(4)+0xc90ull), 16);
    x6_ = XLDS((R(4)+0xca0ull), 16);
    goto L_1002bfa;
L_1002bfa:
    R(11) = (R(4)+0xcb0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1002c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1002c20:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    XSTS((R(4)+0x10ull), x12_, 16);
    XSTS((R(4)), x13_, 16);
    if (CC_E(&F)) { goto L_1002c68; }
    goto L_1002c52;
L_1002c52:
    R(2) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)+0x58ull));
    { uint64_t a_ = LD32((R(2)+R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1002c68; }
    goto L_1002c64;
L_1002c64:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1002c6a;
L_1002c68:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1002c6a;
L_1002c6a:
    R(0) = LD64((R(8)+0x20ull));
    x13_ = XLDS(0x1f6f970ull, 16);
    x5_ = XLD((R(0)+0x20ull), 16);
    x12_ = XLD((R(0)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1002cb2; }
    goto L_1002c83;
L_1002c83:
    x2_ = XLDS(0x1f70450ull, 16);
    R(0) = LD64((R(1)+0x28ull));
    x1_ = x2_;
    x_ANDPS(&x2_, x12_);
    x0_ = XLD((R(0)+R(1)+0x140ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x12_);
    x_ANDNPS(&x1_, x0_);
    x12_ = x1_;
    x_ORPS(&x12_, x2_);
    goto L_1002cb2;
L_1002cb2:
    x4_ = XLD((R(9)+0x10ull), 16);
    x_MULPS(&x12_, XLD((R(9)+0x20ull), 16));
    x3_ = x4_;
    x_MULPS(&x13_, XLD((R(9)+0x20ull), 16));
    x1_ = x4_;
    x6_ = XLDS(0x1f6e8c0ull, 16);
    x8_ = XLDS(0x1f6e9a0ull, 16);
    x11_ = XLDS(0x1f6e920ull, 16);
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x2_, x4_, 175);
    x_PSHUFD(&x0_, x5_, 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = x6_;
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x4_ = XLD((R(9)+0x10ull), 16);
    x_PXOR(&x11_, x0_);
    x_PSHUFD(&x0_, x4_, 113);
    x_PSHUFD(&x5_, x4_, 142);
    x_PSHUFD(&x2_, x4_, 219);
    x_PSHUFD(&x9_, x4_, 85);
    x_MULPS(&x9_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x3_, x4_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x7_, x4_, 170);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x7_, x8_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x12_, 170);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x9_, x12_);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, XLD((R(9)), 16));
    XST((R(9)), x9_, 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    XST((R(9)+0x10ull), x11_, 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    XST((R(9)+0x20ull), x13_, 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1002e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1002e00:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x598ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(9);
    R(9) = (uint32_t)(LDS8((R(4)+0x5e8ull)));
    R(15) = R(8);
    R(13) = R(2);
    R(5) = R(1);
    if (CC_E(&F)) { goto L_1002fdb; }
    goto L_1002e31;
L_1002e31:
    R(10) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(10)+0x58ull));
    { uint64_t a_ = LD32((R(10)+R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1002fdb; }
    goto L_1002e48;
L_1002e48:
    x0_ = XLD((R(14)), 16);
    R(1) = (R(4)+0x70ull);
    x1_ = XLD((R(14)+0x10ull), 16);
    ST64((R(11)+0x8ull), R(3));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    ST64((R(11)+0x10ull), R(6));
    ST64((R(11)+0x18ull), R(7));
    XSTS((R(4)+0x60ull), x0_, 16);
    ST64((R(11)+0xffffffffffffffd8ull), R(12));
    XSTS((R(4)+0x50ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1002e7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_10182e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1002e8a; }
    goto L_1002e84;
L_1002e84:
    R(1) = LD64((R(15)+0x28ull));
    goto L_1002e8f;
L_1002e8a:
    R(1) = (R(4)+0x70ull);
    goto L_1002e8f;
L_1002e8f:
    R(2) = LD64((R(15)+0x30ull));
    R(6) = (R(4)+0x70ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1002ea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_101a330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LD64((R(5)+0x28ull));
    R(0) = (R(5)+0x28ull);
    R(12) = LDS64((R(4)+0x5e0ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(LD8((R(13)+0x15ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(15)+0x38ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = LD64((R(15)+0x28ull));
    R(9) = (R(4)+0x40ull);
    R(11) = LD64((R(12)+0x8ull));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(3) = LD64((R(12)));
    R(8) = R(6);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1002efcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1024230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(15)+0x38ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x5d0ull));
    x_XORPS(&x0_, x0_);
    R(6) = LDS64((R(4)+0x5c8ull));
    R(3) = LDS64((R(4)+0x5c0ull));
    ST32((R(0)+0x80ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x84ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xa0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xe0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xe4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x100ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x140ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x144ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x160ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1a0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1a4ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1c0ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(15)+0x38ull));
    XST((R(0)+0x40ull), x0_, 16);
    { uint64_t a_ = LD8((R(13)+0x13ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1002fd3; }
    goto L_1002f9f;
L_1002f9f:
    STS64((R(4)+0x28ull), R(15));
    R(9) = R(14);
    R(8) = R(13);
    STS64((R(4)+0x20ull), R(12));
    R(2) = R(5);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x1002fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1000dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(15));
    R(8) = R(13);
    STS64((R(4)+0x20ull), R(12));
    R(2) = R(5);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1002fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1000dd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1002fd3;
L_1002fd3:
    R(12) = LDS64((R(4)+0x590ull));
    goto L_1002fdb;
L_1002fdb:
    { uint64_t a_ = R(4), b_ = 0x598ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1002ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1002ff0:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(12) = R(9);
    R(15) = R(8);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_1003293; }
    goto L_1003010;
L_1003010:
    R(2) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)+0x58ull));
    { uint64_t a_ = LD32((R(2)+R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1003293; }
    goto L_1003026;
L_1003026:
    R(8) = LD64((R(8)+0x38ull));
    x_XORPS(&x0_, x0_);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(13));
    x_CMPPS(&x0_, XLD((R(8)+0x40ull), 16), 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    ST64((R(11)+0xffffffffffffffd8ull), R(14));
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10030a8; }
    goto L_100305d;
L_100305d:
    x_XORPS(&x1_, x1_);
    goto L_1003060;
L_1003060:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10030a8; }
    goto L_1003065;
L_1003065:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(8)+0x80ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_10030a0; }
    goto L_100307e;
L_100307e:
    x0_ = XLD((R(1)+R(8)+0x84ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_10030a0; }
    goto L_100308d;
L_100308d:
    x0_ = XLD((R(1)+R(8)+0xa0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_10030a0; }
    goto L_100309c;
L_100309c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_10030a2;
L_10030a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_10030a2;
L_10030a2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x10030a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1003060; }
    goto L_10030a8;
L_10030a8:
    x0_ = XLD((R(8)), 16);
    R(14) = LDS64((R(4)+0xa0ull));
    R(6) = (uint32_t)(LDS8((R(4)+0xa8ull)));
    R(1) = LD64((R(14)));
    R(0) = LD64((R(1)+0x8ull));
    XST((R(1)+R(0)+0x8ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(1)+R(0)+0x28ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10030e9; }
    goto L_10030e1;
L_10030e1:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003198; }
    goto L_10030e9;
L_10030e9:
    R(8) = LD64((R(14)+0x8ull));
    R(1) = (R(7)+0x58ull);
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(14)));
    R(9) = LD64((R(1)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(1)+R(9));
    R(1) = R(13);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x100310eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003166; }
    goto L_1003113;
L_1003113:
    STS64((R(4)+0x88ull), R(5));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(5) = R(13);
    goto L_1003121;
L_1003121:
    R(1) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    R(8) = LD64((R(14)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(13);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(4)+0x30ull);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1003147ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1019b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(15)+0x38ull));
    R(5) = (R(5)+0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)+R(5)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; rt_loop_tick(c, 0x100315cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6];  } goto L_1003121; }
    goto L_100315e;
L_100315e:
    R(5) = LDS64((R(4)+0x88ull));
    goto L_1003166;
L_1003166:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003198; }
    goto L_100316a;
L_100316a:
    R(10) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    R(11) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(14)+0x8ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = LD64((R(14)));
    R(1) = R(13);
    R(2) = LD64((R(15)+0x38ull));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    STS64((R(4)+0x20ull), R(11));
    R(4) -= 8; STS64(R(4), 0x1003198ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1024f40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1003198;
L_1003198:
    R(0) = LD64((R(15)+0x38ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0x80ull));
    x0_ = XLD((R(0)+0x50ull), 16);
    XST((R(12)+0x30ull), x0_, 16);
    x1_ = XLD((R(0)+0x60ull), 16);
    XST((R(12)+0x40ull), x1_, 16);
    x0_ = XLD((R(0)+0x70ull), 16);
    XST((R(12)+0x50ull), x0_, 16);
    R(0) = LD64((R(15)+0x38ull));
    x0_ = XLD((R(0)+0xb0ull), 16);
    XST((R(12)+0x60ull), x0_, 16);
    x1_ = XLD((R(0)+0xc0ull), 16);
    XST((R(12)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+0xd0ull), 16);
    XST((R(12)+0x80ull), x0_, 16);
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x80ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x84ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xa0ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xe0ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0xe4ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x100ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x140ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x144ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x160ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1a0ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1a4ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)+0x1c0ull), (uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(15)+0x38ull));
    R(13) = LDS64((R(4)+0x58ull));
    XST((R(0)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_1003293;
L_1003293:
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_10032a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_10032a0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(6) = R(9);
    R(5) = R(8);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_100331f; }
    goto L_10032bf;
L_10032bf:
    R(2) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(2)+0x58ull));
    { uint64_t a_ = LD32((R(2)+R(0)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_100331f; }
    goto L_10032d1;
L_10032d1:
    STS64((R(4)+0x30ull), R(3));
    R(3) = LDS64((R(4)+0x50ull));
    R(2) = LD64((R(3)+0x8ull));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x10032e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(7)+0x28ull));
    R(0) = (R(7)+0x28ull);
    R(8) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1003308ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_10267d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(5)+0x10ull));
    R(8) = R(3);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x100331aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_10088c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    goto L_100331f;
L_100331f:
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
}

void F_1003330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1003330:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x2b0ull));
    R(11) = (uint32_t)(0xffffffffull);
    R(7) = LDS64((R(4)+0x2a8ull));
    R(14) = R(9);
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003377; }
    goto L_1003369;
L_1003369:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*2))));
    goto L_100337a;
L_1003377:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_100337a;
L_100337a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10033b4; }
    goto L_100337f;
L_100337f:
    R(0) = LD64((R(7)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*2))));
    R(0) = LD64((R(7)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*2))));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(10)+0xc0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10033b0; }
    goto L_10033ab;
L_10033ab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10033c4; }
    goto L_10033b0;
L_10033b0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_10033c6;
L_10033b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(10)+0xc0ull), (uint64_t)(uint8_t)R(0));
    goto L_10033c4;
L_10033c4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_10033c6;
L_10033c6:
    R(6) = LDS64((R(4)+0x2a0ull));
    ST8((R(10)+0xc1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003485; }
    goto L_10033df;
L_10033df:
    R(0) = LD64((R(14)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x1_ = XLD((R(0)+R(1)*4), 8);
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x1_.q[1] = x0_.q[0];
    XST((R(10)), x1_, 16);
    R(0) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x20ull), x1_, 16);
    x0_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x1_ = XLD((R(0)+R(1)*4), 8);
    x1_.q[1] = x0_.q[0];
    XST((R(10)+0x30ull), x1_, 16);
    R(1) = LD64((R(3)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x30ull), x1_, 16);
    x0_ = XLD((R(1)+R(0)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(0)*8+0x948ull), 4);
    x4_ = XLD((R(1)+R(0)*8+0x938ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(10)+0x90ull), x4_, 16);
    R(1) = LD64((R(3)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x40ull), x4_, 16);
    x0_ = XLD((R(1)+R(0)*8+0x944ull), 4);
    x4_ = XLD((R(1)+R(0)*8+0x93cull), 4);
    x2_ = XLD((R(1)+R(0)*8+0x94cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    goto L_10034b3;
L_1003485:
    x_XORPS(&x0_, x0_);
    x_XORPS(&x4_, x4_);
    XST((R(10)), x0_, 16);
    XST((R(10)+0x30ull), x0_, 16);
    XST((R(10)+0x90ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    XSTS((R(4)+0x80ull), x4_, 16);
    goto L_10034b3;
L_10034b3:
    XST((R(10)+0x60ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10035da; }
    goto L_10034c2;
L_10034c2:
    R(0) = LD64((R(14)));
    x4_ = XLDS(0x1f6f270ull, 16);
    x3_ = XLDS(0x1f6f840ull, 16);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(0)+R(2)*4), 16);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_DIVPS(&x2_, x0_);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x2_, x1_);
    XST((R(10)+0x10ull), x2_, 16);
    R(0) = LD64((R(6)));
    x2_ = XLD((R(0)+R(2)*4), 16);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x4_, x0_, 1);
    x_SQRTPS(&x0_, x0_);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_DIVPS(&x2_, x0_);
    XSTS((R(4)+0xa0ull), x0_, 16);
    x_ANDPS(&x2_, x4_);
    x_ANDNPS(&x4_, x3_);
    x_ORPS(&x2_, x4_);
    XST((R(10)+0x40ull), x2_, 16);
    R(1) = LD64((R(3)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(2)*8+0x950ull), 4);
    x0_ = XLD((R(1)+R(2)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x948ull), 4);
    x3_ = XLD((R(1)+R(2)*8+0x938ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x3_.q[1] = x2_.q[0];
    XST((R(10)+0xa0ull), x3_, 16);
    R(1) = LD64((R(3)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(2)*8+0x954ull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x94cull), 4);
    x0_ = XLD((R(1)+R(2)*8+0x944ull), 4);
    x4_ = XLD((R(1)+R(2)*8+0x93cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(10)+0x70ull), x4_, 16);
    goto L_1003c8c;
L_10035da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003c6e; }
    goto L_10035e4;
L_10035e4:
    x5_ = XLDS(0x1f6fd00ull, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)+0x260ull), x6_, 16);
    XSTS((R(4)+0x250ull), x7_, 16);
    XSTS((R(4)+0x240ull), x8_, 16);
    x8_ = XLDS(0x1f70120ull, 16);
    XSTS((R(4)+0x230ull), x9_, 16);
    x9_ = XLDS(0x1f6f490ull, 16);
    XSTS((R(4)+0x220ull), x10_, 16);
    x10_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0x210ull), x11_, 16);
    x11_ = XLDS(0x1f6fd80ull, 16);
    XSTS((R(4)+0x200ull), x12_, 16);
    x12_ = XLDS(0x1f6fbf0ull, 16);
    XSTS((R(4)+0x1f0ull), x13_, 16);
    x13_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0x1e0ull), x14_, 16);
    x4_ = x13_;
    x14_ = XLDS(0x1f6ffe0ull, 16);
    XSTS((R(4)+0x1d0ull), x15_, 16);
    R(0) = LD64((R(7)+0x20ull));
    x15_ = XLDS(0x1f702a0ull, 16);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x10ull), x5_, 16);
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*2))));
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(9)*4+0x8ull), 4);
    x2_ = XLD((R(0)+R(9)*4), 8);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x9_);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x4_, x2_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702d0ull, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)), x0_, 16);
    x7_ = x0_;
    x0_ = x15_;
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x0_, x12_);
    x_ADDPS(&x7_, x11_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x7_, x2_);
    x2_ = x8_;
    x_ADDPS(&x2_, x4_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x6_, x11_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    R(0) = (uint32_t)((R(2)+R(2)));
    x4_ = x7_;
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x2_ = x7_;
    x_MULSS(&x4_, x3_);
    R(11) = 0x21b4d10ull;
    R(2) = R(8);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_.q[0] = x6_.q[1];
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x0_ = XLD((R(11)+R(2)*8+0x10ull), 16);
    XSTS((R(4)+0xd0ull), x1_, 16);
    XSTS((R(4)+0xc0ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    XSTS((R(4)+0xb0ull), x4_, 16);
    XSTS((R(4)+0xe0ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x6_, 85);
    x_MULPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0xf0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(11)+R(8)*8), 16));
    XSTS((R(4)+0x100ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    XST((R(10)+0x10ull), x0_, 16);
    R(0) = LD64((R(6)));
    x3_ = XLDS(0x1f6f590ull, 16);
    x0_ = XLD((R(0)+R(9)*4+0x8ull), 4);
    x4_ = XLD((R(0)+R(9)*4), 8);
    x4_.q[1] = x0_.q[0];
    x_MULPS(&x4_, x9_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x4_, x13_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = x8_;
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS((R(4)), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x7_, x11_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x6_ = x0_;
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x6_, x11_);
    x4_ = x7_;
    x2_ = x7_;
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_MULSS(&x4_, x3_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x120ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    XSTS((R(4)+0x130ull), x1_, 16);
    XSTS((R(4)+0x110ull), x4_, 16);
    XSTS((R(4)+0x140ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x1_ = XLD((R(11)+R(2)*8+0x10ull), 16);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, XLD((R(11)+R(8)*8), 16));
    XSTS((R(4)+0x150ull), x2_, 16);
    XSTS((R(4)+0x160ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    XST((R(10)+0x40ull), x0_, 16);
    R(1) = LD64((R(3)+0x938ull));
    x3_ = XLDS(0x1f6f590ull, 16);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(9)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(9)*8+0x948ull), 4);
    x4_ = XLD((R(1)+R(9)*8+0x938ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    x_MULPS(&x4_, x9_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x4_, x13_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_ADDPS(&x4_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS(0x1f6f590ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x7_, XLDS((R(4)), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x7_, x11_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x4_, x1_);
    x_ANDPS(&x4_, x14_);
    x_SUBPS(&x2_, x4_);
    x0_ = x2_;
    x4_ = x7_;
    x_MULPS(&x0_, x2_);
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_MULSS(&x4_, x3_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS((R(4)), 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x6_, x11_);
    XSTS((R(4)+0x170ull), x4_, 16);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x2_);
    x2_ = x7_;
    x1_ = x6_;
    x5_ = x6_;
    x0_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x180ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x_PSHUFD(&x0_, x6_, 85);
    XSTS((R(4)+0x190ull), x1_, 16);
    XSTS((R(4)+0x1a0ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x1_ = XLD((R(11)+R(2)*8+0x10ull), 16);
    x_MULPS(&x1_, x0_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x7_, 85);
    x7_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x5_);
    x6_ = x7_;
    x_PSHUFD(&x2_, x1_, 78);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, XLD((R(11)+R(8)*8), 16));
    XSTS((R(4)+0x1b0ull), x2_, 16);
    XSTS((R(4)+0x1c0ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    XST((R(10)+0xa0ull), x0_, 16);
    R(1) = LD64((R(3)+0x938ull));
    x5_ = XLDS(0x1f6f590ull, 16);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x3_ = x5_;
    x0_ = XLD((R(1)+R(9)*8+0x944ull), 4);
    x2_ = XLD((R(1)+R(9)*8+0x94cull), 4);
    x4_ = XLD((R(1)+R(9)*8+0x93cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    x_MULPS(&x4_, x9_);
    x_MULPS(&x4_, x10_);
    x_MULPS(&x13_, x4_);
    x_CVTPS2DQ(&x0_, x13_);
    x2_ = x13_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x14_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x6_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x6_, x11_);
    x_ADDPS(&x0_, x12_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x8_, x13_);
    x_ADDPS(&x6_, x2_);
    x_CVTPS2DQ(&x0_, x8_);
    x_MULPS(&x6_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x4_ = x6_;
    x2_ = x6_;
    x_SUBPS(&x8_, x1_);
    x3_ = x6_;
    x3_.q[0] = x6_.q[1];
    x_MULSS(&x4_, x3_);
    x_ANDPS(&x8_, x14_);
    x_SUBPS(&x5_, x8_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x7_, x0_);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x15_, x0_);
    x_ADDPS(&x7_, x11_);
    x_ADDPS(&x15_, x12_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x7_, x5_);
    x0_ = x7_;
    x5_ = x7_;
    x1_ = x7_;
    x_MULSS(&x5_, x3_);
    x1_.q[0] = x7_.q[1];
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x1_ = XLD((R(11)+R(2)*8+0x10ull), 16);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x1_, x0_);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x0_, XLD((R(11)+R(8)*8), 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x0_, x0_, 78);
    XST((R(10)+0x70ull), x0_, 16);
    x15_ = XLDS((R(4)+0x1d0ull), 16);
    x14_ = XLDS((R(4)+0x1e0ull), 16);
    x13_ = XLDS((R(4)+0x1f0ull), 16);
    x12_ = XLDS((R(4)+0x200ull), 16);
    x11_ = XLDS((R(4)+0x210ull), 16);
    x10_ = XLDS((R(4)+0x220ull), 16);
    x9_ = XLDS((R(4)+0x230ull), 16);
    x8_ = XLDS((R(4)+0x240ull), 16);
    x7_ = XLDS((R(4)+0x250ull), 16);
    x6_ = XLDS((R(4)+0x260ull), 16);
    goto L_1003c8c;
L_1003c6e:
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(10)+0x10ull), x0_, 16);
    XST((R(10)+0x40ull), x0_, 16);
    XST((R(10)+0x70ull), x0_, 16);
    XST((R(10)+0xa0ull), x0_, 16);
    goto L_1003c8c;
L_1003c8c:
    x0_ = XLDS(0x1f6e830ull, 16);
    R(11) = (R(4)+0x270ull);
    XST((R(10)+0x20ull), x0_, 16);
    XST((R(10)+0x50ull), x0_, 16);
    XST((R(10)+0xb0ull), x0_, 16);
    XST((R(10)+0x80ull), x0_, 16);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1003cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1003cd0:
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(LDS8((R(4)+0xf0ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0xe8ull));
    R(11) = R(9);
    R(7) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0xd8ull));
    R(13) = LDS64((R(4)+0xd0ull));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(4)+0xc8ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1003db9; }
    goto L_1003d2d;
L_1003d2d:
    R(1) = LD64((R(11)+0x8ull));
    R(0) = (R(11)+0x8ull);
    R(8) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = LD64((R(3)+0x8ull));
    R(1) = R(5);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(14) = R(0);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(5)*2))));
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(7)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb0ull)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1003d9f; }
    goto L_1003d91;
L_1003d91:
    x0_ = XLD((R(14)+R(5)*8), 16);
    XST((R(2)+R(5)*8), x0_, 16);
    ST8((R(8)), (uint64_t)(uint8_t)R(15));
    goto L_1003db9;
L_1003d9f:
    R(1) = LD64((R(13)));
    x2_ = XLD((R(1)+R(0)*4), 8);
    x0_ = XLD((R(1)+R(0)*4+0x8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(2)+R(5)*8), x2_, 16);
    ST8((R(8)), 0x1ull);
    goto L_1003db9;
L_1003db9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004072; }
    goto L_1003dc3;
L_1003dc3:
    R(1) = LD64((R(3)+0x18ull));
    R(0) = (R(3)+0x18ull);
    R(2) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xb8ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(7)+0x18ull));
    R(14) = R(10);
    R(8) = LD64((R(6)+0x18ull));
    if (CC_NE(&F)) {
    R(14) = R(0);
    }
    R(0) = (R(7)+0x18ull);
    R(5) = R(10);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = R(10);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(11)+0x18ull));
    if (CC_NE(&F)) {
    R(5) = R(0);
    }
    R(0) = (R(11)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(12) = R(0);
    }
    R(0) = (uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(9)*2)));
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(9)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100401e; }
    goto L_1003e25;
L_1003e25:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1003e42; }
    goto L_1003e29;
L_1003e29:
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(12)+R(0)*8), 16);
    XST((R(5)+R(0)*8), x0_, 16);
    ST8((R(14)+R(9)), (uint64_t)(uint8_t)R(15));
    goto L_1004072;
L_1003e42:
    R(0) = LD64((R(6)+0x20ull));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(9)*2))));
    R(0) = R(2);
    R(2) = LD64((R(13)));
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x20ull), x10_, 16);
    x2_ = XLD((R(2)+R(0)*4), 8);
    x0_ = XLD((R(2)+R(0)*4+0x8ull), 4);
    R(0) = (uint32_t)((R(1)+R(1)));
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, XLDS(0x1f6f490ull, 16));
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    XSTS((R(4)), x12_, 16);
    x3_ = x11_;
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x12_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x6_, x2_);
    x_CVTPS2DQ(&x0_, x6_);
    x2_ = x6_;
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
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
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
    x0_ = x6_;
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x1_.q[0] = x6_.q[1];
    x_MULSS(&x2_, x1_);
    x_MULSS(&x0_, x1_);
    x_UNPCKLPS(&x2_, x4_);
    x_PSHUFD(&x1_, x6_, 85);
    x_UNPCKLPS(&x5_, x0_);
    x5_.q[1] = x2_.q[0];
    x11_ = XLDS((R(4)+0x10ull), 16);
    R(2) = 0x21b4d10ull;
    x10_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(0)*8+0x10ull), 16);
    R(0) = R(9);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x12_, 85);
    x12_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, XLD((R(2)+R(1)*8), 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x0_, x0_, 78);
    XST((R(5)+R(0)*8), x0_, 16);
    goto L_100406d;
L_100401e:
    R(2) = LD64((R(13)));
    x2_ = XLDS(0x1f6f270ull, 16);
    x3_ = XLD((R(2)+R(0)*4), 16);
    R(0) = R(9);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x_CMPPS(&x2_, x0_, 1);
    x_DIVPS(&x3_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x0_, x3_);
    XST((R(5)+R(0)*8), x0_, 16);
    goto L_100406d;
L_100406d:
    ST8((R(14)+R(9)), 0x1ull);
    goto L_1004072;
L_1004072:
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc0ull)));
    R(12) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100411c; }
    goto L_100408c;
L_100408c:
    R(1) = LD64((R(11)+0x28ull));
    R(0) = (R(11)+0x28ull);
    R(2) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = LD64((R(3)+0x28ull));
    R(6) = R(10);
    R(5) = LD64((R(13)));
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(14);
    R(0) = (R(7)+0x28ull);
    R(14) = (uint64_t)(int64_t)(int16_t)(LD16((R(2)+R(14)*2)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = R(10);
    R(11) = R(1);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(3)+0x28ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1004101; }
    goto L_10040e4;
L_10040e4:
    x0_ = XLD((R(6)+R(11)*8), 16);
    XST((R(2)+R(11)*8), x0_, 16);
    ST8((R(10)+R(1)), (uint64_t)(uint8_t)R(15));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_1004101:
    x2_ = XLD((R(5)+R(14)*4), 8);
    x0_ = XLD((R(5)+R(14)*4+0x8ull), 4);
    x2_.q[1] = x0_.q[0];
    XST((R(2)+R(11)*8), x2_, 16);
    ST8((R(10)+R(1)), 0x1ull);
    goto L_100411c;
L_100411c:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1004130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1004130:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x218ull));
    R(7) = LDS64((R(4)+0x210ull));
    STS64((R(4)+0x1f0ull), R(5));
    R(6) = LD64((R(9)+0x948ull));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004247; }
    goto L_100416e;
L_100416e:
    R(2) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(1)+R(2)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004247; }
    goto L_1004183;
L_1004183:
    R(0) = LD64((R(7)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(1)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004247; }
    goto L_1004195;
L_1004195:
    R(1) = LD64((R(9)+0x938ull));
    R(8) = LDS64((R(4)+0x220ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(11) = LDS64((R(4)+0x228ull));
    x0_ = XLD((R(1)+R(2)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x948ull), 4);
    x4_ = XLD((R(1)+R(2)*8+0x938ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(8)), x4_, 16);
    R(1) = LD64((R(9)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(2)*8+0x944ull), 4);
    x4_ = XLD((R(1)+R(2)*8+0x93cull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x94cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(11)), x4_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004235; }
    goto L_1004208;
L_1004208:
    R(1) = LD64((R(9)+0x948ull));
    R(10) = LDS64((R(4)+0x230ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)*4+0x950ull), 4);
    x4_ = XLD((R(1)+R(2)*4+0x948ull), 8);
    x4_.q[1] = x2_.q[0];
    XST((R(10)), x4_, 16);
    goto L_100426e;
L_1004235:
    R(10) = LDS64((R(4)+0x230ull));
    x4_ = XLD((R(8)), 16);
    XST((R(10)), x4_, 16);
    goto L_100426e;
L_1004247:
    R(8) = LDS64((R(4)+0x220ull));
    x_XORPS(&x0_, x0_);
    R(11) = LDS64((R(4)+0x228ull));
    R(10) = LDS64((R(4)+0x230ull));
    XST((R(8)), x0_, 16);
    XST((R(11)), x0_, 16);
    XST((R(10)), x0_, 16);
    goto L_100426e;
L_100426e:
    STS64((R(4)+0x1f8ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10048b1; }
    goto L_100427f;
L_100427f:
    R(1) = LD64((R(3)+0x18ull));
    R(2) = R(5);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(5)+R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10048b1; }
    goto L_1004294;
L_1004294:
    R(0) = LD64((R(7)+0x10ull));
    R(14) = (uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(5)*2)));
    R(0) = LD64((R(7)+0x18ull));
    R(5) = (uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(5)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004361; }
    goto L_10042b0;
L_10042b0:
    R(1) = LD64((R(9)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(14)*8+0x950ull), 4);
    x0_ = XLD((R(1)+R(14)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(14)*8+0x948ull), 4);
    x4_ = XLD((R(1)+R(14)*8+0x938ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x4_.q[1] = x2_.q[0];
    XST((R(8)+0x10ull), x4_, 16);
    R(1) = LD64((R(9)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(1)+R(14)*8+0x954ull), 4);
    x2_ = XLD((R(1)+R(14)*8+0x94cull), 4);
    x0_ = XLD((R(1)+R(14)*8+0x944ull), 4);
    x4_ = XLD((R(1)+R(14)*8+0x93cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(11)+0x10ull), x4_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004352; }
    goto L_1004335;
L_1004335:
    R(1) = LD64((R(9)+0x948ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(1)+R(14)*4+0x948ull), 16);
    XST((R(10)+0x10ull), x4_, 16);
    goto L_10048c7;
L_1004352:
    x4_ = XLD((R(8)+0x10ull), 16);
    XST((R(10)+0x10ull), x4_, 16);
    goto L_10048c7;
L_1004361:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10048b1; }
    goto L_100436a;
L_100436a:
    XSTS((R(4)+0x1c0ull), x6_, 16);
    XSTS((R(4)+0x1b0ull), x7_, 16);
    XSTS((R(4)+0x1a0ull), x8_, 16);
    XSTS((R(4)+0x190ull), x9_, 16);
    XSTS((R(4)+0x180ull), x10_, 16);
    XSTS((R(4)+0x170ull), x11_, 16);
    XSTS((R(4)+0x160ull), x12_, 16);
    XSTS((R(4)+0x150ull), x13_, 16);
    XSTS((R(4)+0x140ull), x14_, 16);
    XSTS((R(4)+0x130ull), x15_, 16);
    R(1) = LD64((R(9)+0x938ull));
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x938ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(2)*2))));
    x0_ = XLD((R(1)+R(5)*8+0x8ull), 4);
    x2_ = XLD((R(1)+R(5)*8+0x10ull), 4);
    x6_ = XLD((R(1)+R(5)*8), 4);
    x4_ = XLD((R(1)+R(5)*8+0x4ull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(1)+R(5)*8+0xcull), 4);
    x6_.q[1] = x2_.q[0];
    x2_ = XLD((R(1)+R(5)*8+0x14ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XSTS((R(4)), x4_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100443a; }
    goto L_1004414;
L_1004414:
    R(1) = LD64((R(9)+0x948ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(5)*4+0x950ull), 4);
    x4_ = XLD((R(1)+R(5)*4+0x948ull), 8);
    x4_.q[1] = x2_.q[0];
    XSTS((R(4)+0x20ull), x4_, 16);
    goto L_1004444;
L_100443a:
    XSTS((R(4)+0x30ull), x6_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    goto L_1004444;
L_1004444:
    x10_ = XLDS(0x1f6f490ull, 16);
    R(0) = (uint32_t)((R(14)+R(14)));
    x11_ = XLDS(0x1f6f6c0ull, 16);
    x9_ = XLDS(0x1f6f530ull, 16);
    x12_ = XLDS(0x1f702d0ull, 16);
    x4_ = x9_;
    x14_ = XLDS(0x1f702a0ull, 16);
    x7_ = x12_;
    x13_ = XLDS(0x1f6fd80ull, 16);
    x15_ = XLDS(0x1f6fbf0ull, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    x8_ = XLDS(0x1f70120ull, 16);
    x_MULPS(&x6_, x10_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x6_, x11_);
    x_MULPS(&x4_, x6_);
    x6_ = XLDS(0x1f6fd00ull, 16);
    XSTS((R(4)+0x10ull), x6_, 16);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_ADDPS(&x4_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x14_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x0_, x15_);
    x_ADDPS(&x7_, x13_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x4_);
    x_MULPS(&x2_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_ADDPS(&x7_, x2_);
    x2_ = XLDS(0x1f6f590ull, 16);
    x_SUBPS(&x4_, x1_);
    x_MULPS(&x7_, x3_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x4_);
    x4_ = x7_;
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_MULSS(&x4_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x4_, 16);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x6_, x13_);
    x_ADDPS(&x0_, x15_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x2_);
    x2_ = x7_;
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x5_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x5_, x1_);
    x5_.q[1] = x2_.q[0];
    XSTS((R(4)+0x60ull), x1_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x2_ = XLDS((R(4)), 16);
    R(2) = 0x21b4d10ull;
    x_MULPS(&x2_, x10_);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x0_, XLD((R(2)+R(0)*8+0x10ull), 16));
    x_MULPS(&x2_, x11_);
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x80ull), x1_, 16);
    x_MULPS(&x2_, x9_);
    x_MULPS(&x0_, XLD((R(2)+R(1)*8), 16));
    XSTS((R(4)), x2_, 16);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    XST((R(8)+0x10ull), x0_, 16);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS(0x1f6f590ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x0_, x15_);
    x_ADDPS(&x7_, x13_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x_MULPS(&x7_, x3_);
    x3_ = XLDS((R(4)), 16);
    x_ADDPS(&x3_, x8_);
    x4_ = x7_;
    x_CVTPS2DQ(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x3_, x1_);
    x_ANDPS(&x3_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x2_, x3_);
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_MULSS(&x4_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x90ull), x4_, 16);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x6_, x13_);
    x_ADDPS(&x0_, x15_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x2_);
    x2_ = x7_;
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XSTS((R(4)+0xc0ull), x5_, 16);
    XSTS((R(4)+0xb0ull), x1_, 16);
    XSTS((R(4)+0xa0ull), x2_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD((R(2)+R(0)*8+0x10ull), 16));
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x6_, x10_);
    x_PSHUFD(&x1_, x0_, 78);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x11_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x6_, x9_);
    XSTS((R(4)+0xd0ull), x1_, 16);
    x_MULPS(&x0_, XLD((R(2)+R(1)*8), 16));
    x2_ = x6_;
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x0_, x0_, 78);
    XST((R(11)+0x10ull), x0_, 16);
    x5_ = XLDS(0x1f6f590ull, 16);
    x_CVTPS2DQ(&x0_, x6_);
    x_ADDPS(&x6_, x8_);
    x3_ = x5_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x0_, x15_);
    x_ADDPS(&x7_, x13_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x6_, x1_);
    x2_ = x7_;
    x4_ = x7_;
    x3_ = x7_;
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x5_, x6_);
    x3_.q[0] = x7_.q[1];
    x_MULSS(&x4_, x3_);
    x0_ = x5_;
    XSTS((R(4)+0xe0ull), x4_, 16);
    x_MULPS(&x0_, x5_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x12_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x6_, x13_);
    x_ADDPS(&x0_, x15_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x5_);
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XSTS((R(4)+0x110ull), x5_, 16);
    XSTS((R(4)+0xf0ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKLPS(&x5_, x1_);
    x5_.q[1] = x2_.q[0];
    XSTS((R(4)+0x100ull), x1_, 16);
    x1_ = x5_;
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD((R(2)+R(0)*8+0x10ull), 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x5_, x0_);
    XSTS((R(4)+0x120ull), x1_, 16);
    x_MULPS(&x5_, XLD((R(2)+R(1)*8), 16));
    x_PSHUFD(&x0_, x5_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    XST((R(10)+0x10ull), x0_, 16);
    x15_ = XLDS((R(4)+0x130ull), 16);
    x14_ = XLDS((R(4)+0x140ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    x12_ = XLDS((R(4)+0x160ull), 16);
    x11_ = XLDS((R(4)+0x170ull), 16);
    x10_ = XLDS((R(4)+0x180ull), 16);
    x9_ = XLDS((R(4)+0x190ull), 16);
    x8_ = XLDS((R(4)+0x1a0ull), 16);
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    x6_ = XLDS((R(4)+0x1c0ull), 16);
    goto L_10048c7;
L_10048b1:
    x0_ = XLDS(0x1f6f840ull, 16);
    XST((R(8)+0x10ull), x0_, 16);
    XST((R(11)+0x10ull), x0_, 16);
    XST((R(10)+0x10ull), x0_, 16);
    goto L_10048c7;
L_10048c7:
    R(14) = LDS64((R(4)+0x1f8ull));
    R(5) = LDS64((R(4)+0x1f0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100499d; }
    goto L_10048e1;
L_10048e1:
    R(1) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD8((R(15)+R(1)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100499d; }
    goto L_10048f4;
L_10048f4:
    R(0) = LD64((R(7)+0x28ull));
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(0)+R(15)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100499d; }
    goto L_1004906;
L_1004906:
    R(1) = LD64((R(9)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(2)*8+0x940ull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x948ull), 4);
    x4_ = XLD((R(1)+R(2)*8+0x938ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(8)+0x20ull), x4_, 16);
    R(1) = LD64((R(9)+0x938ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)+R(2)*8+0x944ull), 4);
    x4_ = XLD((R(1)+R(2)*8+0x93cull), 4);
    x2_ = XLD((R(1)+R(2)*8+0x94cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x4_.q[1] = x2_.q[0];
    XST((R(11)+0x20ull), x4_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004991; }
    goto L_100496b;
L_100496b:
    R(1) = LD64((R(9)+0x948ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(2)*4+0x950ull), 4);
    x4_ = XLD((R(1)+R(2)*4+0x948ull), 8);
    x4_.q[1] = x2_.q[0];
    XST((R(10)+0x20ull), x4_, 16);
    goto L_10049b3;
L_1004991:
    x4_ = XLD((R(8)+0x20ull), 16);
    XST((R(10)+0x20ull), x4_, 16);
    goto L_10049b3;
L_100499d:
    x0_ = XLDS(0x1f6f970ull, 16);
    XST((R(8)+0x20ull), x0_, 16);
    XST((R(11)+0x20ull), x0_, 16);
    XST((R(10)+0x20ull), x0_, 16);
    goto L_10049b3;
L_10049b3:
    R(3) = LDS64((R(4)+0x200ull));
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_10049d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_10049d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = R(2);
    R(15) = R(9);
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x90ull)));
    R(14) = R(8);
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1004b5b; }
    goto L_10049f7;
L_10049f7:
    R(0) = LD64((R(1)+0x8ull));
    R(10) = (R(1)+R(2)*8);
    STS64((R(4)+0x60ull), R(3));
    R(3) = LDS64((R(4)+0x80ull));
    STS32((R(4)+0x38ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(10)+R(0)+0x8ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x68ull), R(6));
    R(6) = R(2);
    STS64((R(4)+0x70ull), R(7));
    R(2) = R(5);
    R(7) = LDS64((R(4)+0x88ull));
    STS64((R(4)+0x28ull), R(7));
    STS64((R(4)+0x20ull), R(3));
    R(4) -= 8; STS64(R(4), 0x1004a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_10049d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(6)*4)));
    R(9) = (R(6)+R(6)*2);
    R(6) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = (R(10)+R(10)*2);
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4)));
    R(11) = (R(15)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004a8b; }
    goto L_1004a6a;
L_1004a6a:
    R(0) = (R(14)+0x8ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    x0_ = XLD((R(1)+R(0)), 16);
    R(1) = (R(7)+R(9)*8);
    R(0) = LD64((R(7)+0x8ull));
    XST((R(1)+R(0)+0x8ull), x0_, 16);
    goto L_1004aaf;
L_1004a8b:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(5)+0x8ull);
    R(8) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(7)+R(9)*8);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(1)));
    x0_ = XLD((R(8)+R(1)), 16);
    XST((R(2)+R(0)+0x8ull), x0_, 16);
    goto L_1004aaf;
L_1004aaf:
    R(1) = (uint32_t)(LD32((R(11)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004ad9; }
    goto L_1004ab8;
L_1004ab8:
    R(0) = (R(14)+0x18ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    x0_ = XLD((R(1)+R(0)), 16);
    R(1) = (R(7)+R(9)*8);
    R(0) = LD64((R(7)+0x8ull));
    XST((R(1)+R(0)+0x18ull), x0_, 16);
    goto L_1004afe;
L_1004ad9:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(5)+0x8ull);
    R(8) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(7)+R(9)*8);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(1)));
    x0_ = XLD((R(8)+R(1)+0x10ull), 16);
    XST((R(2)+R(0)+0x18ull), x0_, 16);
    goto L_1004afe;
L_1004afe:
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004b31; }
    goto L_1004b07;
L_1004b07:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(7)+R(9)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(14)+0x28ull), 16);
    R(0) = LD64((R(7)+0x8ull));
    R(7) = LDS64((R(4)+0x70ull));
    XST((R(1)+R(0)+0x28ull), x0_, 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_1004b31:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(5)+0x8ull);
    R(2) = (R(7)+R(9)*8);
    R(7) = LDS64((R(4)+0x70ull));
    R(8) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(1)));
    x0_ = XLD((R(8)+R(1)+0x20ull), 16);
    XST((R(2)+R(0)+0x28ull), x0_, 16);
    goto L_1004b5b;
L_1004b5b:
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1004b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1004b70:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(5) = R(9);
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(14) = R(8);
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1004c61; }
    goto L_1004b9a;
L_1004b9a:
    R(0) = LD64((R(1)+0x8ull));
    STS64((R(4)+0x50ull), R(3));
    R(3) = R(2);
    STS32((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x58ull), R(6));
    R(6) = LDS64((R(4)+0x70ull));
    R(10) = (R(0)+R(2)*8);
    R(0) = (uint32_t)(LD32((R(10)+R(1)+0x8ull)));
    R(2) = R(7);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1004bd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; F_1004b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(3)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(14)+R(1)*4)));
    R(2) = (R(14)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004c06; }
    goto L_1004be8;
L_1004be8:
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(7)+0x8ull), 16);
    XST((R(0)+R(6)+0x8ull), x0_, 16);
    goto L_1004c06;
L_1004c06:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004c2c; }
    goto L_1004c0e;
L_1004c0e:
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(7)+0x18ull), 16);
    XST((R(0)+R(6)+0x18ull), x0_, 16);
    goto L_1004c2c;
L_1004c2c:
    R(1) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004c57; }
    goto L_1004c34;
L_1004c34:
    R(0) = (R(6)+0x28ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    x0_ = XLD((R(2)+R(7)+0x28ull), 16);
    XST((R(1)+R(0)), x0_, 16);
    goto L_1004c57;
L_1004c57:
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    goto L_1004c61;
L_1004c61:
    R(5) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_1004c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1004c80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x90ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(1)+0xa8ull));
    R(12) = R(9);
    R(9) = LD64((R(1)+0x8ull));
    R(13) = R(2);
    R(6) = LDS64((R(4)+0x80ull));
    R(3) = R(8);
    R(14) = (uint32_t)(LD32((R(0)+R(1)+0x90ull)));
    R(8) = R(0);
    R(0) = (R(1)+0xa8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x28ull), R(6));
    R(7) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_NE(&F)) {
    R(11) = R(0);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (R(1)+0x8ull);
    STS64((R(4)+0x20ull), R(11));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = R(13);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(1)+0x90ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(12);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1004d25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_10049d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = LD64((R(7)+0x90ull));
    R(0) = (R(7)+0x90ull);
    R(8) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1004d4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(6)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x0_ = XLD((R(3)), 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    XST((R(6)+R(0)+0x8ull), x0_, 16);
    x1_ = XLD((R(3)+0x10ull), 16);
    XST((R(6)+R(0)+0x18ull), x1_, 16);
    x0_ = XLD((R(3)+0x20ull), 16);
    XST((R(6)+R(0)+0x28ull), x0_, 16);
    R(0) = (R(7)+0x10ull);
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = LD64((R(7)+0xa8ull));
    if (CC_NE(&F)) {
    R(9) = R(0);
    }
    R(0) = (R(7)+0xa8ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1004dfc; }
    goto L_1004da6;
L_1004da6:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(6)+0x38ull);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1004dc0;
L_1004dc0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(8)*4)));
    R(2) = (R(2)+0x30ull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 16);
    XST((R(2)+R(0)+0xffffffffffffffd0ull), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(2)+R(0)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(1)+0x20ull), 16);
    XST((R(2)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1004dfaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1004dc0; }
    goto L_1004dfc;
L_1004dfc:
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004e13; }
    goto L_1004e02;
L_1004e02:
    R(1) = LD64((R(7)+0x28ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x58ull));
    { uint64_t a_ = LD32((R(1)+R(0)+0x58ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1004e4b; }
    goto L_1004e13;
L_1004e13:
    { uint64_t a_ = LD32((R(7)+0x50ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1004e4b; }
    goto L_1004e18;
L_1004e18:
    R(2) = LD64((R(7)+0x90ull));
    R(0) = (R(7)+0x90ull);
    R(8) = LDS64((R(4)+0x88ull));
    R(9) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(5);
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1004e4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1004e4b;
L_1004e4b:
    R(8) = LD64((R(7)+0x90ull));
    R(0) = (R(7)+0x90ull);
    R(2) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(5);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x1004e7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_102a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(6)+0x8ull));
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6f970ull, 16);
    R(9) = R(5);
    x1_ = XLDS(0x1f6f840ull, 16);
    R(2) = R(6);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(14));
    XST((R(6)+R(0)+0x8ull), x0_, 16);
    XST((R(6)+R(0)+0x18ull), x1_, 16);
    XST((R(6)+R(0)+0x28ull), x2_, 16);
    R(0) = (R(7)+0xa8ull);
    R(8) = LD64((R(7)+0xa8ull));
    R(10) = LD64((R(7)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x20ull), R(12));
    R(8) = R(13);
    if (CC_NE(&F)) {
    R(9) = R(0);
    }
    R(0) = (R(7)+0x90ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(5) = R(0);
    }
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1004eedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1004b70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1004f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1004f10:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    R(3) = R(2);
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004f39; }
    goto L_1004f29;
L_1004f29:
    R(0) = LD64((R(2)));
    R(2) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004f39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004f39;
L_1004f39:
    { uint64_t a_ = LD64((R(6)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004f5c; }
    goto L_1004f40;
L_1004f40:
    R(1) = (R(6)+0x20ull);
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004f5c; }
    goto L_1004f50;
L_1004f50:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004f5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004f5c;
L_1004f5c:
    { uint64_t a_ = LD64((R(6)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004f82; }
    goto L_1004f63;
L_1004f63:
    R(1) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004f82; }
    goto L_1004f76;
L_1004f76:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004f82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004f82;
L_1004f82:
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100507a; }
    goto L_1004f8d;
L_1004f8d:
    R(1) = (R(6)+0x28ull);
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004fa9; }
    goto L_1004f9d;
L_1004f9d:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004fa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004fa9;
L_1004fa9:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004fc8; }
    goto L_1004fbc;
L_1004fbc:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004fc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004fc8;
L_1004fc8:
    R(1) = (R(6)+0x48ull);
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1004fe4; }
    goto L_1004fd8;
L_1004fd8:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1004fe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1004fe4;
L_1004fe4:
    R(1) = LD64((R(6)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005003; }
    goto L_1004ff7;
L_1004ff7:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1005003ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_1005003;
L_1005003:
    R(0) = LD64((R(6)+0x20ull));
    { uint64_t a_ = LD64((R(0)+R(6)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100507a; }
    goto L_100500f;
L_100500f:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(6)+R(0)+0x60ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1005059; }
    goto L_100501c;
L_100501c:
    goto L_1005020;
L_1005020:
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (R(6)+0x70ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(6)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100504d; }
    goto L_1005041;
L_1005041:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x100504dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_100504d;
L_100504d:
    R(0) = LD64((R(6)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+R(0)+0x60ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x1005057ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1005020; }
    goto L_1005059;
L_1005059:
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = (R(6)+0x68ull);
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100507a; }
    goto L_100506e;
L_100506e:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x100507aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    goto L_100507a;
L_100507a:
    R(0) = LD64((R(3)));
    R(2) = R(6);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_10050a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_10050a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(6) = R(2);
    R(2) = (uint32_t)(0x20ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10050c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = R(0);
    ST64((R(0)), R(14));
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0x10ull), R(14));
    ST64((R(0)+0x18ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10051eb; }
    goto L_10050e7;
L_10050e7:
    R(0) = LD64((R(6)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)((R(14)+0x4ull));
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10050feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100511c; }
    goto L_100510a;
L_100510a:
    goto L_1005110;
L_1005110:
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x100511aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1005110; }
    goto L_100511c;
L_100511c:
    ST64((R(7)), R(0));
    R(3) = (R(5)*4);
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1005138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005150; }
    goto L_1005144;
L_1005144:
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x100514eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1005144; }
    goto L_1005150;
L_1005150:
    ST64((R(7)+0x8ull), R(0));
    R(3) = (R(5)*4);
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x100516dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100518c; }
    goto L_1005179;
L_1005179:
    goto L_1005180;
L_1005180:
    ST32((R(1)), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x100518aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1005180; }
    goto L_100518c;
L_100518c:
    ST64((R(7)+0x10ull), R(0));
    R(3) = (R(5)*8);
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10051a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10051e2; }
    goto L_10051b5;
L_10051b5:
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    goto L_10051d0;
L_10051d0:
    XST((R(1)), x1_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x10051e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10051d0; }
    goto L_10051e2;
L_10051e2:
    ST64((R(7)+0x18ull), R(0));
    R(0) = R(7);
    goto L_10051f7;
L_10051eb:
    ST64((R(0)+0x8ull), R(14));
    ST64((R(0)+0x10ull), R(14));
    ST64((R(0)+0x18ull), R(14));
    goto L_10051f7;
L_10051f7:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1005210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1005210:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x8ull));
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = (uint32_t)(LD32((R(1))));
    R(15) = R(2);
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10056c0; }
    goto L_1005241;
L_1005241:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10056c0; }
    goto L_100524a;
L_100524a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100525f; }
    goto L_100524e;
L_100524e:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x100525full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_100525f;
L_100525f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1005281; }
    goto L_1005264;
L_1005264:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10056c0; }
    goto L_100526d;
L_100526d:
    ST32((R(15)), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1005281:
    XSTS((R(4)+0x80ull), x9_, 16);
    x9_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x70ull), x10_, 16);
    x10_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLDS((R(4)+0x118ull), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS((R(4)+0x110ull), 4);
    rt_ucomi(&F, x15_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_1005336; }
    goto L_10052c8;
L_10052c8:
    if (CC_NE(&F)) { goto L_1005336; }
    goto L_10052ca;
L_10052ca:
    rt_ucomi(&F, x14_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_1005336; }
    goto L_10052d0;
L_10052d0:
    if (CC_NE(&F)) { goto L_1005336; }
    goto L_10052d2;
L_10052d2:
    x0_ = XLD((R(6)), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_10052eb; }
    goto L_10052dc;
L_10052dc:
    if (CC_NE(&F)) { goto L_10052eb; }
    goto L_10052de;
L_10052de:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_10052eb; }
    goto L_10052e9;
L_10052e9:
    if (CC_E(&F)) { goto L_1005327; }
    goto L_10052eb;
L_10052eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10052f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10052d2; }
    goto L_10052f5;
L_10052f5:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(7));
    R(1) = R(7);
    R(7) = R(15);
    x_DIVSS(&x1_, x0_);
    XSTS((R(4)+0x120ull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_10056a5;
L_1005327:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(15)+R(0)*4), 0x3f800000ull);
    goto L_10056a5;
L_1005336:
    STS64((R(4)+0xf0ull), R(5));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xf8ull), R(12));
    STS64((R(4)+0x100ull), R(13));
    R(13) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0xc0ull), R(14));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0xb0ull), x6_, 16);
    R(14) = R(6);
    XSTS((R(4)+0x90ull), x8_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x60ull), x11_, 16);
    x11_ = XLDS(0x1f6e264ull, 4);
    XSTS((R(4)+0x50ull), x12_, 16);
    x8_ = x11_;
    XSTS((R(4)+0x40ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0xa0ull), x7_, 16);
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    goto L_10053b0;
L_10053b0:
    x6_ = XLD((R(14)), 4);
    x12_ = x8_;
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_P(&F)) { goto L_10053e0; }
    goto L_10053bf;
L_10053bf:
    if (CC_NE(&F)) { goto L_10053e0; }
    goto L_10053c1;
L_10053c1:
    x0_ = XLD((R(14)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_10053e0; }
    goto L_10053cd;
L_10053cd:
    if (CC_NE(&F)) { goto L_10053e0; }
    goto L_10053cf;
L_10053cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_100565a; }
    goto L_10053d8;
L_10053d8:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1005474;
L_10053e0:
    x7_ = XLD((R(14)+0x4ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1005409; }
    goto L_1005400;
L_1005400:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1005418;
L_1005409:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1005411ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS32((R(4)+0x120ull)));
    goto L_1005418;
L_1005418:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x1_ = x6_;
    x_MULSS(&x6_, x14_);
    x0_ = x7_;
    x_MULSS(&x1_, x15_);
    x_MULSS(&x7_, x15_);
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x6_.f[0], (x13_).f[0]);
    if (CC_BE(&F)) { goto L_1005461; }
    goto L_1005448;
L_1005448:
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1005452; }
    goto L_100544e;
L_100544e:
    x8_ = x1_;
    goto L_1005452;
L_1005452:
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1005474;
L_1005461:
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1005474; }
    goto L_1005467;
L_1005467:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    x11_ = x1_;
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(1));
    goto L_1005474;
L_1005474:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x100547cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10053b0; }
    goto L_1005482;
L_1005482:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_100553d; }
    goto L_100548b;
L_100548b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_100553d; }
    goto L_1005493;
L_1005493:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    x1_ = XLD((R(6)+R(1)*8), 4);
    x3_ = XLD((R(6)+R(0)*8+0x4ull), 4);
    x0_ = x1_;
    x5_ = XLD((R(6)+R(1)*8+0x4ull), 4);
    x6_ = XLD((R(6)+R(0)*8), 4);
    x2_ = x5_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x15_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x6_, x14_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x6_, x3_);
    x3_ = XLDS(0x1f6db88ull, 4);
    x4_ = x3_;
    x_SUBSS(&x5_, x1_);
    x_DIVSS(&x6_, x2_);
    x_DIVSS(&x5_, x2_);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x4_, x6_);
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_100551f; }
    goto L_10054fe;
L_10054fe:
    x0_ = x6_;
    x4_ = x13_;
    x_ADDSS(&x0_, x5_);
    x_DIVSS(&x5_, x0_);
    x_DIVSS(&x6_, x0_);
    XST((R(15)+R(0)*4), x5_, 4);
    XST((R(15)+R(1)*4), x6_, 4);
    goto L_1005548;
L_100551f:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_100552f; }
    goto L_1005524;
L_1005524:
    x4_ = x3_;
    x5_ = x13_;
    x6_ = x13_;
    goto L_100552f;
L_100552f:
    XST((R(15)+R(0)*4), x5_, 4);
    XST((R(15)+R(1)*4), x6_, 4);
    goto L_1005548;
L_100553d:
    x3_ = XLDS(0x1f6db88ull, 4);
    x4_ = x3_;
    goto L_1005548;
L_1005548:
    x2_ = x4_;
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1005562; }
    goto L_1005554;
L_1005554:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    XST((R(15)+R(0)*4), x4_, 4);
    goto L_100565a;
L_1005562:
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(7));
    x_DIVSS(&x3_, x0_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x1_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10055e5; }
    goto L_100557a;
L_100557a:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_MULPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x8ull);
    goto L_1005590;
L_1005590:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(15)+R(0)*4), x1_, 16);
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    x1_ = x2_;
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(15)+R(0)*4), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = x2_;
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(15)+R(0)*4), x1_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x1_ = x2_;
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_ADDPS(&x1_, x0_);
    XST((R(15)+R(0)*4), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10055e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005590; }
    goto L_10055e5;
L_10055e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_100565a; }
    goto L_10055e9;
L_10055e9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005639; }
    goto L_10055f5;
L_10055f5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(8)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x3_;
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x4_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(3)+R(0)*4));
    x_SHUFPS(&x2_, x2_, 0);
    R(8) = (R(8)+R(0)*4);
    goto L_1005620;
L_1005620:
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 16);
    x_ADDPS(&x0_, x2_);
    XST((R(1)+0xfffffffffffffff8ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005633ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005620; }
    goto L_1005635;
L_1005635:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_100565a; }
    goto L_1005639;
L_1005639:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_MULSS(&x3_, x4_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(15)+R(8)*4);
    goto L_1005645;
L_1005645:
    x0_ = x3_;
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(0)), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005658ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005645; }
    goto L_100565a;
L_100565a:
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    R(13) = LDS64((R(4)+0x100ull));
    R(14) = LDS64((R(4)+0xc0ull));
    x8_ = XLDS((R(4)+0x90ull), 16);
    R(12) = LDS64((R(4)+0xf8ull));
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(5) = LDS64((R(4)+0xf0ull));
    goto L_10056a5;
L_10056a5:
    x9_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    goto L_10056c0;
L_10056c0:
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_10056d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_10056d0:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(11) = R(1);
    x4_ = XLD(0x21cf2b0ull, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+0x28ull);
    R(0) = (R(0)+R(10)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(1)+R(10)*4);
    x2_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(0)*8);
    R(0) = LD64((R(11)+0x38ull));
    x5_ = XLD((R(8)+R(2)), 4);
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x6_ = XLD((R(1)+R(0)+0x38ull), 4);
    R(1) = LD64((R(11)));
    x_MULSS(&x6_, XLD((R(8)+R(2)+0x4ull), 4));
    R(0) = (R(1)+R(11));
    x0_ = XLD((R(0)+R(8)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_1005762; }
    goto L_1005748;
L_1005748:
    if (CC_NE(&F)) { goto L_1005762; }
    goto L_100574a;
L_100574a:
    x0_ = XLD((R(0)+R(8)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_1005762; }
    goto L_1005756;
L_1005756:
    if (CC_NE(&F)) { goto L_1005762; }
    goto L_1005758;
L_1005758:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x2_ = XLD((R(2)+R(0)*8), 4);
    goto L_10057b2;
L_1005762:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(1)+R(0)*8);
    x0_ = XLD((R(1)+R(11)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_1005789; }
    goto L_1005774;
L_1005774:
    if (CC_NE(&F)) { goto L_1005789; }
    goto L_1005776;
L_1005776:
    x0_ = XLD((R(1)+R(11)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_1005789; }
    goto L_1005782;
L_1005782:
    if (CC_NE(&F)) { goto L_1005789; }
    goto L_1005784;
L_1005784:
    x2_ = x5_;
    goto L_10057b2;
L_1005789:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_1005793; }
    goto L_1005791;
L_1005791:
    if (CC_E(&F)) { goto L_10057af; }
    goto L_1005793;
L_1005793:
    R(0) = LDS64((R(4)+0x40ull));
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_P(&F)) { goto L_10057b2; }
    goto L_10057a1;
L_10057a1:
    if (CC_NE(&F)) { goto L_10057b2; }
    goto L_10057a3;
L_10057a3:
    x0_ = XLD((R(0)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_10057b2; }
    goto L_10057ad;
L_10057ad:
    if (CC_NE(&F)) { goto L_10057b2; }
    goto L_10057af;
L_10057af:
    x5_ = x2_;
    goto L_10057b2;
L_10057b2:
    x1_ = x2_;
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x3_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x2_, x3_);
    x_DIVSS(&x1_, x2_);
    x_SUBSS(&x0_, x1_);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_10057f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_10057f0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(LD32((R(1))));
    R(12) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    ST64((R(0)+0xffffffffffffffd8ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(0)+0xffffffffffffffc0ull), R(15));
    R(15) = R(9);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(0) = (R(1)+0x8ull);
    R(1) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS((R(4)+0x150ull), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLDS((R(4)+0x158ull), 4);
    R(0) = (R(2)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x15_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x_MULSS(&x0_, x15_);
    R(1) = LD64((R(2)+0x48ull));
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    x1_ = x14_;
    R(0) = (R(2)+0x48ull);
    x_MULSS(&x1_, x14_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x_ADDSS(&x1_, x0_);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x38ull), R(2));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_10058bf; }
    goto L_10058b4;
L_10058b4:
    x_XORPS(&x8_, x8_);
    x_SQRTSS(&x8_, x1_);
    goto L_10058cb;
L_10058bf:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x10058c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x8_ = x0_;
    goto L_10058cb;
L_10058cb:
    x0_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x11_, x11_);
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    STS64((R(4)+0xf0ull), R(14));
    x7_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    if (CC_P(&F)) { goto L_1005aac; }
    goto L_100590a;
L_100590a:
    if (CC_NE(&F)) { goto L_1005aac; }
    goto L_1005910;
L_1005910:
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_1005aac; }
    goto L_100591a;
L_100591a:
    if (CC_NE(&F)) { goto L_1005aac; }
    goto L_1005920;
L_1005920:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10059a7; }
    goto L_1005928;
L_1005928:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(7)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(15)+0x14ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    R(0) = (R(0)*4);
    goto L_1005950;
L_1005950:
    x0_ = x8_;
    x1_ = x8_;
    x_SUBSS(&x0_, XLD((R(2)+0xfffffffffffffff8ull), 4));
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    XST((R(1)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = x8_;
    x_SUBSS(&x1_, XLD((R(2)+0xfffffffffffffffcull), 4));
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(6));
    XST((R(1)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = x8_;
    x_SUBSS(&x0_, XLD((R(2)), 4));
    ST32((R(1)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(6));
    XST((R(1)), x0_, 4);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(1)+0x8ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x100599eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005950; }
    goto L_10059a0;
L_10059a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10059b2; }
    goto L_10059a5;
L_10059a5:
    goto L_10059e4;
L_10059a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005c53; }
    goto L_10059af;
L_10059af:
    R(0) = R(6);
    goto L_10059b2;
L_10059b2:
    R(1) = (R(15)+R(0)*8);
    R(2) = (R(7)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_10059bf;
L_10059bf:
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(2)), 4));
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(1)+0x4ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10059daull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10059bf; }
    goto L_10059dc;
L_10059dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005c53; }
    goto L_10059e4;
L_10059e4:
    R(1) = LDS64((R(4)+0x148ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x8_ = XLDS(0x1f6ffe0ull, 4);
    R(7) = R(1);
    x9_ = XLDS(0x1f6da34ull, 4);
    STS64((R(4)+0xf8ull), R(13));
    R(13) = R(12);
    R(12) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x30ull), R(1));
    goto L_1005a20;
L_1005a20:
    x0_ = XLD((R(7)), 4);
    x6_ = x7_;
    R(15) = (uint32_t)(LD32((R(12)+0xfffffffffffffff8ull)));
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, x9_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SUBSS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005c1b; }
    goto L_1005a44;
L_1005a44:
    R(3) = LD64((R(12)));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x140ull), x14_, 4);
    XSTS((R(4)+0x144ull), x15_, 4);
    goto L_1005a60;
L_1005a60:
    R(9) = (uint32_t)(LD32((R(3))));
    R(0) = (R(4)+0x140ull);
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(0));
    R(1) = LDS64((R(4)+0x130ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1005a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10056d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    R(1) = LDS64((R(4)+0x148ull));
    if (CC_AE(&F)) { goto L_1005c17; }
    goto L_1005a95;
L_1005a95:
    x_MINSS(&x0_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x6_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005aa5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005a60; }
    goto L_1005aa7;
L_1005aa7:
    goto L_1005c1b;
L_1005aac:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005c53; }
    goto L_1005ab4;
L_1005ab4:
    XSTS((R(4)+0x70ull), x12_, 16);
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    x12_ = XLDS(0x1f70010ull, 4);
    R(14) = R(5);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x90ull), x10_, 16);
    goto L_1005ae1;
L_1005ae1:
    x6_ = XLD((R(3)), 4);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_1005b04; }
    goto L_1005aea;
L_1005aea:
    if (CC_NE(&F)) { goto L_1005b04; }
    goto L_1005aec;
L_1005aec:
    x0_ = XLD((R(3)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_1005b04; }
    goto L_1005af6;
L_1005af6:
    if (CC_NE(&F)) { goto L_1005b04; }
    goto L_1005af8;
L_1005af8:
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(6));
    goto L_1005bba;
L_1005b04:
    x10_ = XLD((R(3)+0x4ull), 4);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x9_ = x10_;
    x_MULSS(&x9_, x15_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1005b45; }
    goto L_1005b3c;
L_1005b3c:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_1005b4d;
L_1005b45:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0x1005b4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1005b4d;
L_1005b4d:
    x_MULSS(&x0_, x8_);
    R(0) = (R(4)+0x160ull);
    R(1) = (R(4)+0x150ull);
    STS32((R(4)+0x150ull), 0xbf800000ull);
    x_DIVSS(&x9_, x0_);
    rt_ucomi(&F, x9_.f[0], (x13_).f[0]);
    XSTS((R(4)+0x160ull), x9_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1005b90; }
    goto L_1005b8d;
L_1005b8d:
    x0_ = x7_;
    goto L_1005b90;
L_1005b90:
    R(4) -= 8; STS64(R(4), 0x1005b95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_MULSS(&x6_, x15_);
    x1_ = x0_;
    x_MULSS(&x10_, x14_);
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1005bb1; }
    goto L_1005bad;
L_1005bad:
    x_XORPS(&x1_, x12_);
    goto L_1005bb1;
L_1005bb1:
    XSTS((R(4)+0x140ull), x1_, 4);
    goto L_1005bba;
L_1005bba:
    x0_ = x8_;
    x_SUBSS(&x0_, XLD((R(7)), 4));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XSTS((R(4)+0x144ull), x0_, 4);
    x0_ = XLDS((R(4)+0x140ull), 8);
    XST((R(3)+R(15)), x0_, 8);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_E(&F)) { goto L_1005bfd; }
    goto L_1005be8;
L_1005be8:
    x1_ = XLD(0x21cf2b4ull, 4);
    x0_ = XLD(0x21cf2b0ull, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005bf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005ae1;
L_1005bfd:
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005c12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10059e4;
L_1005c17:
    x6_ = x11_;
    goto L_1005c1b;
L_1005c1b:
    R(7) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(13)), x6_, 4);
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x30ull), R(7));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005c3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005a20; }
    goto L_1005c43;
L_1005c43:
    R(12) = LDS64((R(4)+0x138ull));
    R(13) = LDS64((R(4)+0xf8ull));
    goto L_1005c53;
L_1005c53:
    x15_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x11_;
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(15) = LDS64((R(4)+0xe8ull));
    R(14) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005ce3; }
    goto L_1005c9c;
L_1005c9c:
    R(0) = (uint32_t)((R(5)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(12)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    R(0) = (R(0)*4);
    goto L_1005cc0;
L_1005cc0:
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x0_, XLD((R(1)), 4));
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005cdbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005cc0; }
    goto L_1005cdd;
L_1005cdd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005cee; }
    goto L_1005ce1;
L_1005ce1:
    goto L_1005d04;
L_1005ce3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005e13; }
    goto L_1005ceb;
L_1005ceb:
    R(0) = R(6);
    goto L_1005cee;
L_1005cee:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(12)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1005cf6;
L_1005cf6:
    x_ADDSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005d02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005cf6; }
    goto L_1005d04;
L_1005d04:
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1005e13; }
    goto L_1005d0e;
L_1005d0e:
    x_DIVSS(&x7_, x0_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x1_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005e3c; }
    goto L_1005d21;
L_1005d21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005d78; }
    goto L_1005d26;
L_1005d26:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_1005d30;
L_1005d30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x0_ = XLD((R(12)+R(0)*4), 16);
    x_MULPS(&x0_, x1_);
    XST((R(12)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    x0_ = XLD((R(12)+R(0)*4), 16);
    x_MULPS(&x0_, x1_);
    XST((R(12)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(12)+R(0)*4), 16);
    x_MULPS(&x0_, x1_);
    XST((R(12)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLD((R(12)+R(0)*4), 16);
    x_MULPS(&x0_, x1_);
    XST((R(12)+R(0)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005d76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005d30; }
    goto L_1005d78;
L_1005d78:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1005e3c; }
    goto L_1005d80;
L_1005d80:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005df2; }
    goto L_1005d8b;
L_1005d8b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(7)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(12)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((R(6)+R(0)*4));
    R(7) = (R(7)+R(0)*4);
    goto L_1005db0;
L_1005db0:
    R(1) = (R(1)+0x10ull);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffe8ull), 4));
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0xffffffffffffffecull), 4));
    XST((R(1)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xffffffffffffffecull), x1_, 4);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x0_, 4);
    XST((R(1)+0xfffffffffffffff4ull), x1_, 4);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005decull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005db0; }
    goto L_1005dee;
L_1005dee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1005e3c; }
    goto L_1005df2;
L_1005df2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (R(12)+R(7)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_1005dfa;
L_1005dfa:
    R(0) = (R(0)+0x4ull);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1005e0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1005dfa; }
    goto L_1005e11;
L_1005e11:
    goto L_1005e3c;
L_1005e13:
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(5));
    x_DIVSS(&x7_, x0_);
    XSTS((R(4)+0x160ull), x7_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1005e3c; }
    goto L_1005e2c;
L_1005e2c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x160ull)));
    R(1) = R(5);
    R(7) = R(12);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1005e3c;
L_1005e3c:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1005e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1005e60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x8ull));
    R(0) = (R(1)+0x8ull);
    R(10) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLDS(0x1f6db88ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLDS((R(4)+0x58ull), 4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS64((R(4)+0x30ull), R(5));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(6));
    if (CC_NE(&F)) {
    R(11) = R(0);
    }
    STS64((R(4)+0x40ull), R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = R(1);
    XSTS((R(4)), x6_, 16);
    R(1) = LD64((R(1)+0x48ull));
    R(5) = R(9);
    x6_ = XLDS((R(4)+0x50ull), 4);
    R(15) = R(2);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_XORPS(&x3_, x3_);
    R(0) = (R(7)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005f7f; }
    goto L_1005ed6;
L_1005ed6:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    R(2) = R(11);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(5)+0xcull);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    R(0) = (R(0)*4);
    goto L_1005f00;
L_1005f00:
    x0_ = x5_;
    x1_ = x6_;
    x_SUBSS(&x0_, XLD((R(2)+R(1)+0xfffffffffffffff8ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+R(1)+0xfffffffffffffff4ull), 4));
    x2_ = x6_;
    XST((R(1)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x5_;
    XST((R(1)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = x6_;
    x_SUBSS(&x0_, XLD((R(2)+R(1)), 4));
    x_SUBSS(&x2_, XLD((R(2)+R(1)+0xfffffffffffffffcull), 4));
    XST((R(1)), x0_, 4);
    x0_ = x5_;
    XST((R(1)+0xfffffffffffffffcull), x2_, 4);
    x2_ = x6_;
    x_SUBSS(&x0_, XLD((R(2)+R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(2)+R(1)+0x4ull), 4));
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = x5_;
    XST((R(1)+0x4ull), x1_, 4);
    x_SUBSS(&x0_, XLD((R(2)+R(1)+0x10ull), 4));
    x_SUBSS(&x2_, XLD((R(2)+R(1)+0xcull), 4));
    XST((R(1)+0x10ull), x0_, 4);
    XST((R(1)+0xcull), x2_, 4);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1005f76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1005f00; }
    goto L_1005f78;
L_1005f78:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1005f8b; }
    goto L_1005f7d;
L_1005f7d:
    goto L_1005fcb;
L_1005f7f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006087; }
    goto L_1005f88;
L_1005f88:
    R(0) = R(3);
    goto L_1005f8b;
L_1005f8b:
    R(1) = (R(5)+0x4ull);
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(1)+R(0)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1005f9c;
L_1005f9c:
    x1_ = x6_;
    x0_ = x5_;
    x_SUBSS(&x1_, XLD((R(1)+R(11)+0xfffffffffffffffcull), 4));
    x_SUBSS(&x0_, XLD((R(1)+R(11)), 4));
    XST((R(1)+0xfffffffffffffffcull), x1_, 4);
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x1005fc0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1005f9c; }
    goto L_1005fc2;
L_1005fc2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006087; }
    goto L_1005fcb;
L_1005fcb:
    STS64((R(4)+0x10ull), R(14));
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = R(15);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1005fe0;
L_1005fe0:
    R(11) = (uint32_t)(LD32((R(6)+0xfffffffffffffff8ull)));
    x2_ = x4_;
    x5_ = XLD((R(5)), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = XLD((R(5)+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006065; }
    goto L_1005ff9;
L_1005ff9:
    R(2) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1006000;
L_1006000:
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006054; }
    goto L_1006007;
L_1006007:
    R(0) = (uint32_t)(LD32((R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(7)+0x28ull);
    R(0) = (R(0)+R(1)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+R(1)*4);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    R(0) = LD64((R(7)+0x38ull));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(1)+R(0)+0x38ull), 4));
    x_SUBSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1006062; }
    goto L_100604d;
L_100604d:
    x_MINSS(&x0_, x2_);
    x2_ = x0_;
    goto L_1006054;
L_1006054:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x100605eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1006000; }
    goto L_1006060;
L_1006060:
    goto L_1006065;
L_1006062:
    x2_ = x3_;
    goto L_1006065;
L_1006065:
    XST((R(14)), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x100607cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1005fe0; }
    goto L_1006082;
L_1006082:
    R(14) = LDS64((R(4)+0x10ull));
    goto L_1006087;
L_1006087:
    x6_ = XLDS((R(4)), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(7) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(5) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10060f1; }
    goto L_10060a3;
L_10060a3:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    R(0) = (R(0)*4);
    goto L_10060c2;
L_10060c2:
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x3_, XLD((R(1)), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x4ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10060ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_10060c2; }
    goto L_10060df;
L_10060df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10060f9; }
    goto L_10060e4;
L_10060e4:
    x_DIVSS(&x4_, x3_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x2_, 0);
    goto L_1006125;
L_10060f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006111; }
    goto L_10060f6;
L_10060f6:
    R(0) = R(3);
    goto L_10060f9;
L_10060f9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(15)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1006103;
L_1006103:
    x_ADDSS(&x3_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x100610full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1006103; }
    goto L_1006111;
L_1006111:
    x_DIVSS(&x4_, x3_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10061fb; }
    goto L_1006125;
L_1006125:
    x_SHUFPS(&x4_, x4_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_100618c; }
    goto L_100612f;
L_100612f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_1006140;
L_1006140:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_MULPS(&x0_, x2_);
    XST((R(15)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_MULPS(&x0_, x2_);
    XST((R(15)+R(0)*4), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_MULPS(&x1_, x0_);
    XST((R(15)+R(0)*4), x1_, 16);
    R(0) = (uint32_t)((R(2)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x0_ = XLD((R(15)+R(0)*4), 16);
    x_MULPS(&x0_, x2_);
    XST((R(15)+R(0)*4), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x100618aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_1006140; }
    goto L_100618c;
L_100618c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10061fb; }
    goto L_1006191;
L_1006191:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_10061da; }
    goto L_100619e;
L_100619e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(1)+R(8)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((R(3)+R(0)*4));
    R(8) = (R(8)+R(0)*4);
    goto L_10061c0;
L_10061c0:
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 16);
    R(1) = (R(1)+0x10ull);
    x_MULPS(&x0_, x4_);
    XST((R(1)+0xffffffffffffffe8ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10061d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_10061c0; }
    goto L_10061d5;
L_10061d5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10061fb; }
    goto L_10061da;
L_10061da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (R(15)+R(8)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_10061e4;
L_10061e4:
    R(0) = (R(0)+0x4ull);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffffcull), 4));
    XST((R(0)+0xfffffffffffffffcull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x10061f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_10061e4; }
    goto L_10061fb;
L_10061fb:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1006210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1006210:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    R(11) = R(8);
    R(1) = (uint32_t)(LD32((R(1))));
    R(9) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1006310; }
    goto L_1006229;
L_1006229:
    R(2) = LD64((R(0)+0x18ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(2) = LD64((R(3)+0x8ull));
    R(9) = (uint32_t)(LD32((R(3))));
    x_MAXSS(&x3_, XLD((R(2)+R(3)+0x8ull), 4));
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(0) = (R(2)+R(0)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_MINSS(&x3_, XLD((R(0)+R(3)+0x8ull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10063ff; }
    goto L_1006268;
L_1006268:
    x4_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x5_, x5_);
    STS64((R(4)+0x50ull), R(7));
    goto L_1006280;
L_1006280:
    R(1) = LD64((R(3)+0x8ull));
    R(0) = (R(3)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(10);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    x1_ = XLD((R(8)+R(7)*4), 4);
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_10062ba; }
    goto L_10062a2;
L_10062a2:
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10062af; }
    goto L_10062aa;
L_10062aa:
    x0_ = x4_;
    goto L_10062f1;
L_10062af:
    x2_ = XLD((R(8)+R(0)*4), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_10062cf;
L_10062ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10062c3; }
    goto L_10062be;
L_10062be:
    x0_ = x4_;
    goto L_10062f1;
L_10062c3:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x2_ = XLD((R(8)+R(0)*4), 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    goto L_10062cf;
L_10062cf:
    if (CC_BE(&F)) { goto L_10062d6; }
    goto L_10062d1;
L_10062d1:
    x0_ = x5_;
    goto L_10062f1;
L_10062d6:
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_P(&F)) { goto L_10062e6; }
    goto L_10062df;
L_10062df:
    if (CC_NE(&F)) { goto L_10062e6; }
    goto L_10062e1;
L_10062e1:
    x0_ = x4_;
    goto L_10062f1;
L_10062e6:
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    x_DIVSS(&x0_, x1_);
    goto L_10062f1;
L_10062f1:
    XST((R(11)+R(7)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x10062ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1006280; }
    goto L_1006305;
L_1006305:
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_1006310:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100634d; }
    goto L_1006315;
L_1006315:
    R(1) = LD64((R(0)+0x20ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x28ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(4)+0x20ull), x3_, 4);
    R(2) = R(11);
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1006347ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1005210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_100634d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100638e; }
    goto L_1006352;
L_1006352:
    R(1) = LD64((R(0)+0x20ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = R(11);
    XSTS((R(4)+0x20ull), x3_, 4);
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1006388ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_10057f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_100638e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10063cf; }
    goto L_1006393;
L_1006393:
    R(2) = LD64((R(0)+0x20ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(4)+0x70ull), 4);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(9)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    XSTS((R(4)+0x28ull), x0_, 4);
    R(2) = R(11);
    XSTS((R(4)+0x20ull), x3_, 4);
    if (CC_NE(&F)) {
    R(10) = R(0);
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x10063c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1005e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_10063cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10063ff; }
    goto L_10063d4;
L_10063d4:
    R(1) = LD64((R(0)+0x28ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10063ff; }
    goto L_10063f3;
L_10063f3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)*4), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x10063fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_10063f3; }
    goto L_10063ff;
L_10063ff:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1006410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1006410:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x40ull), x8_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(9));
    R(15) = R(8);
    R(5) = R(2);
    R(11) = R(1);
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1006469; }
    goto L_100644e;
L_100644e:
    goto L_1006450;
L_1006450:
    R(0) = LD64((R(15)));
    R(8) = (R(10)+R(10)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(0)+R(8)*8+0x4ull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(15)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1006467ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1006450; }
    goto L_1006469;
L_1006469:
    ST32((R(15)+0xcull), (uint64_t)(uint32_t)R(9));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(14)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_XORPS(&x6_, x6_);
    x_XORPS(&x8_, x8_);
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(0)), 0x3f800000ull);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1006940; }
    goto L_1006499;
L_1006499:
    x7_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0xb8ull), R(3));
    STS64((R(4)+0x80ull), R(6));
    STS64((R(4)+0x78ull), R(7));
    STS64((R(4)+0x70ull), R(12));
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLDS(0x1f6ffe0ull, 4);
    goto L_10064d0;
L_10064d0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(13)+0x1ull);
    R(0) = (R(11)+R(0)*8);
    { uint64_t a_ = R(0), b_ = LD64((R(11)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10065ee; }
    goto L_10064f9;
L_10064f9:
    R(0) = LD64((R(14)));
    x0_ = XLD((R(0)+R(13)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_10065de; }
    goto L_100650b;
L_100650b:
    R(0) = LDS64((R(4)+0xd0ull));
    R(1) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = LD64((R(0)+0x8ull));
    R(2) = LD64((R(1)+R(0)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100654f; }
    goto L_1006528;
L_1006528:
    R(0) = LD64((R(2)+0x1e0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100654f; }
    goto L_1006534;
L_1006534:
    { uint64_t a_ = LD32((R(2)+0x1e8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_100654f; }
    goto L_100653d;
L_100653d:
    x0_ = XLD((R(0)+0x5fcull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x5f8ull), 4));
    goto L_1006552;
L_100654f:
    x0_ = x6_;
    goto L_1006552;
L_1006552:
    x_MULSS(&x0_, XLD((R(3)+0x34ull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(15)));
    ST32((R(0)+R(2)*8+0x4ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(14)));
    R(1) = LD64((R(15)));
    R(0) = (uint32_t)(LD32((R(0)+R(13)*4)));
    ST32((R(1)+R(2)*8), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(3)+0x34ull), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_1006584; }
    goto L_100657d;
L_100657d:
    if (CC_NE(&F)) { goto L_1006584; }
    goto L_100657f;
L_100657f:
    x1_ = x7_;
    goto L_100658b;
L_1006584:
    x1_ = x7_;
    x_DIVSS(&x1_, x2_);
    goto L_100658b;
L_100658b:
    R(0) = LD64((R(15)));
    x_ANDPS(&x0_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(10));
    XST((R(0)+R(2)*8+0x8ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(1) = LD64((R(15)));
    ST32((R(1)+R(2)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x3cull)));
    R(1) = LD64((R(15)));
    ST8((R(1)+R(2)*8+0xcull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(15)));
    ST32((R(0)+R(2)*8+0x14ull), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(14)));
    x_MULSS(&x0_, XLD((R(0)+R(13)*4), 4));
    x_ADDSS(&x0_, XLD((R(15)+0xcull), 4));
    XST((R(15)+0xcull), x0_, 4);
    R(0) = LD64((R(14)));
    x_ADDSS(&x8_, XLD((R(0)+R(13)*4), 4));
    goto L_10065de;
L_10065de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(9));
    goto L_10068f3;
L_10065ee:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10068f3; }
    goto L_10065f8;
L_10065f8:
    R(1) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1006691; }
    goto L_1006602;
L_1006602:
    R(9) = LD64((R(5)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10068a6; }
    goto L_100660f;
L_100660f:
    R(8) = (uint32_t)(LD32((R(9))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10068a6; }
    goto L_100661d;
L_100661d:
    R(10) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(11) = LD64((R(9)+0x8ull));
    goto L_1006630;
L_1006630:
    R(1) = (R(2)+R(2)*2);
    R(0) = (R(9)+R(1)*4);
    { uint64_t a_ = LD32((R(0)+R(11)+0x8ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100664b; }
    goto L_100663f;
L_100663f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1006644ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1006630; }
    goto L_1006646;
L_1006646:
    goto L_100689e;
L_100664b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100689e; }
    goto L_1006654;
L_1006654:
    R(8) = LD64((R(5)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (R(11)+R(1)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(9)+0x10ull)));
    R(1) = (R(0)+R(2)*4);
    R(2) = R(14);
    x3_ = XLD((R(1)+R(8)+0x38ull), 4);
    R(1) = R(3);
    R(8) = LD64((R(14)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x100668cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1006210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_100689e;
L_1006691:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_100679a; }
    goto L_100669d;
L_100669d:
    R(11) = LD64((R(5)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10066db; }
    goto L_10066a6;
L_10066a6:
    R(2) = (uint32_t)(LD32((R(11))));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10066db; }
    goto L_10066b0;
L_10066b0:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(9) = LD64((R(11)+0x8ull));
    goto L_10066c0;
L_10066c0:
    R(1) = (R(10)+R(10)*2);
    R(0) = (R(11)+R(1)*4);
    { uint64_t a_ = LD32((R(0)+R(9)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100678f; }
    goto L_10066d3;
L_10066d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x10066d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_10066c0; }
    goto L_10066db;
L_10066db:
    R(8) = R(11);
    R(10) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006715; }
    goto L_10066e9;
L_10066e9:
    R(9) = (uint32_t)(LD32((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006715; }
    goto L_10066f1;
L_10066f1:
    R(7) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LD64((R(8)+0x8ull));
    goto L_1006700;
L_1006700:
    R(1) = (R(2)+R(2)*2);
    R(0) = (R(8)+R(1)*4);
    { uint64_t a_ = LD32((R(0)+R(6)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100671a; }
    goto L_100670e;
L_100670e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1006713ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1006700; }
    goto L_1006715;
L_1006715:
    R(2) = (uint32_t)(0xffffffffull);
    goto L_100671a;
L_100671a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100689e; }
    goto L_1006724;
L_1006724:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100689e; }
    goto L_100672d;
L_100672d:
    R(9) = LD64((R(5)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x8ull));
    R(2) = (R(11)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(0)+0x10ull)));
    R(0) = LD64((R(9)+0x38ull));
    R(8) = (R(0)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x0_ = XLD((R(8)+R(9)+0x38ull), 4);
    R(8) = LD64((R(14)+0x8ull));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(11)+0x8ull));
    R(2) = (R(11)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(0)+0x10ull)));
    R(0) = LD64((R(9)+0x38ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = R(3);
    x3_ = XLD((R(2)+R(9)+0x38ull), 4);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x100678aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1006210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_100689e;
L_100678f:
    R(8) = R(11);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x1006795ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_10066f1;
L_100679a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_10068a6; }
    goto L_10067a3;
L_10067a3:
    R(0) = LD64((R(3)+0x28ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x6_;
    { uint64_t a_ = LD32((R(3)+R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1006864; }
    goto L_10067b8;
L_10067b8:
    goto L_10067c0;
L_10067c0:
    R(0) = LD64((R(3)+0x28ull));
    x1_ = x6_;
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(11)*4);
    R(0) = LD64((R(0)));
    R(10) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100683d; }
    goto L_10067df;
L_10067df:
    R(9) = LD64((R(5)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100683d; }
    goto L_10067e8;
L_10067e8:
    R(8) = (uint32_t)(LD32((R(9))));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100683d; }
    goto L_10067f2;
L_10067f2:
    R(2) = (R(9)+0x8ull);
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1006800;
L_1006800:
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006812; }
    goto L_1006805;
L_1006805:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x100680eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1006800; }
    goto L_1006810;
L_1006810:
    goto L_100683d;
L_1006812:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100683d; }
    goto L_1006817;
L_1006817:
    R(8) = LD64((R(5)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0x8ull));
    R(2) = (R(9)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+R(0)+0x10ull)));
    R(0) = LD64((R(8)+0x38ull));
    R(1) = (R(0)+R(1)*4);
    x1_ = XLD((R(1)+R(8)+0x38ull), 4);
    goto L_100683d;
L_100683d:
    R(0) = LD64((R(14)+0x8ull));
    x_ADDSS(&x2_, x1_);
    x0_ = x6_;
    x_MAXSS(&x0_, x1_);
    XST((R(0)+R(11)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(3)+R(0)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x100685eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_10067c0; }
    goto L_1006864;
L_1006864:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = LD8((R(3)+R(0)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100689e; }
    goto L_100686f;
L_100686f:
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_100689e; }
    goto L_1006874;
L_1006874:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+R(0)+0x28ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_100689e; }
    goto L_100687c;
L_100687c:
    goto L_1006880;
L_1006880:
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+R(2)*4), 4);
    x_DIVSS(&x0_, x2_);
    XST((R(0)+R(2)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(3)+R(0)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x100689cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_1006880; }
    goto L_100689e;
L_100689e:
    R(11) = LDS64((R(4)+0xb0ull));
    goto L_10068a6;
L_10068a6:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10068e3; }
    goto L_10068af;
L_10068af:
    goto L_10068b0;
L_10068b0:
    R(0) = LD64((R(14)+0x8ull));
    R(1) = (R(8)*4);
    R(2) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+R(1)), 4);
    R(0) = LD64((R(3)+0x10ull));
    x_MULSS(&x0_, XLD((R(2)+R(13)*4), 4));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+R(3)+0x10ull)));
    XST((R(2)+R(0)*4), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x10068e1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_10068b0; }
    goto L_10068e3;
L_10068e3:
    R(10) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    goto L_10068f3;
L_10068f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(11))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x10068f9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_10064d0; }
    goto L_10068ff;
L_10068ff:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    R(12) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0xb8ull));
    x9_ = XLDS((R(4)+0x30ull), 16);
    if (CC_P(&F)) { goto L_1006927; }
    goto L_1006925;
L_1006925:
    if (CC_E(&F)) { goto L_1006940; }
    goto L_1006927;
L_1006927:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1006948; }
    goto L_100692d;
L_100692d:
    x0_ = XLD((R(15)+0xcull), 4);
    x_DIVSS(&x0_, x8_);
    XST((R(15)+0xcull), x0_, 4);
    goto L_1006948;
L_1006940:
    ST32((R(15)+0xcull), 0x3f800000ull);
    goto L_1006948;
L_1006948:
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1006970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1006970:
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
    R(6) = R(2);
    { uint64_t a_ = LD32((R(2)+0x30ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(5) = R(1);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_10069cc; }
    goto L_100699a;
L_100699a:
    goto L_10069a0;
L_10069a0:
    R(0) = LD64((R(6)+0x10ull));
    R(2) = (R(5)+0x8ull);
    R(1) = (R(0)+R(7)*4);
    R(0) = (uint32_t)(LD32((R(1)+R(6)+0x10ull)));
    R(1) = R(5);
    R(2) = (R(2)+R(0)*8);
    { uint64_t a_ = R(2), b_ = LD64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(2))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x10069c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_1006970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x10069caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_10069a0; }
    goto L_10069cc;
L_10069cc:
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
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

void F_10069f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_10069f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = R(1);
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006a6f; }
    goto L_10069ff;
L_10069ff:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (R(1)+0x8ull);
    STS64((R(4)+0x20ull), R(7));
    R(7) = LD64((R(3)));
    R(1) = LD64((R(7)+R(3)));
    R(2) = (R(7)+R(3));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x30ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0xcull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006a65; }
    goto L_1006a2a;
L_1006a2a:
    R(9) = LD64((R(1)+0x10ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1006a40;
L_1006a40:
    R(0) = (uint32_t)(LD32((R(9))));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1006a58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1006970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1006a63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1006a40; }
    goto L_1006a65;
L_1006a65:
    R(7) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x30ull));
    goto L_1006a6f;
L_1006a6f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1006a80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1006a80:
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(9) = R(2);
    R(10) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(9) = (~R(9)) & ~0ull;
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = R(2);
    if (CC_E(&F)) { goto L_1006ab1; }
    goto L_1006aa1;
L_1006aa1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(10)+R(10)*4);
    R(0) = (R(2)+R(9));
    R(0) = (R(0)+R(1)*4);
    goto L_1006ab1;
L_1006ab1:
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1006ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1006ac0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)));
    R(14) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(14);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1006af3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(LD16((R(6)+0x12ull)));
    R(7) = R(0);
    R(8) = (uint32_t)(LD16((R(6)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(LD16((R(6)+0x10ull)));
    R(0) = (uint32_t)(LD16((R(6)+0x12ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_E(&F)) { goto L_1006b61; }
    goto L_1006b19;
L_1006b19:
    R(0) = LD64((R(14)));
    R(8) = (uint32_t)((R(5)+0x4ull));
    R(9) = LD64((R(0)));
    R(0) = (R(1)+R(1)*4);
    R(3) = (R(0)*4);
    R(1) = R(14);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1006b38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006b63; }
    goto L_1006b44;
L_1006b44:
    x_XORPS(&x0_, x0_);
    goto L_1006b50;
L_1006b50:
    XST((R(1)), x0_, 16);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x1006b5dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1006b50; }
    goto L_1006b5f;
L_1006b5f:
    goto L_1006b63;
L_1006b61:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1006b63;
L_1006b63:
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(7)), R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x10ull)));
    ST16((R(7)+0x8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(6)+0x12ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST16((R(7)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = R(7);
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST32((R(7)+0xcull), 0xff800000ull);
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_1006ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1006ba0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006bd7; }
    goto L_1006ba5;
L_1006ba5:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)));
    R(3) = R(2);
    R(2) = LD64((R(1)));
    R(7) = R(1);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1006bc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = LD64((R(3)));
    R(2) = R(7);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1006bcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_1006bd7;
L_1006bd7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1006be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1006be0:
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(8) = (uint32_t)(LD16((R(1)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(2)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006c1f; }
    goto L_1006c0c;
L_1006c0c:
    R(0) = R(1);
    R(0) = (~R(0)) & ~0ull;
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(8)*4);
    goto L_1006c1f;
L_1006c1f:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1006c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1006c30:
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
    R(0) = LD64((R(2)));
    R(15) = R(2);
    R(6) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(2) = (uint32_t)(0x8ull);
    R(3) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)(LD32((R(1)+0x38ull)));
    R(7) = (uint32_t)(LD32((R(1)+0x1cull)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1006c69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(2) = (uint32_t)((R(7)+R(3)));
    R(14) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) { goto L_1006cb6; }
    goto L_1006c78;
L_1006c78:
    R(1) = LD64((R(15)));
    R(3) = (R(3)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(9) = LD64((R(1)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x1006c95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    R(8) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006cae; }
    goto L_1006ca1;
L_1006ca1:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1006ca3;
L_1006ca3:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1006cacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1006ca3; }
    goto L_1006cae;
L_1006cae:
    ST64((R(14)), R(0));
    R(0) = R(14);
    goto L_1006cbb;
L_1006cb6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)), R(2));
    goto L_1006cbb;
L_1006cbb:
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

void F_1006ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4];
L_1006ce0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(9)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD16((R(1)+0x12ull)));
    R(6) = R(8);
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1006d6a; }
    goto L_1006d0e;
L_1006d0e:
    x4_ = XLD((R(2)), 4);
    x0_ = XLD((R(8)+0xcull), 4);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_1006d1f; }
    goto L_1006d1d;
L_1006d1d:
    if (CC_E(&F)) { goto L_1006d4d; }
    goto L_1006d1f;
L_1006d1f:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1006d30; }
    goto L_1006d24;
L_1006d24:
    ST32((R(8)+0xcull), 0xff800000ull);
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(5));
    goto L_1006d30;
L_1006d30:
    R(2) = LD64((R(1)+0x8ull));
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(5);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    x1_ = x4_;
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1006d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; F_10072a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1006d4d;
L_1006d4d:
    R(8) = R(14);
    x1_ = x4_;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1006d5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; F_1007020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LD16((R(7)+0x12ull)));
    R(0) = (uint32_t)(LD16((R(7)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = (R(14)+R(1)*4);
    goto L_1006d6a;
L_1006d6a:
    { uint64_t a_ = LD32((R(7)+0x1cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006dee; }
    goto L_1006d6f;
L_1006d6f:
    x0_ = XLD((R(3)), 4);
    R(2) = (R(4)+0x50ull);
    x_SUBSS(&x0_, XLD((R(7)+0x24ull), 4));
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    R(4) -= 8; STS64(R(4), 0x1006d87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; F_1cd6e98(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(CVTT32((double)(XLDS((R(4)+0x50ull), 4)).f[0]));
    R(9) = LD64((R(7)+0x30ull));
    R(10) = (R(7)+0x30ull);
    R(11) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x20ull), R(14));
    x3_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(0)+0x1ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    if (CC_L(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(3) = (uint32_t)R(3); }
    R(1) = (uint32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(11) = (uint32_t)R(11); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(9)+R(1)*4);
    R(2) = (R(9)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1006de7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; F_1006e30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(14) = (R(14)+R(0)*4);
    goto L_1006dee;
L_1006dee:
    R(0) = (uint32_t)(LD32((R(6)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1006e19; }
    goto L_1006df5;
L_1006df5:
    R(9) = LD64((R(7)+0x40ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = (R(7)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(14);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(5) = R(0);
    }
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1006e19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1006e19;
L_1006e19:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1006e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1006e30:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007010; }
    goto L_1006e39;
L_1006e39:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(11) = LDS64((R(4)+0x30ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x3_;
    R(3) = R(2);
    x_SHUFPS(&x2_, x2_, 0);
    R(7) = R(1);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1006f24; }
    goto L_1006e5e;
L_1006e5e:
    R(0) = (R(8)+0xffffffffffffffffull);
    R(0) = (R(2)+R(0)*4);
    R(1) = (R(8)+0xffffffffffffffffull);
    R(1) = (R(11)+R(1)*4);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1006e7c; }
    goto L_1006e73;
L_1006e73:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1006f24; }
    goto L_1006e7c;
L_1006e7c:
    R(0) = (R(8)+0xffffffffffffffffull);
    R(0) = (R(7)+R(0)*4);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1006e92; }
    goto L_1006e89;
L_1006e89:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1006f24; }
    goto L_1006e92;
L_1006e92:
    R(9) = R(8);
    STS64((R(4)+0x10ull), R(6));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(2)+0x10ull);
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(11);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1006eb0;
L_1006eb0:
    x0_ = XLD((R(0)+R(1)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(1)), 16);
    XST((R(0)+R(2)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(0)), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(1)+0x10ull), 16);
    XST((R(0)+R(2)), x1_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(1)+0x20ull), 16);
    XST((R(0)+R(2)+0x10ull), x1_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    XST((R(0)+R(2)+0x20ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1006f14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1006eb0; }
    goto L_1006f16;
L_1006f16:
    R(6) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_100700a; }
    goto L_1006f24;
L_1006f24:
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1006fdb; }
    goto L_1006f34;
L_1006f34:
    R(1) = R(8);
    R(0) = (R(3)+0x4ull);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(0)+R(10)*4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    R(9) = R(11);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(10) = (R(10)+R(1)*4);
    goto L_1006f60;
L_1006f60:
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x1_, XLD((R(2)+R(0)+0xfffffffffffffffcull), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(2)+R(0)+0xfffffffffffffffcull), 4));
    XST((R(9)+R(0)+0xfffffffffffffffcull), x1_, 4);
    x0_ = XLD((R(0)), 4);
    x_SUBSS(&x0_, XLD((R(0)+R(2)), 4));
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, XLD((R(0)+R(2)), 4));
    XST((R(0)+R(9)), x0_, 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(2)+R(0)+0x4ull), 4));
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, XLD((R(2)+R(0)+0x4ull), 4));
    XST((R(9)+R(0)+0x4ull), x2_, 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x1_, XLD((R(2)+R(0)+0x8ull), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(2)+R(0)+0x8ull), 4));
    XST((R(9)+R(0)+0x8ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1006fd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1006f60; }
    goto L_1006fd6;
L_1006fd6:
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_100700a; }
    goto L_1006fdb;
L_1006fdb:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(3)+R(10)*4);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1006fe8;
L_1006fe8:
    x1_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, XLD((R(0)+R(7)), 4));
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x1_, XLD((R(0)+R(7)), 4));
    XST((R(0)+R(11)), x1_, 4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1007008ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1006fe8; }
    goto L_100700a;
L_100700a:
    R(3) = LDS64((R(4)+0x18ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    goto L_1007010;
L_1007010:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1007020(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1007020:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)));
    R(3) = R(8);
    XSTS((R(4)+0x10ull), x6_, 16);
    R(9) = R(1);
    x6_ = x1_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(9)+0x8ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_10071aa; }
    goto L_1007064;
L_1007064:
    STS64((R(4)+0x30ull), R(6));
    R(11) = (R(2)+0x2cull);
    STS64((R(4)+0x38ull), R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)), x7_, 16);
    R(7) = (R(3)+0x8ull);
    x7_ = x6_;
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1007090;
L_1007090:
    x1_ = XLD((R(11)+0x10ull), 4);
    x4_ = x7_;
    x0_ = XLD((R(11)+0xffffffffffffffe8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x2_ = XLD((R(11)+0xfffffffffffffffcull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x3_ = XLD((R(2)), 4);
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = XLD((R(11)+0xffffffffffffffd8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0xffffffffffffffecull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0x14ull), 4);
    x3_.q[1] = x2_.q[0];
    x2_ = XLD((R(11)), 4);
    x_SUBPS(&x4_, x3_);
    x3_ = XLD((R(11)+0xffffffffffffffdcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0x18ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    x5_.q[1] = x2_.q[0];
    x2_ = XLD((R(11)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0xfffffffffffffff4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0x1cull), 4);
    x3_.q[1] = x2_.q[0];
    x2_ = XLD((R(11)+0x8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(11)+0x20ull), 4);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x3_);
    x3_ = XLD((R(11)+0xffffffffffffffe0ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(11)+0xfffffffffffffff8ull), 4);
    x3_.q[1] = x2_.q[0];
    x2_ = XLD((R(11)+0xcull), 4);
    x_MULPS(&x5_, x4_);
    x_UNPCKLPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x3_ = XLD((R(11)+0xffffffffffffffe4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    { uint64_t a_ = R(11), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x3_.q[1] = x2_.q[0];
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_ = x5_;
    XST((R(7)+0xfffffffffffffffcull), x0_, 4);
    XST((R(7)+0xfffffffffffffff8ull), x5_, 4);
    x_PSHUFD(&x0_, x5_, 255);
    XST((R(7)+0x4ull), x0_, 4);
    x1_.q[0] = x5_.q[1];
    XST((R(7)), x1_, 4);
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD16((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1007196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1007090; }
    goto L_100719c;
L_100719c:
    x7_ = XLDS((R(4)), 16);
    R(7) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_10071aa;
L_10071aa:
    R(0) = (uint32_t)(LD16((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_10071fd; }
    goto L_10071b3;
L_10071b3:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(11) = (R(3)+R(0)*4);
    goto L_10071c0;
L_10071c0:
    x0_ = x6_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = x0_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, XLD((R(2)+0x10ull), 4));
    { uint64_t a_ = R(2), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(11)), x1_, 4);
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (uint32_t)(LD16((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x10071fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_10071c0; }
    goto L_10071fd;
L_10071fd:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = LD16((R(9)+0xaull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1007260; }
    goto L_100720c;
L_100720c:
    R(1) = (R(3)+0x8ull);
    R(1) = (R(1)+R(11)*4);
    goto L_1007220;
L_1007220:
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x10ull);
    R(0) = (uint32_t)(LD32((R(2)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    ST32((R(1)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x38ull)));
    ST32((R(1)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4cull)));
    { uint64_t a_ = R(2), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x100725eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1007220; }
    goto L_1007260;
L_1007260:
    R(0) = (uint32_t)(LD16((R(9)+0xaull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1007299; }
    goto L_100726a;
L_100726a:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(3)+R(0)*4);
    goto L_1007280;
L_1007280:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    R(0) = (uint32_t)(LD16((R(9)+0xaull)));
    R(2) = (R(2)+0x14ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1007297ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1007280; }
    goto L_1007299;
L_1007299:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_10072a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_10072a0:
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    x3_ = x1_;
    x2_ = XLD((R(1)+R(5)), 4);
    R(9) = (R(1)+R(5));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    R(14) = R(8);
    R(15) = R(1);
    if (CC_B(&F)) { goto L_1007484; }
    goto L_10072c8;
L_10072c8:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x28ull), R(7));
    goto L_10072e0;
L_10072e0:
    R(10) = LD64((R(14)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x4ull)));
    R(3) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)(LD32((R(9)+0x8ull)));
    x0_ = XLD((R(9)+0xcull), 16);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_100742c; }
    goto L_1007308;
L_1007308:
    { uint64_t a_ = R(8), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_10073f5; }
    goto L_1007312;
L_1007312:
    R(2) = (R(8)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(6) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(7) = (R(9)+0x34ull);
    R(3) = (R(2)*4+0x1ull);
    goto L_1007330;
L_1007330:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffeull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    XST((R(10)+R(1)*4), x2_, 4);
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    XST((R(10)+R(1)*4+0x4ull), x0_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0xffffffffffffffecull), 16);
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xffffffffffffffe8ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    XST((R(10)+R(1)*4), x2_, 4);
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(10)+R(1)*4+0x4ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    R(0) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = (R(0)+R(0)*4);
    XST((R(10)+R(1)*4), x2_, 4);
    R(0) = (uint32_t)((R(6)+0x1ull));
    XST((R(10)+R(1)*4+0x4ull), x0_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(7)+0x14ull), 16);
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(1)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x10ull)));
    R(7) = (R(7)+0x50ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*4);
    XST((R(10)+R(1)*4), x2_, 4);
    XST((R(10)+R(1)*4+0x4ull), x1_, 16);
    R(11) = (uint32_t)(LD32((R(7)+0xffffffffffffffd4ull)));
    x0_ = XLD((R(7)+0xffffffffffffffd8ull), 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x10073eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1007330; }
    goto L_10073f0;
L_10073f0:
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_100742c; }
    goto L_10073f5;
L_10073f5:
    R(2) = (R(3)*4+0x2ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(9)+R(2)*4);
    goto L_1007407;
L_1007407:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(2)+0x14ull);
    R(1) = (R(0)+R(0)*4);
    XST((R(10)+R(1)*4), x2_, 4);
    XST((R(10)+R(1)*4+0x4ull), x0_, 16);
    R(11) = (uint32_t)(LD32((R(2)+0xffffffffffffffecull)));
    x0_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x100742aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1007407; }
    goto L_100742c;
L_100742c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(0)+R(0)*4);
    XST((R(10)+R(1)*4), x2_, 4);
    XST((R(10)+R(1)*4+0x4ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    R(5) = (uint32_t)((R(5)+R(1)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x2_ = XLD((R(9)), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x100745bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_10072e0; }
    goto L_1007461;
L_1007461:
    R(7) = LDS64((R(4)+0x28ull));
    R(6) = LDS64((R(4)+0x20ull));
    R(3) = LDS64((R(4)+0x18ull));
    XST((R(14)+0xcull), x3_, 4);
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_1007484:
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x30ull));
    XST((R(8)+0xcull), x3_, 4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_10074a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_10074a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff70ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(6) = R(2);
    R(9) = LD64((R(2)+0x50ull));
    R(7) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(2) = R(1);
    R(1) = R(6);
    R(8) = LD64((R(0)));
    R(0) = (uint32_t)(0x3ull);
    ST16((R(9)+R(8)), (uint64_t)(uint16_t)R(0));
    R(8) = 0x1ed3808ull;
    R(4) -= 8; STS64(R(4), 0x10074eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100a350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(7)+0x8ull);
    R(8) = 0x1ed3830ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = 0x1ed37e0ull;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(4)+0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1007527ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100b3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100752full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(7)+0x10ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1ed3830ull;
    R(1) = R(6);
    R(2) = 0x1ed37d0ull;
    R(4) -= 8; STS64(R(4), 0x100754eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(4)+0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1007565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100b3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100756dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (R(7)+0x20ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(7)+0x18ull);
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(6)+0x8ull));
    R(2) = 0x1ed37b8ull;
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x10075a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10075beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8a6980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10075c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(7)+0x28ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1ed3830ull;
    R(1) = R(6);
    R(2) = 0x1ed1728ull;
    R(4) -= 8; STS64(R(4), 0x10075e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x10075efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_1017de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(4)+0x50ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1ecfd70ull;
    R(1) = R(6);
    R(2) = 0x1d9335cull;
    R(4) -= 8; STS64(R(4), 0x100760full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x100761cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100c400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007624ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100762cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (R(7)+0x38ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(7)+0x30ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = LD64((R(6)+0x8ull));
    R(8) = 0x1e32535ull;
    R(2) = 0x1ed3798ull;
    STS64((R(4)+0x40ull), R(0));
    R(1) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1007667ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100767dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8615c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (R(7)+0x48ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(7)+0x40ull);
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(6)+0x8ull));
    R(2) = 0x1ed3758ull;
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x10076c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10076d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8615c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10076deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(7)+0x50ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e3223eull;
    R(1) = R(6);
    R(2) = 0x1ed3780ull;
    R(4) -= 8; STS64(R(4), 0x10076fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x48ull));
    R(2) = LD64((R(6)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100771cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(7)+0x60ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1ed374cull;
    R(1) = R(6);
    R(2) = 0x1ed3880ull;
    R(4) -= 8; STS64(R(4), 0x100773bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(8) = 0x1e1e054ull;
    R(1) = R(6);
    R(2) = (R(7)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x100774eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100a6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(7)+0x70ull);
    R(1) = R(6);
    R(8) = 0x1e46d48ull;
    R(4) -= 8; STS64(R(4), 0x1007761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100b540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(7)+0x80ull);
    R(1) = R(6);
    R(8) = 0x1d932f8ull;
    R(4) -= 8; STS64(R(4), 0x1007777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100a6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100777full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(7)+0x90ull);
    R(1) = R(6);
    R(8) = 0x1ed3898ull;
    R(4) -= 8; STS64(R(4), 0x1007795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100a350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(9) = (R(7)+0x98ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1ed3830ull;
    R(1) = R(6);
    R(2) = 0x1ed3860ull;
    R(4) -= 8; STS64(R(4), 0x10077b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(4)+0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(14));
    R(4) -= 8; STS64(R(4), 0x10077ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_100b3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x10077d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(0) = (R(7)+0xa8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x30ull);
    R(0) = (R(7)+0xa0ull);
    R(1) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(6)+0x8ull));
    R(2) = 0x1ed3840ull;
    STS64((R(4)+0x40ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1007817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(2) = (R(5)+0xb0ull);
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x100782dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_8615c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007835ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    R(1) = R(6);
    R(11) = (R(4)+0x190ull);
    R(3) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; TAIL F_ca6330(c); return;
}

void F_1007860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1007860:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0xc0ull));
    R(8) = 0x1ed3808ull;
    R(3) = R(2);
    R(14) = R(1);
    R(2) = R(1);
    R(1) = R(3);
    ST32((R(0)+0x28ull), 0x3ull);
    R(4) -= 8; STS64(R(4), 0x10078a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100a3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(14)+0x8ull);
    R(1) = R(3);
    R(8) = 0x1ed37e0ull;
    R(4) -= 8; STS64(R(4), 0x10078b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100a4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(14)+0x10ull);
    R(1) = R(3);
    R(8) = 0x1ed37d0ull;
    R(4) -= 8; STS64(R(4), 0x10078cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100a4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(14)+0x20ull);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(9) = (R(5)+0x30ull);
    R(0) = (R(14)+0x18ull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(3)+0x8ull));
    R(2) = 0x1ed37b8ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1007902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007933; }
    goto L_1007906;
L_1007906:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007919; }
    goto L_100790b;
L_100790b:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007917ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100cae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_100792b;
L_1007919:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_100792b; }
    goto L_1007922;
L_1007922:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x100792bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_100792b;
L_100792b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007933;
L_1007933:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed3830ull;
    R(1) = R(3);
    R(2) = 0x1ed1728ull;
    R(12) = (R(14)+0x28ull);
    R(4) -= 8; STS64(R(4), 0x1007956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10079be; }
    goto L_100795c;
L_100795c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_10079a5; }
    goto L_1007961;
L_1007961:
    { uint64_t a_ = LD64((R(12))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1007994; }
    goto L_1007967;
L_1007967:
    R(1) = LD64((R(3)+0x8ull));
    R(8) = (uint32_t)((R(6)+0x10ull));
    R(2) = (uint32_t)(0x140ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1007981ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1017de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    ST64((R(12)), R(1));
    goto L_1007994;
L_1007994:
    R(2) = LD64((R(12)));
    R(1) = R(3);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x10079a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100c090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_10079b6;
L_10079a5:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10079b6; }
    goto L_10079ae;
L_10079ae:
    R(2) = R(3);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x10079b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_10079b6;
L_10079b6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x10079beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_10079be;
L_10079be:
    R(0) = (R(14)+0x38ull);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(9) = (R(5)+0x30ull);
    R(0) = (R(14)+0x30ull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(3)+0x8ull));
    R(2) = 0x1ed3798ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x10079f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007a26; }
    goto L_10079f9;
L_10079f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007a0c; }
    goto L_10079fe;
L_10079fe:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100cd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007a1e;
L_1007a0c:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007a1e; }
    goto L_1007a15;
L_1007a15:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1007a1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1007a1e;
L_1007a1e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007a26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007a26;
L_1007a26:
    R(0) = (R(14)+0x48ull);
    STS8((R(4)+0x20ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(9) = (R(5)+0x30ull);
    R(0) = (R(14)+0x40ull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    R(8) = 0x1e32535ull;
    R(0) = LD64((R(3)+0x8ull));
    R(2) = 0x1ed3758ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1007a5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007a8e; }
    goto L_1007a61;
L_1007a61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007a74; }
    goto L_1007a66;
L_1007a66:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007a72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100cd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007a86;
L_1007a74:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007a86; }
    goto L_1007a7d;
L_1007a7d:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1007a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1007a86;
L_1007a86:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007a8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007a8e;
L_1007a8e:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(6));
    R(8) = 0x1e3223eull;
    R(1) = R(3);
    R(2) = 0x1ed3780ull;
    R(4) -= 8; STS64(R(4), 0x1007aadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007ade; }
    goto L_1007ab1;
L_1007ab1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007ac4; }
    goto L_1007ab6;
L_1007ab6:
    R(2) = (R(14)+0x50ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007ad6;
L_1007ac4:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007ad6; }
    goto L_1007acd;
L_1007acd:
    R(2) = R(3);
    R(1) = (R(14)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1007ad6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1007ad6;
L_1007ad6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007adeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007ade;
L_1007ade:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1ed374cull;
    R(1) = R(3);
    R(2) = 0x1ed3880ull;
    R(4) -= 8; STS64(R(4), 0x1007afdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007b2e; }
    goto L_1007b01;
L_1007b01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007b14; }
    goto L_1007b06;
L_1007b06:
    R(2) = R(3);
    R(1) = (R(14)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1007b12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007b26;
L_1007b14:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007b26; }
    goto L_1007b1d;
L_1007b1d:
    R(2) = R(3);
    R(1) = (R(14)+0x60ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1007b26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1007b26;
L_1007b26:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007b2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007b2e;
L_1007b2e:
    R(2) = (R(14)+0x90ull);
    R(1) = R(3);
    R(8) = 0x1ed3898ull;
    R(4) -= 8; STS64(R(4), 0x1007b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100a3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (R(14)+0x98ull);
    R(1) = R(3);
    R(8) = 0x1ed3860ull;
    R(4) -= 8; STS64(R(4), 0x1007b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100a4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)+0x8ull));
    R(15) = (R(14)+0xa8ull);
    R(13) = (R(14)+0xa0ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(9) = (R(5)+0x30ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(15));
    R(8) = 0x1e32535ull;
    STS64((R(5)+0xffffffffffffffe8ull), R(13));
    R(2) = 0x1ed3840ull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007b97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007bc8; }
    goto L_1007b9b;
L_1007b9b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1007bae; }
    goto L_1007ba0;
L_1007ba0:
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_100cd80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007bc0;
L_1007bae:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007bc0; }
    goto L_1007bb7;
L_1007bb7:
    R(2) = R(3);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1007bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1007bc0;
L_1007bc0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1007bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007bc8;
L_1007bc8:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1007d35; }
    goto L_1007be9;
L_1007be9:
    { uint64_t a_ = LD32((R(14)+0x50ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007d35; }
    goto L_1007bf4;
L_1007bf4:
    R(0) = LD64((R(14)));
    R(7) = LD64((R(3)+0x8ull));
    R(8) = R(7);
    STS64((R(5)+0x30ull), R(7));
    R(2) = (uint32_t)(LD32((R(0)+R(14)+0x18ull)));
    R(1) = (uint32_t)(LD32((R(0)+R(14))));
    R(4) -= 8; STS64(R(4), 0x1007c10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1026ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(0);
    R(9) = (R(14)+0x90ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(9)), R(1));
    R(8) = LD64((R(14)));
    R(0) = (R(9)+R(1));
    R(1) = R(6);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(8)+R(14));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1007c4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_10271a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(14)+0x90ull);
    R(1) = R(6);
    R(2) = LD64((R(0)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(7);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1007c6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_102ad60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(0);
    R(9) = (R(14)+0x98ull);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(9)), R(1));
    R(8) = LD64((R(14)+0x8ull));
    R(0) = (R(9)+R(1));
    R(1) = R(6);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(14)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1007cafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = LD64((R(14)));
    R(0) = (uint32_t)(LD32((R(14)+R(2))));
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007cfd; }
    goto L_1007cc0;
L_1007cc0:
    R(0) = LD64((R(7)));
    R(8) = (uint32_t)(0x4ull);
    R(7) = (R(1)*4);
    R(1) = LDS64((R(5)+0x30ull));
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007cdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007d00; }
    goto L_1007ce8;
L_1007ce8:
    goto L_1007cf0;
L_1007cf0:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1007cf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1007cf0; }
    goto L_1007cfb;
L_1007cfb:
    goto L_1007d00;
L_1007cfd:
    R(2) = R(6);
    goto L_1007d00;
L_1007d00:
    R(0) = R(2);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(15)), R(0));
    { uint64_t a_ = LD32((R(13))), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1007d35; }
    goto L_1007d18;
L_1007d18:
    goto L_1007d20;
L_1007d20:
    R(0) = LD64((R(15)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(1)*4);
    ST32((R(1)+R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(13))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1007d33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1007d20; }
    goto L_1007d35;
L_1007d35:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1007e2c; }
    goto L_1007d56;
L_1007d56:
    { uint64_t a_ = LD64((R(12))), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007e2c; }
    goto L_1007d60;
L_1007d60:
    R(1) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = LD32((R(1)+R(0)+0x30ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1007e2c; }
    goto L_1007d75;
L_1007d75:
    R(0) = LD64((R(14)));
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)(LD32((R(14)+R(0))));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007dbd; }
    goto L_1007d88;
L_1007d88:
    R(0) = LD64((R(1)));
    R(3) = (R(2)*4);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007d9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(0)+R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1007dc0; }
    goto L_1007dad;
L_1007dad:
    goto L_1007db0;
L_1007db0:
    ST32((R(1)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1007db9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1007db0; }
    goto L_1007dbb;
L_1007dbb:
    goto L_1007dc0;
L_1007dbd:
    R(8) = R(6);
    goto L_1007dc0;
L_1007dc0:
    R(0) = R(8);
    R(7) = (R(14)+0x48ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(6);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(6);
    if (CC_E(&F)) {
    R(0) = R(6);
    }
    ST64((R(7)), R(0));
    R(3) = R(0);
    R(2) = LD64((R(14)));
    R(11) = LD64((R(14)+0x38ull));
    R(1) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+R(14));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(9) = R(0);
    }
    R(10) = LD64((R(1)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(1)+R(10));
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(0) = (R(14)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = (R(7)+R(3));
    if (CC_NE(&F)) {
    R(6) = R(0);
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007e2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1027320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_1007e2c;
L_1007e2c:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1007e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1007e50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = LD64((R(1))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1007e9e; }
    goto L_1007e77;
L_1007e77:
    R(1) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)((R(5)+0x8ull));
    R(2) = (uint32_t)((R(5)+0x28ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(5));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)), R(0));
    goto L_1007e9e;
L_1007e9e:
    R(1) = LD64((R(7)));
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1007eacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100d020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(7)+0x8ull);
    if (CC_NE(&F)) { goto L_1007ed4; }
    goto L_1007eb6;
L_1007eb6:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007ec8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(0));
    goto L_1007ed4;
L_1007ed4:
    R(2) = LD64((R(3)));
    R(1) = R(6);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1007ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100b7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(7)+0x10ull);
    if (CC_NE(&F)) { goto L_1007f0a; }
    goto L_1007eec;
L_1007eec:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007efeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(0));
    goto L_1007f0a;
L_1007f0a:
    R(2) = LD64((R(3)));
    R(1) = R(6);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1007f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100b7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (R(7)+0x18ull);
    R(9) = R(6);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1007f28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD64((R(7)+0x28ull)), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = (R(7)+0x28ull);
    if (CC_NE(&F)) { goto L_1007f61; }
    goto L_1007f32;
L_1007f32:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0x140ull);
    R(8) = (uint32_t)(0x10ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1007f46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1007f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1017de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(0);
    R(1) = R(5);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(2);
    }
    ST64((R(3)), R(1));
    goto L_1007f61;
L_1007f61:
    R(1) = LD64((R(3)));
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1007f6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100d290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (R(7)+0x30ull);
    R(9) = R(6);
    R(1) = (R(7)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1007f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (R(7)+0x40ull);
    R(9) = R(6);
    R(1) = (R(7)+0x48ull);
    R(4) -= 8; STS64(R(4), 0x1007f8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(6)+0x38ull));
    R(2) = (R(7)+0x50ull);
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1007fac; }
    goto L_1007fa1;
L_1007fa1:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(6)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x38ull), r_);
    }
    goto L_1007fbb;
L_1007fac:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(6)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x1007fbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1007fbb;
L_1007fbb:
    R(2) = (R(7)+0x60ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x70ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007fd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7e8360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (R(7)+0x80ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1007fe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_7ed820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(7)+0x90ull);
    { uint64_t a_ = LD64((R(3))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1008017; }
    goto L_1007fee;
L_1007fee:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0x28ull);
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1008000ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    ST64((R(0)+0x10ull), R(5));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(0));
    goto L_1008017;
L_1008017:
    R(1) = LD64((R(3)));
    R(2) = R(6);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1008025ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100d020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (R(7)+0x98ull);
    { uint64_t a_ = LD64((R(3))), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_100804f; }
    goto L_1008031;
L_1008031:
    R(1) = LD64((R(6)+0x8ull));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(1)));
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1008043ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    ST32((R(0)), (uint64_t)(uint32_t)R(5));
    ST64((R(0)+0x8ull), R(5));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)), R(0));
    goto L_100804f;
L_100804f:
    R(2) = LD64((R(3)));
    R(1) = R(6);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x100805dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100b7c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (R(7)+0xa0ull);
    R(9) = R(6);
    R(1) = (R(7)+0xa8ull);
    R(4) -= 8; STS64(R(4), 0x1008073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_100a540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    R(0) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(5) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = LDS64((R(4)+0x48ull));
    ST64((R(6)+0x38ull), R(1));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}
