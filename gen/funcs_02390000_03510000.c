#define LIFTED 1
#include "rt.h"
void F_23cf6f0(CPU* __restrict);
void F_24115d0(CPU* __restrict);
void F_2412480(CPU* __restrict);
void F_2412570(CPU* __restrict);
void F_24125d0(CPU* __restrict);
void F_2412630(CPU* __restrict);
void F_2412790(CPU* __restrict);
void F_24127e0(CPU* __restrict);
void F_2412850(CPU* __restrict);
void F_24128a0(CPU* __restrict);
void F_24128f0(CPU* __restrict);
void F_2412940(CPU* __restrict);
void F_2412990(CPU* __restrict);
void F_24129e0(CPU* __restrict);
void F_2412a40(CPU* __restrict);
void F_2701e00(CPU* __restrict);
void F_275e4b0(CPU* __restrict);
void F_275e530(CPU* __restrict);
void F_275ede0(CPU* __restrict);
void F_275f280(CPU* __restrict);
void F_275f500(CPU* __restrict);
void F_275f530(CPU* __restrict);
void F_275f540(CPU* __restrict);
void F_2792ae0(CPU* __restrict);
void F_27c7720(CPU* __restrict);
void F_350c100(CPU* __restrict);
void F_350dec0(CPU* __restrict);
void F_350f0c0(CPU* __restrict);
void F_35101b0(CPU* __restrict);
void F_3510320(CPU* __restrict);
void F_3510450(CPU* __restrict);
void F_35104f0(CPU* __restrict);
void F_3510590(CPU* __restrict);
void F_35106a0(CPU* __restrict);
void F_35107b0(CPU* __restrict);
void F_3510810(CPU* __restrict);
void F_3511060(CPU* __restrict);
void F_3511760(CPU* __restrict);
void F_35117e0(CPU* __restrict);
void F_3511840(CPU* __restrict);
void F_3511900(CPU* __restrict);
void F_35119c0(CPU* __restrict);
void F_3511a50(CPU* __restrict);
void F_3511af0(CPU* __restrict);
void F_3511b50(CPU* __restrict);
void F_3511be0(CPU* __restrict);
void F_3511c60(CPU* __restrict);
void F_3511cc0(CPU* __restrict);
void F_35128a0(CPU* __restrict);
void F_35131b0(CPU* __restrict);
void F_35144f0(CPU* __restrict);
void F_35156b0(CPU* __restrict);
void F_35156e0(CPU* __restrict);
void F_3515710(CPU* __restrict);
void F_3516eb0(CPU* __restrict);
void F_3518240(CPU* __restrict);
void F_3518740(CPU* __restrict);
void F_351a660(CPU* __restrict);
void F_445b560(CPU* __restrict);

void F_35101b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_35101b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8(0x61a7283ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_35101e1; }
    goto L_35101ce;
L_35101ce:
    R(1) = 0x5f51ed0ull;
    R(4) -= 8; STS64(R(4), 0x35101daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST8(0x61a7283ull, 0x1ull);
    goto L_35101e1;
L_35101e1:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(7)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(8)+0x10ull));
    { uint64_t a_ = LD8((R(0)+0x135ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3510206; }
    goto L_35101fe;
L_35101fe:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3510206ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_2701e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_3510206;
L_3510206:
    R(2) = (uint32_t)(0x20ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3510213ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x10ull);
    ST64((R(3)+0x10ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x3510223ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_3510230;
L_3510230:
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(1) = LD64(0x5f51ed0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x351024bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x18ull);
    ST64((R(3)+0x18ull), R(0));
    R(2) = R(0);
    R(4) -= 8; STS64(R(4), 0x351025bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275e4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x20ull), R(6));
    R(2) = (uint32_t)(0x20ull);
    R(0) = LD64((R(7)+0x20ull));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x351027bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_350c100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_3510288;
L_3510288:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_3510317; }
    goto L_3510291;
L_3510291:
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_351029a;
L_351029a:
    R(0) = LD64((R(0)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102a3;
L_35102a3:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_3510317; }
    goto L_35102a8;
L_35102a8:
    ST32((R(0)+0x40ull), 0x1ull);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102b8;
L_35102b8:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_3510317; }
    goto L_35102bd;
L_35102bd:
    R(0) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102c6;
L_35102c6:
    R(0) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102cf;
L_35102cf:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_3510317; }
    goto L_35102d4;
L_35102d4:
    ST32((R(0)+0x20ull), 0x1ull);
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102e4;
L_35102e4:
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_3510317; }
    goto L_35102e9;
L_35102e9:
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510311; }
    goto L_35102f2;
L_35102f2:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(1)+0x20ull), 0x1ull);
    ST64((R(3)+0x30ull), 0x1ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
L_3510311:
    R(4) -= 8; STS64(R(4), 0x3510316ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x3510316ull, "int3"); return;
L_3510317:
    R(4) -= 8; STS64(R(4), 0x351031cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_trap(c, 0x351031cull, "int3"); return;
}

void F_3510320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_3510320:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(7) = LDS64((R(5)+0x50ull));
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(9));
    STS64((R(5)+0x30ull), R(3));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x38ull), R(6));
    R(14) = R(1);
    R(6) = R(8);
    R(0) = LD64((R(7)+0x20ull));
    R(10) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(10)+0xa0ull));
    R(8) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_351037b; }
    goto L_3510371;
L_3510371:
    R(0) = 0xffffffffffffff0ull;
    goto L_351037b;
L_351037b:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x3510384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(5)+0x40ull);
    R(0) = LD64((R(7)+0x20ull));
    R(3) = (R(4)+0x40ull);
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = R(6);
    }
    R(4) -= 8; STS64(R(4), 0x35103b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(7)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35103d1; }
    goto L_35103ce;
L_35103ce:
    R(3) = LD64((R(3)));
    goto L_35103d1;
L_35103d1:
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (R(5)+0x48ull);
    STS64((R(4)+0x20ull), R(8));
    R(9) = (R(5)+0x40ull);
    R(8) = R(14);
    STS64((R(5)+0x40ull), R(3));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(1)+0x138ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(2)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3510400ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LDS32((R(5)+0x48ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x130ull));
    R(1) = R(14);
    STS64((R(4)+0x30ull), R(0));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3510433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)(LDS32((R(5)+0x48ull)));
    R(3) = LDS64((R(5)+0x30ull));
    R(6) = LDS64((R(5)+0x38ull));
    R(4) = R(5);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_3510450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_3510450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x70ull));
    R(10) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(2) = R(10);
    R(14) = R(1);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x3510495ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_350f0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(8)+0xc0ull));
    R(8) = LD64((R(10)+0x130ull));
    STS64((R(4)+0x30ull), R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x35104c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_3516eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_35104f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_35104f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(9)+0x20ull));
    R(10) = R(8);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(1);
    R(2) = R(10);
    R(9) = LD64((R(0)+0xc0ull));
    R(3) = LD64((R(9)+0x200ull));
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x3510538ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_350f0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LD64((R(3)+0x20ull));
    R(1) = R(5);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(8)+0xc0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(9)+0x130ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x351056aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_3516eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_3510590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_3510590:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(7) = R(9);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = R(8);
    R(14) = R(1);
    R(0) = LD64((R(7)+0x20ull));
    R(10) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(10)+0xa0ull));
    R(8) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(8)+0xfull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_35105db; }
    goto L_35105d1;
L_35105d1:
    R(0) = 0xffffffffffffff0ull;
    goto L_35105db;
L_35105db:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x35105e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (R(5)+0x60ull);
    R(0) = LD64((R(7)+0x20ull));
    R(3) = (R(4)+0x30ull);
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = R(9);
    }
    R(4) -= 8; STS64(R(4), 0x3510612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(7)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3510631; }
    goto L_351062e;
L_351062e:
    R(3) = LD64((R(3)));
    goto L_3510631;
L_3510631:
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (R(5)+0x68ull);
    STS64((R(4)+0x20ull), R(8));
    R(9) = (R(5));
    R(8) = R(14);
    STS8((R(5)+0x58ull), 0x0ull);
    STS32((R(5)+0x60ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x60ull);
    STS64((R(5)), R(0));
    R(0) = (R(5)+0x58ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(7)+0x20ull));
    R(2) = LD64((R(1)+0x200ull));
    STS64((R(5)+0x8ull), R(3));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0x200ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3510689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)(LDS32((R(5)+0x68ull)));
    R(4) = (R(5)+0x20ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_35106a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_35106a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(0) = LD64((R(9)+0x20ull));
    STS64((R(5)+0x10ull), R(3));
    STS64((R(5)+0x18ull), R(6));
    STS64((R(5)+0x20ull), R(7));
    R(10) = LD64((R(0)+0xc0ull));
    STS64((R(5)+0x28ull), R(14));
    R(14) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(10)+0xa0ull));
    R(7) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(7)+0xfull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_35106eb; }
    goto L_35106e1;
L_35106e1:
    R(0) = 0xffffffffffffff0ull;
    goto L_35106eb;
L_35106eb:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x35106f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351079d; }
    goto L_3510709;
L_3510709:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35107a3; }
    goto L_3510717;
L_3510717:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351079d; }
    goto L_3510723;
L_3510723:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351079d; }
    goto L_351072c;
L_351072c:
    R(0) = LD64((R(9)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x38ull));
    R(2) = LD64((R(0)+0x80ull));
    { uint64_t a_ = R(2), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35107a3; }
    goto L_3510753;
L_3510753:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x104ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x351076cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_275ede0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = R(7);
    R(2) = R(0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x351077aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x3510788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_27c7720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(5)+0x10ull));
    R(6) = LDS64((R(5)+0x18ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(14) = LDS64((R(5)+0x28ull));
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
L_351079d:
    R(4) -= 8; STS64(R(4), 0x35107a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_trap(c, 0x35107a2ull, "int3"); return;
L_35107a3:
    R(4) -= 8; STS64(R(4), 0x35107a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; rt_trap(c, 0x35107a8ull, "int3"); return;
}

void F_35107b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_35107b0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35107f8; }
    goto L_35107c0;
L_35107c0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35107fe; }
    goto L_35107cc;
L_35107cc:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35107f8; }
    goto L_35107d8;
L_35107d8:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35107f8; }
    goto L_35107e1;
L_35107e1:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35107fe; }
    goto L_35107ea;
L_35107ea:
    R(0) = (R(0)+R(0)*4);
    R(0) = LD64((R(2)+R(0)*8+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_35107f8:
    R(4) -= 8; STS64(R(4), 0x35107fdull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x35107fdull, "int3"); return;
L_35107fe:
    R(4) -= 8; STS64(R(4), 0x3510803ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3510803ull, "int3"); return;
}

void F_3510810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_3510810:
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
    R(3) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(1)+0x10ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510845;
L_3510845:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510853;
L_3510853:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(6) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510863;
L_3510863:
    R(6) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510870;
L_3510870:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_351087c;
L_351087c:
    R(8) = LD64((R(3)+0x10ull));
    R(0) = (R(1)+R(1)*4);
    R(6) = (uint32_t)(LD32((R(6)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510897;
L_3510897:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35108a7;
L_35108a7:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35108b4;
L_35108b4:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_35108c1;
L_35108c1:
    R(0) = (R(1)+R(1)*4);
    R(1) = LD64((R(3)+0x10ull));
    R(8) = (uint32_t)(LD32((R(8)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (R(1)+R(1)*4);
    ST32((R(2)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35108f7;
L_35108f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510905;
L_3510905:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510915;
L_3510915:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510922;
L_3510922:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_351092e;
L_351092e:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351099f; }
    goto L_3510939;
L_3510939:
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_351096d;
L_351096d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_351097d;
L_351097d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_351098a;
L_351098a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510997;
L_3510997:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(7));
    goto L_351099f;
L_351099f:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35109ac;
L_35109ac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_35109ba;
L_35109ba:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35109ca;
L_35109ca:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_35109d7;
L_35109d7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_35109e3;
L_35109e3:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_35109fe;
L_35109fe:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510a0e;
L_3510a0e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510a1b;
L_3510a1b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510a27;
L_3510a27:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510a3d;
L_3510a3d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510a4b;
L_3510a4b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510a5b;
L_3510a5b:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510a68;
L_3510a68:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510a74;
L_3510a74:
    R(13) = LDS64((R(4)+0x70ull));
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510bb5; }
    goto L_3510a88;
L_3510a88:
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510abc;
L_3510abc:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510acc;
L_3510acc:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510ad9;
L_3510ad9:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510ae6;
L_3510ae6:
    R(8) = LD64((R(13)+0x20ull));
    R(0) = (R(2)+R(2)*4);
    R(8) = LD64((R(8)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(1)+R(0)*8+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    if (CC_E(&F)) { goto L_3510b5e; }
    goto L_3510b07;
L_3510b07:
    R(4) -= 8; STS64(R(4), 0x3510b0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b19;
L_3510b19:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510b27;
L_3510b27:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+R(1)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b38;
L_3510b38:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b45;
L_3510b45:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510b51;
L_3510b51:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(6));
    goto L_3510c4d;
L_3510b5e:
    R(4) -= 8; STS64(R(4), 0x3510b63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b70;
L_3510b70:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510b7e;
L_3510b7e:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(2)+R(1)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b8f;
L_3510b8f:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510b9c;
L_3510b9c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510ba8;
L_3510ba8:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(6));
    goto L_3510c4d;
L_3510bb5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510c4a; }
    goto L_3510bbe;
L_3510bbe:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510bcb;
L_3510bcb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510bd9;
L_3510bd9:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510be9;
L_3510be9:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510bf6;
L_3510bf6:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510c02;
L_3510c02:
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(1)+R(0)*8+0x30ull), (uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(0) = LD64((R(13)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x3510c26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(13)+0x20ull));
    R(8) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x3510c45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_3510c4d;
L_3510c4a:
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(6));
    goto L_3510c4d;
L_3510c4d:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510c5a;
L_3510c5a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510c68;
L_3510c68:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510c78;
L_3510c78:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510c85;
L_3510c85:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510c91;
L_3510c91:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510ca6;
L_3510ca6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510cb4;
L_3510cb4:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510cc4;
L_3510cc4:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510cd1;
L_3510cd1:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510cdd;
L_3510cdd:
    R(0) = (R(2)+R(2)*4);
    R(5) = (uint32_t)(0x1ull);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510e97; }
    goto L_3510cf2;
L_3510cf2:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510cff;
L_3510cff:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510d0d;
L_3510d0d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510d1d;
L_3510d1d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510d2a;
L_3510d2a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510d36;
L_3510d36:
    R(8) = LD64((R(3)+0x10ull));
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510d51;
L_3510d51:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510d61;
L_3510d61:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510d6e;
L_3510d6e:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510d7a;
L_3510d7a:
    R(0) = (R(2)+R(2)*4);
    R(15) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510daf;
L_3510daf:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510dbf;
L_3510dbf:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510dcc;
L_3510dcc:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510dd9;
L_3510dd9:
    R(0) = (R(2)+R(2)*4);
    R(14) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(0) = (R(1)+R(1)*4);
    { uint64_t a_ = LD32((R(2)+R(0)*8+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3510e05; }
    goto L_3510e00;
L_3510e00:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3510e40;
L_3510e05:
    R(0) = LD64((R(13)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x3510e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(13)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x3510e3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3510e40;
L_3510e40:
    R(2) = LD64((R(3)+0x10ull));
    R(10) = (uint32_t)((R(14)+R(15)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510e51;
L_3510e51:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510e5f;
L_3510e5f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(2)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510e70;
L_3510e70:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510e7d;
L_3510e7d:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510e8b;
L_3510e8b:
    R(1) = (uint32_t)((R(10)+R(9)));
    R(0) = (R(8)+R(8)*4);
    ST32((R(2)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_3510e97;
L_3510e97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511029; }
    goto L_3510e9f;
L_3510e9f:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510eac;
L_3510eac:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510eba;
L_3510eba:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510eca;
L_3510eca:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510ed7;
L_3510ed7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510ee3;
L_3510ee3:
    R(8) = LD64((R(3)+0x10ull));
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510efe;
L_3510efe:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510f0e;
L_3510f0e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510f1b;
L_3510f1b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510f27;
L_3510f27:
    R(0) = (R(2)+R(2)*4);
    R(14) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510f5c;
L_3510f5c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510f6c;
L_3510f6c:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510f79;
L_3510f79:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510f86;
L_3510f86:
    R(0) = (R(2)+R(2)*4);
    R(7) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (R(1)+R(1)*4);
    { uint64_t a_ = LD32((R(2)+R(0)*8+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3510fe6; }
    goto L_3510fac;
L_3510fac:
    R(0) = LD64((R(13)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x3510fc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(13)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x3510fe4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3510fe6;
L_3510fe6:
    R(2) = LD64((R(3)+0x10ull));
    R(9) = (uint32_t)((R(7)+R(14)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3510ff3;
L_3510ff3:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_3510ffd;
L_3510ffd:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(2)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_351100a;
L_351100a:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511049; }
    goto L_3511013;
L_3511013:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351104f; }
    goto L_351101d;
L_351101d:
    R(1) = (uint32_t)((R(9)+R(5)));
    R(0) = (R(8)+R(8)*4);
    ST32((R(2)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_3511029;
L_3511029:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3511049:
    R(4) -= 8; STS64(R(4), 0x351104eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351104eull, "int3"); return;
L_351104f:
    R(4) -= 8; STS64(R(4), 0x3511054ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3511054ull, "int3"); return;
}

void F_3511060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_3511060:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    STS64((R(5)+0x40ull), R(3));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(5)+0x60ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0x48ull), R(6));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x58ull), R(7));
    R(7) = R(1);
    R(0) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(10)+0xa0ull));
    R(10) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(10)+0xfull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_35110bb; }
    goto L_35110b1;
L_35110b1:
    R(0) = 0xffffffffffffff0ull;
    goto L_35110bb;
L_35110bb:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x35110c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(15) = (R(4)+0x30ull);
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35110f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511125ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3511146ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511171ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35111c0; }
    goto L_3511175;
L_3511175:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35111a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35111c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35111c0;
L_35111c0:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35111ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351120cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511238ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511332; }
    goto L_3511240;
L_3511240:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351126cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(1) = LD64((R(0)+0xb8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    if (CC_E(&F)) { goto L_35112fd; }
    goto L_35112c8;
L_35112c8:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35112caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(9)+0xd8ull));
    R(10) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35112f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3511413;
L_35112fd:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35112ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x100ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(9)+0x100ull));
    R(10) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351132dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3511413;
L_3511332:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511410; }
    goto L_351133b;
L_351133b:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351135bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5));
    R(8) = R(7);
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0x8ull), R(15));
    STS64((R(4)+0x20ull), R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x50ull);
    STS64((R(5)), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35113a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35113c2; }
    goto L_35113bf;
L_35113bf:
    R(15) = LD64((R(15)));
    goto L_35113c2;
L_35113c2:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5));
    R(8) = R(7);
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x8ull), R(15));
    STS64((R(4)+0x20ull), R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x50ull);
    STS64((R(5)), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351140bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_3511413;
L_3511410:
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(6));
    goto L_3511413;
L_3511413:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x100ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe0ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35115d1; }
    goto L_3511461;
L_3511461:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351148dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35114b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35114e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351154a; }
    goto L_3511545;
L_3511545:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_35115a1;
L_351154a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35115a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35115a1;
L_35115a1:
    R(8) = (uint32_t)(LDS32((R(5)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511759; }
    goto L_35115b1;
L_35115b1:
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35115d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35115d1;
L_35115d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351173c; }
    goto L_35115d9;
L_35115d9:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351162full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351165dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511688ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35116b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511713; }
    goto L_35116ba;
L_35116ba:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35116e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511710ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3511713;
L_3511713:
    R(0) = (uint32_t)((R(14)+R(13)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511759; }
    goto L_351171c;
L_351171c:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((R(0)+R(15)));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351173cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_351173c;
L_351173c:
    R(3) = LDS64((R(5)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = LDS64((R(5)+0x48ull));
    R(7) = LDS64((R(5)+0x58ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3511759:
    R(4) -= 8; STS64(R(4), 0x351175eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351175eull, "int3"); return;
}

void F_3511760(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_3511760:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x10ull));
    R(10) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35117d3; }
    goto L_3511770;
L_3511770:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35117d9; }
    goto L_351177b;
L_351177b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(9)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35117d3; }
    goto L_3511787;
L_3511787:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35117d3; }
    goto L_3511790;
L_3511790:
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x38ull));
    R(9) = LD64((R(0)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35117d9; }
    goto L_35117af;
L_35117af:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x104ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+0x20ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x35117ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275ede0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_35117d3:
    R(4) -= 8; STS64(R(4), 0x35117d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x35117d8ull, "int3"); return;
L_35117d9:
    R(4) -= 8; STS64(R(4), 0x35117deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x35117deull, "int3"); return;
}

void F_35117e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_35117e0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511827; }
    goto L_35117f0;
L_35117f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351182d; }
    goto L_35117fc;
L_35117fc:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511827; }
    goto L_3511808;
L_3511808:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511827; }
    goto L_3511811;
L_3511811:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351182d; }
    goto L_351181a;
L_351181a:
    R(0) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(2)+R(0)*8+0x24ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_3511827:
    R(4) -= 8; STS64(R(4), 0x351182cull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x351182cull, "int3"); return;
L_351182d:
    R(4) -= 8; STS64(R(4), 0x3511832ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3511832ull, "int3"); return;
}

void F_3511840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_3511840:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x18ull));
    R(6) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35118e7; }
    goto L_3511862;
L_3511862:
    R(0) = LD64((R(8)+0x20ull));
    R(1) = R(7);
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x58ull));
    R(2) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351187dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35118e7; }
    goto L_3511882;
L_3511882:
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35118ed; }
    goto L_3511890;
L_3511890:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(14));
    R(14) = (R(3)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    R(3) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x58ull));
    R(2) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x35118baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8000001full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_35118c8; }
    goto L_35118c1;
L_35118c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_35118c8;
L_35118c8:
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(14) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_35118e7:
    R(4) -= 8; STS64(R(4), 0x35118ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x35118ecull, "int3"); return;
L_35118ed:
    R(4) -= 8; STS64(R(4), 0x35118f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x35118f2ull, "int3"); return;
}

void F_3511900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_3511900:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x18ull));
    R(6) = R(8);
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35119a7; }
    goto L_3511922;
L_3511922:
    R(0) = LD64((R(8)+0x20ull));
    R(1) = R(7);
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x58ull));
    R(2) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351193dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35119a7; }
    goto L_3511942;
L_3511942:
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35119ad; }
    goto L_3511950;
L_3511950:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = R(7);
    STS64((R(4)+0x30ull), R(14));
    R(14) = (R(3)+R(0)*4);
    R(0) = LD64((R(6)+0x20ull));
    R(3) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x58ull));
    R(2) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x351197aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8000001full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_3511988; }
    goto L_3511981;
L_3511981:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_3511988;
L_3511988:
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(3); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(3) = (uint32_t)(v_ | (1ull << n_));
    }
    ST32((R(14)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(14) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
L_35119a7:
    R(4) -= 8; STS64(R(4), 0x35119acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x35119acull, "int3"); return;
L_35119ad:
    R(4) -= 8; STS64(R(4), 0x35119b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_trap(c, 0x35119b2ull, "int3"); return;
}

void F_35119c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_35119c0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511a40; }
    goto L_35119d0;
L_35119d0:
    R(11) = (uint32_t)(LD32((R(11)+0x18ull)));
    R(10) = LD64((R(1)+0x10ull));
    goto L_35119e0;
L_35119e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511a3a; }
    goto L_35119eb;
L_35119eb:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(10)+R(1)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511a40; }
    goto L_35119f8;
L_35119f8:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511a40; }
    goto L_3511a01;
L_3511a01:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511a3a; }
    goto L_3511a0a;
L_3511a0a:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_E(&F)) { goto L_3511a35; }
    goto L_3511a18;
L_3511a18:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(8) = LD64((R(10)+R(0)*8+0x20ull));
    R(2) = (R(1)+R(1)*4);
    R(0) = LD64((R(8)+0x10ull));
    R(9) = (uint32_t)(LD32((R(0)+R(2)*8+0x24ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x3511a33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_35119e0;
L_3511a35:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_3511a3a:
    R(4) -= 8; STS64(R(4), 0x3511a3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x3511a3full, "int3"); return;
L_3511a40:
    R(4) -= 8; STS64(R(4), 0x3511a45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_trap(c, 0x3511a45ull, "int3"); return;
}

void F_3511a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_3511a50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x20ull));
    R(7) = R(8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(8)+0xd0ull));
    R(8) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511a82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511ad6; }
    goto L_3511a86;
L_3511a86:
    goto L_3511a90;
L_3511a90:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(6);
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(8)+0xd0ull));
    R(8) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(8)+0xd0ull));
    R(8) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511ad2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x3511ad4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_3511a90; }
    goto L_3511ad6;
L_3511ad6:
    R(6) = LDS64((R(4)+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_3511af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_3511af0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511b37; }
    goto L_3511b00;
L_3511b00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511b3d; }
    goto L_3511b0c;
L_3511b0c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511b37; }
    goto L_3511b18;
L_3511b18:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511b37; }
    goto L_3511b21;
L_3511b21:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511b3d; }
    goto L_3511b2a;
L_3511b2a:
    R(0) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(2)+R(0)*8+0x30ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_3511b37:
    R(4) -= 8; STS64(R(4), 0x3511b3cull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3511b3cull, "int3"); return;
L_3511b3d:
    R(4) -= 8; STS64(R(4), 0x3511b42ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3511b42ull, "int3"); return;
}

void F_3511b50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_3511b50:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x10ull));
    R(10) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511bc6; }
    goto L_3511b60;
L_3511b60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511bcc; }
    goto L_3511b6b;
L_3511b6b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(9)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511bc6; }
    goto L_3511b77;
L_3511b77:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511bc6; }
    goto L_3511b80;
L_3511b80:
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x38ull));
    R(9) = LD64((R(0)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511bcc; }
    goto L_3511b9f;
L_3511b9f:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x104ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+0x80ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x3511bbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275ede0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_3511bc6:
    R(4) -= 8; STS64(R(4), 0x3511bcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x3511bcbull, "int3"); return;
L_3511bcc:
    R(4) -= 8; STS64(R(4), 0x3511bd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x3511bd1ull, "int3"); return;
}

void F_3511be0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_3511be0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x10ull));
    R(10) = R(8);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511c53; }
    goto L_3511bf0;
L_3511bf0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511c59; }
    goto L_3511bfb;
L_3511bfb:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(9)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511c53; }
    goto L_3511c07;
L_3511c07:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511c53; }
    goto L_3511c10;
L_3511c10:
    R(0) = LD64((R(10)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x38ull));
    R(9) = LD64((R(0)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511c59; }
    goto L_3511c2f;
L_3511c2f:
    R(0) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x104ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(2) = (R(9)+0x60ull);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x3511c4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275ede0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_3511c53:
    R(4) -= 8; STS64(R(4), 0x3511c58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x3511c58ull, "int3"); return;
L_3511c59:
    R(4) -= 8; STS64(R(4), 0x3511c5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x3511c5eull, "int3"); return;
}

void F_3511c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_3511c60:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511ca7; }
    goto L_3511c70;
L_3511c70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511cad; }
    goto L_3511c7c;
L_3511c7c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511ca7; }
    goto L_3511c88;
L_3511c88:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511ca7; }
    goto L_3511c91;
L_3511c91:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_3511cad; }
    goto L_3511c9a;
L_3511c9a:
    R(0) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(2)+R(0)*8+0x2cull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_3511ca7:
    R(4) -= 8; STS64(R(4), 0x3511cacull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3511cacull, "int3"); return;
L_3511cad:
    R(4) -= 8; STS64(R(4), 0x3511cb2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x3511cb2ull, "int3"); return;
}

void F_3511cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_3511cc0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3511cf4; }
    goto L_3511ce8;
L_3511ce8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3511cf4; }
    goto L_3511ced;
L_3511ced:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_351285c;
L_3511cf4:
    STS64((R(4)+0x50ull), R(12));
    R(12) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS64((R(4)+0x58ull), R(14));
    goto L_3511d03;
L_3511d03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3511d0d; }
    goto L_3511d08;
L_3511d08:
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    goto L_3511d10;
L_3511d0d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_3511d10;
L_3511d10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351282d; }
    goto L_3511d18;
L_3511d18:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511d43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351282d; }
    goto L_3511d4c;
L_3511d4c:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511ee3; }
    goto L_3511d66;
L_3511d66:
    R(0) = LD64((R(1)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(1) = R(7);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511d7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3511f04; }
    goto L_3511db2;
L_3511db2:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511dddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511e0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351243a; }
    goto L_3511e13;
L_3511e13:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511e36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = LD64((R(9)+0x148ull));
    R(1) = LD64((R(0)+0x148ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511e66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3511e9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35123f3; }
    goto L_3511eba;
L_3511eba:
    R(0) = LD64((R(1)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xd0ull));
    R(1) = R(7);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511ed3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351286f; }
    goto L_3511ede;
L_3511ede:
    goto L_351243a;
L_3511ee3:
    R(0) = LD64((R(1)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xd0ull));
    R(1) = R(7);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511efcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3511efeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3511db2; }
    goto L_3511f04;
L_3511f04:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3511f37; }
    goto L_3511f1d;
L_3511f1d:
    R(1) = LD64((R(0)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xa8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511f35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3511f7a;
L_3511f37:
    R(1) = LD64((R(0)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511f4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511f7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3511f7a;
L_3511f7a:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3512887; }
    goto L_3511f85;
L_3511f85:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3511fb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35120ae; }
    goto L_3511fb9;
L_3511fb9:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511fdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3511ffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512032ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512068; }
    goto L_351204e;
L_351204e:
    R(1) = LD64((R(0)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xa8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512066ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35120ab;
L_3512068:
    R(1) = LD64((R(0)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512080ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35120abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35120ab;
L_35120ab:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_35120ae;
L_35120ae:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35120daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512105ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351216a; }
    goto L_351210a;
L_351210a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512136ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512161ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35124f6; }
    goto L_351216a;
L_351216a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512196ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35121c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35122ec; }
    goto L_35121ca;
L_35121ca:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35121f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512270ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35122a6; }
    goto L_351228c;
L_351228c:
    R(1) = LD64((R(0)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xa8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35122a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35122e9;
L_35122a6:
    R(1) = LD64((R(0)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35122beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35122e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35122e9;
L_35122e9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_35122ec;
L_35122ec:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351235aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512386ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35123a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35123e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35127f9; }
    goto L_35123eb;
L_35123eb:
    R(6) = (uint32_t)(LD32((R(7)+0x28ull)));
    goto L_35127fb;
L_35123f3:
    R(0) = LD64((R(1)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(1) = R(7);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351240cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_351243a;
L_351243a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512491ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351254a; }
    goto L_351249a;
L_351249a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35124c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35124f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351254a; }
    goto L_35124f6;
L_35124f6:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512543ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3512545ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3511d03;
L_351254a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512576ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35125a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35126cc; }
    goto L_35125aa;
L_35125aa:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35125d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35125f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512619ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512686; }
    goto L_351266c;
L_351266c:
    R(1) = LD64((R(0)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xd0ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3512684ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35126c9;
L_3512686:
    R(1) = LD64((R(0)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351269eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35126c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_35126c9;
L_35126c9:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_35126cc;
L_35126cc:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(0) = R(1);
    R(0) = LD64((R(1)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0x140ull));
    R(1) = LD64((R(0)+0x140ull));
    R(0) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35126f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(9)+0x148ull));
    R(10) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512728ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0x148ull));
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3512759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512785ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(9)+0x148ull));
    R(10) = LD64((R(1)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35127b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(7);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35127edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35127f9; }
    goto L_35127f4;
L_35127f4:
    R(6) = (uint32_t)(LD32((R(7)+0x28ull)));
    goto L_35127fb;
L_35127f9:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_35127fb;
L_35127fb:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3512826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3512828ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3511d03;
L_351282d:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(7);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351284full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(14) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = LDS64((R(4)+0x50ull));
    goto L_351285c;
L_351285c:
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_351286f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xbull);
    R(4) -= 8; STS64(R(4), 0x351287bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3512886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3512886ull, "int3"); return;
L_3512887:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xeull);
    R(4) -= 8; STS64(R(4), 0x3512893ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x351289eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351289eull, "int3"); return;
}

void F_35128a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_35128a0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x78ull));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35128d4; }
    goto L_35128c8;
L_35128c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35128d4; }
    goto L_35128cd;
L_35128cd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_3513154;
L_35128d4:
    STS64((R(4)+0x50ull), R(12));
    R(12) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS64((R(4)+0x58ull), R(14));
    goto L_35128e3;
L_35128e3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35128ed; }
    goto L_35128e8;
L_35128e8:
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_35128f0;
L_35128ed:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_35128f0;
L_35128f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351310b; }
    goto L_35128f8;
L_35128f8:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_3512905;
L_3512905:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351319d; }
    goto L_3512913;
L_3512913:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_3512923;
L_3512923:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_3512930;
L_3512930:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351319d; }
    goto L_351293c;
L_351293c:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351310b; }
    goto L_351294b;
L_351294b:
    R(8) = LD64((R(7)+0x20ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3512a77; }
    goto L_3512961;
L_3512961:
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x351296full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x351298bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3512a8d; }
    goto L_3512993;
L_3512993:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35129afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x35129ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512e41; }
    goto L_35129d6;
L_35129d6:
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x35129f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LD64((R(7)+0x20ull));
    R(9) = LD64((R(9)+0xc0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512a18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3512a40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3518740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(0) = LD64((R(7)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512e14; }
    goto L_3512a59;
L_3512a59:
    R(8) = LD64((R(8)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x3512a67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351316d; }
    goto L_3512a72;
L_3512a72:
    goto L_3512e41;
L_3512a77:
    R(8) = LD64((R(8)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x3512a85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3512a87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3512993; }
    goto L_3512a8d;
L_3512a8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512a95; }
    goto L_3512a91;
L_3512a91:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3512ab1;
L_3512a95:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3512ab1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3512ab1;
L_3512ab1:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512acdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513185; }
    goto L_3512ad8;
L_3512ad8:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512af5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512bad; }
    goto L_3512afd;
L_3512afd:
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512b20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512b3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3512b67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3510810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512b72; }
    goto L_3512b6e;
L_3512b6e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3512b8e;
L_3512b72:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3512b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3512b8e;
L_3512b8e:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512baaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3512bad;
L_3512bad:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3512bcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512be6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512c2d; }
    goto L_3512beb;
L_3512beb:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512c08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512c24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3512ec1; }
    goto L_3512c2d;
L_3512c2d:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512c4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512c66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512d3c; }
    goto L_3512c6f;
L_3512c6f:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3512c8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512caeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512cceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3512cf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3518740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512d01; }
    goto L_3512cfd;
L_3512cfd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3512d1d;
L_3512d01:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3512d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3512d1d;
L_3512d1d:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512d39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3512d3c;
L_3512d3c:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512d78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512d9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3512e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3510810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35130e6; }
    goto L_3512e0c;
L_3512e0c:
    R(6) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_35130e8;
L_3512e14:
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x3512e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3512e3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3512e41;
L_3512e41:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512e7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512f06; }
    goto L_3512e83;
L_3512e83:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3512ea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512ebcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512f06; }
    goto L_3512ec1;
L_3512ec1:
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3512effull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3512f01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_35128e3;
L_3512f06:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3512f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3512f3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3513015; }
    goto L_3512f48;
L_3512f48:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3512f65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512f87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3512fa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3512fcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3510810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3512fda; }
    goto L_3512fd6;
L_3512fd6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3512ff6;
L_3512fda:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3512ff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3512ff6;
L_3512ff6:
    R(1) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3513012ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3513015;
L_3513015:
    R(8) = LD64((R(7)+0x20ull));
    R(8) = LD64((R(8)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3513031ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3513051ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3513073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3513090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x20ull));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x35130b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(7)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x35130daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_3518740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35130e6; }
    goto L_35130e1;
L_35130e1:
    R(6) = (uint32_t)(LD32((R(3)+0x28ull)));
    goto L_35130e8;
L_35130e6:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_35130e8;
L_35130e8:
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3513104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3513106ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_35128e3;
L_351310b:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_3513114;
L_3513114:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351319d; }
    goto L_351311e;
L_351311e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_351312a;
L_351312a:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513167; }
    goto L_3513133;
L_3513133:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_351319d; }
    goto L_351313b;
L_351313b:
    R(14) = LDS64((R(4)+0x58ull));
    R(0) = (R(2)+R(2)*4);
    R(12) = LDS64((R(4)+0x50ull));
    ST32((R(1)+R(0)*8+0x40ull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_3513154;
L_3513154:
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3513167:
    R(4) -= 8; STS64(R(4), 0x351316cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351316cull, "int3"); return;
L_351316d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xbull);
    R(4) -= 8; STS64(R(4), 0x3513179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3513184ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3513184ull, "int3"); return;
L_3513185:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xeull);
    R(4) -= 8; STS64(R(4), 0x3513191ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(7);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x351319cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351319cull, "int3"); return;
L_351319d:
    R(4) -= 8; STS64(R(4), 0x35131a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35131a2ull, "int3"); return;
}

void F_35131b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_35131b0:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LDS64((R(4)+0x90ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = R(1);
    R(0) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x35131ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(7);
    R(0) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    if (CC_NE(&F)) { goto L_3514423; }
    goto L_3513209;
L_3513209:
    STS8((R(4)+0x80ull), 0x0ull);
    { uint64_t a_ = LD32((R(7)+0x38ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x351321full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513242; }
    goto L_3513223;
L_3513223:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x351323full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3513242;
L_3513242:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x351325eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x351327aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35132c2; }
    goto L_351327f;
L_351327f:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x351329bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x35132b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351447c; }
    goto L_35132c0;
L_35132c0:
    goto L_35132ca;
L_35132c2:
    STS8((R(4)+0x80ull), 0x1ull);
    goto L_35132ca;
L_35132ca:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x70ull), R(13));
    R(1) = R(7);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(15));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35132f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351333a; }
    goto L_35132f9;
L_35132f9:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3513315ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351333a; }
    goto L_3513319;
L_3513319:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc0ull));
    R(4) -= 8; STS64(R(4), 0x3513335ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_351a660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_351333d;
L_351333a:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_351333d;
L_351333d:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x351335aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351337d; }
    goto L_351336f;
L_351336f:
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x351337bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513389;
L_351337d:
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3513389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513389;
L_3513389:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x35133b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35133d8; }
    goto L_35133b8;
L_35133b8:
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x35133d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_35133d8;
L_35133d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351342f; }
    goto L_35133dd;
L_35133dd:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35133faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513421; }
    goto L_3513413;
L_3513413:
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x351341full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_351343d;
L_3513421:
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x351342dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_351343d;
L_351342f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513439; }
    goto L_3513434;
L_3513434:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_351343d;
L_3513439:
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(14));
    goto L_351343d;
L_351343d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35134ba; }
    goto L_3513442;
L_3513442:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x351345full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x351347eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x351349bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0x35134baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_35134ba;
L_35134ba:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x35134d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513544; }
    goto L_35134da;
L_35134da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35134e9; }
    goto L_35134df;
L_35134df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514494; }
    goto L_35134e7;
L_35134e7:
    goto L_3513544;
L_35134e9:
    R(0) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0x3513508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x3513525ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x3513544ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513544;
L_3513544:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35135c1; }
    goto L_351354c;
L_351354c:
    goto L_3513550;
L_3513550:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x180ull));
    R(4) -= 8; STS64(R(4), 0x351356dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3518240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351357a;
L_351357a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513589;
L_3513589:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513599;
L_3513599:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35135a6;
L_35135a6:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35135b3;
L_35135b3:
    R(0) = (R(2)+R(2)*4);
    R(14) = (uint32_t)(LD32((R(1)+R(0)*8+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x35135bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3513550; }
    goto L_35135c1;
L_35135c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351368e; }
    goto L_35135ca;
L_35135ca:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351368e; }
    goto L_35135d4;
L_35135d4:
    R(1) = LD64((R(7)+0x10ull));
    goto L_35135e0;
L_35135e0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35135e9;
L_35135e9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35135f7;
L_35135f7:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513607;
L_3513607:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513614;
L_3513614:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513622;
L_3513622:
    R(0) = (R(8)+R(8)*4);
    R(1) = (uint32_t)(LD32((R(9)+R(0)*8+0x34ull)));
    R(0) = (R(8)+R(8)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(9)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513643;
L_3513643:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513651;
L_3513651:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513661;
L_3513661:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351366e;
L_351366e:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351367b;
L_351367b:
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(8)+R(0)*8+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3513686ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_35135e0; }
    goto L_351368c;
L_351368c:
    goto L_351369b;
L_351368e:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351369b;
L_351369b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35136aa;
L_35136aa:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35136ba;
L_35136ba:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35136c7;
L_35136c7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35136d4;
L_35136d4:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x40ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351371a; }
    goto L_35136df;
L_35136df:
    R(0) = LD64((R(5)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x190ull));
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x3513717ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_35128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_351371a;
L_351371a:
    { uint64_t a_ = LDS8((R(4)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351381c; }
    goto L_3513728;
L_3513728:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513735;
L_3513735:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513743;
L_3513743:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513753;
L_3513753:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513760;
L_3513760:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351376c;
L_351376c:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513d90; }
    goto L_351377b;
L_351377b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351378d; }
    goto L_3513780;
L_3513780:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35144ac; }
    goto L_3513788;
L_3513788:
    goto L_3513d90;
L_351378d:
    R(0) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0x35137acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35137b9;
L_35137b9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35137c8;
L_35137c8:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35137d8;
L_35137d8:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35137e5;
L_35137e5:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35137f2;
L_35137f2:
    R(0) = LD64((R(5)+0x20ull));
    R(8) = (R(2)+R(2)*4);
    R(8) = LD64((R(1)+R(8)*8+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x3513817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513d90;
L_351381c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144c4; }
    goto L_3513824;
L_3513824:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513831;
L_3513831:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351383f;
L_351383f:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351384f;
L_351384f:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351385c;
L_351385c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513868;
L_3513868:
    R(8) = LD64((R(7)+0x10ull));
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x30ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513883;
L_3513883:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513893;
L_3513893:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35138a0;
L_35138a0:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35138ac;
L_35138ac:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x34ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35144c4; }
    goto L_35138bb;
L_35138bb:
    { uint64_t a_ = LD32((R(7)+0x34ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(7)+0x34ull), r_);
    }
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35138ca;
L_35138ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35138d8;
L_35138d8:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(14) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35138e8;
L_35138e8:
    R(14) = LD64((R(14)+0x10ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35138f5;
L_35138f5:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(14)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513902;
L_3513902:
    R(0) = (R(1)+R(1)*4);
    R(1) = R(8);
    R(14) = (uint32_t)(LD32((R(14)+R(0)*8+0x30ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(0) = (R(1)+R(1)*4);
    R(1) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)(LD32((R(2)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351393d;
L_351393d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351394d;
L_351394d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351395a;
L_351395a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513967;
L_3513967:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351397d;
L_351397d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351398b;
L_351398b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351399b;
L_351399b:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35139a8;
L_35139a8:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35139b4;
L_35139b4:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35139d0;
L_35139d0:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35139e0;
L_35139e0:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35139ed;
L_35139ed:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35139fa;
L_35139fa:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513a10;
L_3513a10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513a1e;
L_3513a1e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513a2e;
L_3513a2e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513a3b;
L_3513a3b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513a47;
L_3513a47:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513a63;
L_3513a63:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513a73;
L_3513a73:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513a80;
L_3513a80:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513a8d;
L_3513a8d:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513aa3;
L_3513aa3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513ab1;
L_3513ab1:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ac1;
L_3513ac1:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ace;
L_3513ace:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513ada;
L_3513ada:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x40ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513af6;
L_3513af6:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513b06;
L_3513b06:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513b13;
L_3513b13:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513b20;
L_3513b20:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x40ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513b36;
L_3513b36:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513b44;
L_3513b44:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513b54;
L_3513b54:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513b61;
L_3513b61:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513b6d;
L_3513b6d:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513c55; }
    goto L_3513b7c;
L_3513b7c:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3513b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x3513bb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3513bd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3513bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513c31; }
    goto L_3513c0b;
L_3513c0b:
    R(4) -= 8; STS64(R(4), 0x3513c10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x3513c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513c55;
L_3513c31:
    R(4) -= 8; STS64(R(4), 0x3513c36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x3513c55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513c55;
L_3513c55:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513c62;
L_3513c62:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513c70;
L_3513c70:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513c80;
L_3513c80:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513c8d;
L_3513c8d:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513c99;
L_3513c99:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513cdf; }
    goto L_3513ca4;
L_3513ca4:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3513cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x3513cdfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513cdf;
L_3513cdf:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513cec;
L_3513cec:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513cfa;
L_3513cfa:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513d0a;
L_3513d0a:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513d17;
L_3513d17:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513d23;
L_3513d23:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3513d69; }
    goto L_3513d2e;
L_3513d2e:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3513d4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x3513d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3513d69;
L_3513d69:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3513d72; }
    goto L_3513d6e;
L_3513d6e:
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(14));
    goto L_3513d72;
L_3513d72:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x198ull));
    R(4) -= 8; STS64(R(4), 0x3513d8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_350dec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_3513d90;
L_3513d90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35143e8; }
    goto L_3513d99;
L_3513d99:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513da6;
L_3513da6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513db4;
L_3513db4:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513dc4;
L_3513dc4:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513dd1;
L_3513dd1:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513ddd;
L_3513ddd:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513df9;
L_3513df9:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e09;
L_3513e09:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e16;
L_3513e16:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513e23;
L_3513e23:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e39;
L_3513e39:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513e47;
L_3513e47:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e57;
L_3513e57:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e64;
L_3513e64:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513e70;
L_3513e70:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513e8c;
L_3513e8c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513e9c;
L_3513e9c:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ea9;
L_3513ea9:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513eb6;
L_3513eb6:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ecc;
L_3513ecc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513eda;
L_3513eda:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513eea;
L_3513eea:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ef7;
L_3513ef7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513f03;
L_3513f03:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x40ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513f1f;
L_3513f1f:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513f2f;
L_3513f2f:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513f3c;
L_3513f3c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513f49;
L_3513f49:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x40ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513f5f;
L_3513f5f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513f6d;
L_3513f6d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513f7d;
L_3513f7d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513f8a;
L_3513f8a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513f96;
L_3513f96:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x34ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513fb2;
L_3513fb2:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513fc2;
L_3513fc2:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513fcf;
L_3513fcf:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3513fdc;
L_3513fdc:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3513ff2;
L_3513ff2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514000;
L_3514000:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514010;
L_3514010:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351401d;
L_351401d:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351402b;
L_351402b:
    R(0) = (R(8)+R(8)*4);
    { uint64_t a_ = LD32((R(2)+R(0)*8+0x2cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514080; }
    goto L_3514036;
L_3514036:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514045;
L_3514045:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514055;
L_3514055:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514062;
L_3514062:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351406f;
L_351406f:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), 0x0ull);
    goto L_3514202;
L_3514080:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351408e;
L_351408e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351409e;
L_351409e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35140ab;
L_35140ab:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35140b7;
L_35140b7:
    R(0) = (R(2)+R(2)*4);
    R(8) = (uint32_t)(LD32((R(1)+R(0)*8+0x2cull)));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35140cd;
L_35140cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35140dc;
L_35140dc:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35140ec;
L_35140ec:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35140f9;
L_35140f9:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514106;
L_3514106:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351411c;
L_351411c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351412a;
L_351412a:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351413a;
L_351413a:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514147;
L_3514147:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514153;
L_3514153:
    R(8) = LD64((R(7)+0x10ull));
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351416e;
L_351416e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351417e;
L_351417e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351418b;
L_351418b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514197;
L_3514197:
    R(0) = LD64((R(5)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x24ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(8)+0xb8ull));
    R(1) = R(7);
    if (CC_E(&F)) { goto L_35141de; }
    goto L_35141b8;
L_35141b8:
    R(4) -= 8; STS64(R(4), 0x35141bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x35141dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3514202;
L_35141de:
    R(4) -= 8; STS64(R(4), 0x35141e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x3514202ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_3514202;
L_3514202:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351420f;
L_351420f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351421d;
L_351421d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351422d;
L_351422d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351423a;
L_351423a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514246;
L_3514246:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35142b8; }
    goto L_3514251;
L_3514251:
    R(1) = LD64((R(7)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514285;
L_3514285:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514295;
L_3514295:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35142a2;
L_35142a2:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35142af;
L_35142af:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_35142b8;
L_35142b8:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35142c5;
L_35142c5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35142d3;
L_35142d3:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35142e3;
L_35142e3:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35142f0;
L_35142f0:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35142fc;
L_35142fc:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351436e; }
    goto L_3514307;
L_3514307:
    R(1) = LD64((R(7)+0x10ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = LD64((R(7)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    R(2) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    R(0) = (R(1)+R(1)*4);
    R(9) = (uint32_t)(LD32((R(2)+R(0)*8+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_351433b;
L_351433b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_351434b;
L_351434b:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514358;
L_3514358:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514365;
L_3514365:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(15));
    goto L_351436e;
L_351436e:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514377; }
    goto L_3514373;
L_3514373:
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(15));
    goto L_3514377;
L_3514377:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35143e8; }
    goto L_351437b;
L_351437b:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_3514388;
L_3514388:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_3514396;
L_3514396:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35143a6;
L_35143a6:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35144e2; }
    goto L_35143b3;
L_35143b3:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35144dc; }
    goto L_35143bf;
L_35143bf:
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = LD32((R(1)+R(0)*8+0x30ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35143e8; }
    goto L_35143c9;
L_35143c9:
    R(0) = LD64((R(5)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0x35143e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_35143e8;
L_35143e8:
    R(0) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x198ull));
    R(4) -= 8; STS64(R(4), 0x3514404ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_350dec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(7)+0x2cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x2cull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(14) = LDS64((R(4)+0x38ull));
    R(13) = LDS64((R(4)+0x70ull));
    R(15) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3514423:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x351442aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(7);
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x3514448ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(5)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x178ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x90ull), R(1));
    R(1) = R(7);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3514477ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_35131b0;
L_351447c:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x3514488ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3514493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3514493ull, "int3"); return;
L_3514494:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x35144a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x35144abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35144abull, "int3"); return;
L_35144ac:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xaull);
    R(4) -= 8; STS64(R(4), 0x35144b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x35144c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35144c3ull, "int3"); return;
L_35144c4:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x35144d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(5);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x35144dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35144dbull, "int3"); return;
L_35144dc:
    R(4) -= 8; STS64(R(4), 0x35144e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35144e1ull, "int3"); return;
L_35144e2:
    R(4) -= 8; STS64(R(4), 0x35144e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35144e7ull, "int3"); return;
}

void F_35144f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_35144f0:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    STS64((R(5)+0x60ull), R(3));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(5)+0x80ull));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(0) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(10)+0xa0ull));
    R(10) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(10)+0xfull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_3514550; }
    goto L_3514546;
L_3514546:
    R(0) = 0xffffffffffffff0ull;
    goto L_3514550;
L_3514550:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x3514559ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(13) = (R(4)+0x30ull);
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351458dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    if (CC_NE(&F)) { goto L_35155c8; }
    goto L_35145bb;
L_35145bb:
    STS8((R(5)+0x70ull), 0x0ull);
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(7) = (uint32_t)R(7); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35145ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514601; }
    goto L_35145d0;
L_35145d0:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35145fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    goto L_3514601;
L_3514601:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351462cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35146bd; }
    goto L_351465c;
L_351465c:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35146b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515646; }
    goto L_35146bb;
L_35146bb:
    goto L_35146c1;
L_35146bd:
    STS8((R(5)+0x70ull), 0x1ull);
    goto L_35146c1;
L_35146c1:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35146edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514752; }
    goto L_35146f1;
L_35146f1:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351471dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514752; }
    goto L_3514721;
L_3514721:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351474dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3514755;
L_3514752:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_3514755;
L_3514755:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    if (CC_NE(&F)) { goto L_35147ae; }
    goto L_351479e;
L_351479e:
    R(0) = LD64((R(2)+0xa8ull));
    R(8) = LD64((R(8)+0xa8ull));
    goto L_35147bc;
L_35147ae:
    R(0) = LD64((R(2)+0xd0ull));
    R(8) = LD64((R(8)+0xd0ull));
    goto L_35147bc;
L_35147bc:
    R(9) = LD64((R(0)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35147c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35147f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514831; }
    goto L_3514807;
L_3514807:
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(11) = (uint32_t)(LDS32((R(5))));
    R(0) = (uint32_t)(LDS32((R(5)+0x80ull)));
    goto L_3514831;
L_3514831:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35148bd; }
    goto L_351483a;
L_351483a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514866ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(LDS32((R(5)+0x80ull)));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(0)+0xc0ull));
    if (CC_E(&F)) { goto L_35148a4; }
    goto L_351488b;
L_351488b:
    R(0) = LD64((R(2)+0xd8ull));
    R(9) = LD64((R(9)+0xd8ull));
    R(2) = (uint32_t)(LDS32((R(5))));
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35148a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35148cd;
L_35148a4:
    R(0) = LD64((R(2)+0x100ull));
    R(9) = LD64((R(9)+0x100ull));
    R(2) = (uint32_t)(LDS32((R(5))));
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35148bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35148cd;
L_35148bd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35148ca; }
    goto L_35148c2;
L_35148c2:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    goto L_35148cd;
L_35148ca:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(0));
    goto L_35148cd;
L_35148cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35149d8; }
    goto L_35148d6;
L_35148d6:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    R(8) = R(6);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x18ull), R(13));
    STS64((R(4)+0x20ull), R(13));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x8ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351491full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = R(13);
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514942; }
    goto L_351493e;
L_351493e:
    R(8) = LD64((R(13)));
    goto L_3514942;
L_3514942:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    STS64((R(5)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(8));
    R(8) = R(6);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x8ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351498bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35149b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35149d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35149d8;
L_35149d8:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514af1; }
    goto L_3514a0b;
L_3514a0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514a1e; }
    goto L_3514a10;
L_3514a10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351565e; }
    goto L_3514a19;
L_3514a19:
    goto L_3514af1;
L_3514a1e:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514a3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    R(8) = R(6);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x18ull), R(13));
    STS64((R(4)+0x20ull), R(13));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x8ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514a86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = R(13);
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514aa9; }
    goto L_3514aa5;
L_3514aa5:
    R(8) = LD64((R(13)));
    goto L_3514aa9;
L_3514aa9:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    STS64((R(5)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(8));
    R(8) = R(6);
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x8ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514af1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_3514af1;
L_3514af1:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514b50; }
    goto L_3514afb;
L_3514afb:
    goto L_3514b00;
L_3514b00:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(1)+0x180ull));
    R(1) = R(6);
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514b1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3514b4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3514b00; }
    goto L_3514b50;
L_3514b50:
    R(12) = (uint32_t)(LDS32((R(5)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514bb4; }
    goto L_3514b59;
L_3514b59:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3514bb0; }
    goto L_3514b60;
L_3514b60:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(1)+0x188ull));
    R(1) = R(6);
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514b7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514ba9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3514baeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3514b60; }
    goto L_3514bb0;
L_3514bb0:
    R(12) = (uint32_t)(LDS32((R(5)+0x68ull)));
    goto L_3514bb4;
L_3514bb4:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514be0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514c2b; }
    goto L_3514be5;
L_3514be5:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)(LDS32((R(5))));
    R(8) = (uint32_t)(LDS32((R(5)+0x80ull)));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x190ull));
    R(1) = R(6);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x190ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x78ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514c28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3514c2b;
L_3514c2b:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514d50; }
    goto L_3514c35;
L_3514c35:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514c60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351518e; }
    goto L_3514c68;
L_3514c68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514c7b; }
    goto L_3514c6d;
L_3514c6d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515676; }
    goto L_3514c76;
L_3514c76:
    goto L_351518e;
L_3514c7b:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514c9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    R(8) = R(6);
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x18ull), R(13));
    STS64((R(4)+0x20ull), R(13));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x70ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514ce3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3514d03; }
    goto L_3514cff;
L_3514cff:
    R(13) = LD64((R(13)));
    goto L_3514d03;
L_3514d03:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x10ull);
    R(8) = R(6);
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x18ull), R(13));
    STS64((R(4)+0x20ull), R(13));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x70ull);
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3514d4bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_351518e;
L_3514d50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351568e; }
    goto L_3514d58;
L_3514d58:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514d83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514daeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351568e; }
    goto L_3514db7;
L_3514db7:
    { uint64_t a_ = LD32((R(6)+0x34ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x34ull), r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514de5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514e13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x100ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514e5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514e80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x108ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514eabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514eccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514ef7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514f18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(8)+0xb8ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514f43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515073; }
    goto L_3514f4b;
L_3514f4b:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514f76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3514f97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514fc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3514fedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_3515042; }
    goto L_351501d;
L_351501d:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(9)+0xd8ull));
    R(1) = LD64((R(2)+0xd8ull));
    goto L_3515065;
L_3515042:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515045ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(9)+0x100ull));
    R(1) = LD64((R(2)+0x100ull));
    goto L_3515065;
L_3515065:
    R(10) = LD64((R(1)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515073ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_3515073;
L_3515073:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351509eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35150ed; }
    goto L_35150a2;
L_35150a2:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35150cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35150edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35150ed;
L_35150ed:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515118ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515167; }
    goto L_351511c;
L_351511c:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515147ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515167ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_3515167;
L_3515167:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515170; }
    goto L_351516c;
L_351516c:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(12));
    goto L_3515170;
L_3515170:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(1)+0x198ull));
    R(1) = R(6);
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351518cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_351518e;
L_351518e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35155a3; }
    goto L_3515197;
L_3515197:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35151c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x100ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35151e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515231ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351525dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351527eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x108ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35152aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35152cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35152f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    if (CC_NE(&F)) { goto L_3515330; }
    goto L_351530d;
L_351530d:
    R(9) = LD64((R(0)+0xc0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(9)+0xe0ull));
    R(10) = LD64((R(0)));
    goto L_351544b;
L_3515330:
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351534eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351536full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351539bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35153c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_351541d; }
    goto L_35153f8;
L_35153f8:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35153fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(9)+0xd8ull));
    R(1) = LD64((R(2)+0xd8ull));
    goto L_3515440;
L_351541d:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(9)+0x100ull));
    R(1) = LD64((R(2)+0x100ull));
    goto L_3515440;
L_3515440:
    R(10) = LD64((R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_351544b;
L_351544b:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351544eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351547aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35154ca; }
    goto L_351547e;
L_351547e:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35154aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35154caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35154ca;
L_35154ca:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35154f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515546; }
    goto L_35154fa;
L_35154fa:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515526ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515546ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_3515546;
L_3515546:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515550; }
    goto L_351554c;
L_351554c:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(15));
    goto L_3515550;
L_3515550:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35155a3; }
    goto L_3515554;
L_3515554:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351557full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35155a3; }
    goto L_3515584;
L_3515584:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35155a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_35155a3;
L_35155a3:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(1)+0x198ull));
    R(1) = R(6);
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35155c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = LD32((R(6)+0x2cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x2cull), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_3515632;
L_35155c8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35155ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35155fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x178ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(10) = LD64((R(1)));
    R(1) = LD64((R(8)+0x178ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515632ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_3515632;
L_3515632:
    R(3) = LDS64((R(5)+0x60ull));
    R(4) = (R(5)+0x20ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3515646:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x3515652ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x351565dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351565dull, "int3"); return;
L_351565e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x351566aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3515675ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3515675ull, "int3"); return;
L_3515676:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xaull);
    R(4) -= 8; STS64(R(4), 0x3515682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x351568dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351568dull, "int3"); return;
L_351568e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x351569aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x35156a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35156a5ull, "int3"); return;
}

void F_35156b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_35156b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(9)+0x178ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35156d9ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_35156e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_35156e0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)+0x20ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(8)+0x178ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3515708ull); c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_35131b0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_3515710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_3515710:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    STS64((R(5)+0xa0ull), R(3));
    R(6) = R(1);
    R(3) = LDS64((R(5)+0xc0ull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = 0xffffffffffffff0ull;
    R(0) = LD64((R(3)+0x20ull));
    R(10) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(10)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0xfcull)));
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_3515775; }
    goto L_3515772;
L_3515772:
    R(0) = R(2);
    goto L_3515775;
L_3515775:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x351577eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(1)+0xfull);
    R(7) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_3515792; }
    goto L_351578f;
L_351578f:
    R(0) = R(2);
    goto L_3515792;
L_3515792:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x351579bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2792ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LD32((R(6)+0x2cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x2cull), r_);
    }
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS32((R(5)+0xc0ull), 0x0ull);
    R(12) = (R(4)+0x40ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35157bb; }
    goto L_35157b5;
L_35157b5:
    R(14) = (uint32_t)(LD32((R(6)+0x28ull)));
    goto L_35157be;
L_35157bb:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_35157be;
L_35157be:
    R(0) = (uint32_t)(LDS8((R(5)+0xb8ull)));
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516130; }
    goto L_35157d3;
L_35157d3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516130; }
    goto L_35157db;
L_35157db:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515a05; }
    goto L_35157e4;
L_35157e4:
    goto L_35157f0;
L_35157f0:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(1)+0x118ull));
    R(1) = R(6);
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351580dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(2)+0xf0ull));
    R(0) = (R(5)+0x98ull);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(15));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35158f8; }
    goto L_3515845;
L_3515845:
    STS64((R(5)+0x8ull), R(0));
    R(9) = (R(5)+0x8ull);
    R(0) = LD64((R(3)+0x20ull));
    STS64((R(5)+0x10ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351586cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x18ull);
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x20ull), R(12));
    STS64((R(4)+0x20ull), R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x18ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35158bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35158e7; }
    goto L_35158d7;
L_35158d7:
    R(8) = R(7);
    R(9) = R(12);
    R(1) = (uint32_t)(0x5ull);
    goto L_351599e;
L_35158e7:
    R(8) = LD64((R(7)));
    R(1) = (uint32_t)(0x5ull);
    R(9) = LD64((R(12)));
    goto L_351599e;
L_35158f8:
    STS64((R(5)+0x28ull), R(0));
    R(9) = (R(5)+0x28ull);
    R(0) = LD64((R(3)+0x20ull));
    STS64((R(5)+0x30ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351591full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x40ull), R(12));
    STS64((R(4)+0x20ull), R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351596eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515992; }
    goto L_351598a;
L_351598a:
    R(8) = R(7);
    R(9) = R(12);
    goto L_3515999;
L_3515992:
    R(8) = LD64((R(7)));
    R(9) = LD64((R(12)));
    goto L_3515999;
L_3515999:
    R(1) = (uint32_t)(0x6ull);
    goto L_351599e;
L_351599e:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x35159a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_23cf6f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_35159ce; }
    goto L_35159aa;
L_35159aa:
    if (CC_LE(&F)) { goto L_3515a11; }
    goto L_35159ac;
L_35159ac:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(0) = LD64((R(1)+0xa8ull));
    goto L_35159ee;
L_35159ce:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(0) = LD64((R(1)+0xd0ull));
    goto L_35159ee;
L_35159ee:
    R(9) = LD64((R(0)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35159faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x35159ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_35157f0; }
    goto L_3515a05;
L_3515a05:
    R(14) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    goto L_3516296;
L_3515a11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516e5d; }
    goto L_3515a1a;
L_3515a1a:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515a46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515fd6; }
    goto L_3515a59;
L_3515a59:
    R(2) = LD64((R(2)+0xf0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = R(1);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(1)+0xc0ull));
    R(8) = R(6);
    R(0) = LD64((R(2)+0x10ull));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(4)+0x20ull), R(7));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515a9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515abb; }
    goto L_3515ab8;
L_3515ab8:
    R(7) = LD64((R(7)));
    goto L_3515abb;
L_3515abb:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (R(5)+0x98ull);
    STS64((R(4)+0x20ull), R(8));
    R(9) = (R(5)+0xc0ull);
    R(8) = R(6);
    STS64((R(5)+0xc0ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(1)+0x138ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0x138ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515b01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = LD32((R(6)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x34ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(12) = (uint32_t)(LDS32((R(5)+0x98ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515b2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x140ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515ba4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515bc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x100ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515c12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(0)+0xc0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(9) = LD64((R(0)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515c3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515c5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515c8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515cb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_3515d5e; }
    goto L_3515ce8;
L_3515ce8:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515cebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515d16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515d8f; }
    goto L_3515d1b;
L_3515d1b:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515d47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(2)+0xd8ull));
    R(10) = LD64((R(9)));
    goto L_3515d84;
L_3515d5e:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515d61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(9)+0x100ull));
    R(1) = LD64((R(2)+0x100ull));
    R(10) = LD64((R(1)));
    goto L_3515d84;
L_3515d84:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515d8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3515d8f;
L_3515d8f:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515dbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515e0b; }
    goto L_3515dbf;
L_3515dbf:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515debull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515e0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3515e0b;
L_3515e0b:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515e37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3515e87; }
    goto L_3515e3b;
L_3515e3b:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515e67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0xe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_3515e87;
L_3515e87:
    { uint64_t a_ = LD32((R(6)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3515e91; }
    goto L_3515e8d;
L_3515e8d:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(12));
    goto L_3515e91;
L_3515e91:
    R(0) = LD64((R(3)+0x20ull));
    R(13) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515eb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe0ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515ed7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x100ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515ef7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xd8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3515f17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x108ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515f43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x110ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515f66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = LD64((R(1)+0xc0ull));
    R(0) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x130ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(0)+0x130ull));
    STS64((R(4)+0x30ull), R(0));
    STS8((R(4)+0x28ull), 0x0ull);
    R(10) = LD64((R(1)));
    R(1) = R(6);
    STS32((R(4)+0x20ull), 0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515faaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(8)+0x110ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3515fceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_3516e46;
L_3515fd6:
    R(0) = LD64((R(3)+0x20ull));
    R(1) = R(6);
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3515ffbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x130ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(1)));
    R(1) = LD64((R(8)+0x130ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(6);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), 0xffffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351603eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xc8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xc8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351606dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(6);
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x40ull), R(7));
    STS64((R(5)+0x38ull), R(0));
    R(0) = R(1);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(1)+0xc0ull));
    STS64((R(4)+0x20ull), R(7));
    R(2) = LD64((R(2)+0xf0ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35160baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35160d9; }
    goto L_35160d6;
L_35160d6:
    R(7) = LD64((R(7)));
    goto L_35160d9;
L_35160d9:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(4)+0x20ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3516128ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_3516e46;
L_3516130:
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3516e75; }
    goto L_351613f;
L_351613f:
    R(0) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516182; }
    goto L_3516150;
L_3516150:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)(LD32((R(6)+0x28ull)));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x108ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351617cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    goto L_3516182;
L_3516182:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351628f; }
    goto L_351618b;
L_351618b:
    R(13) = (uint32_t)(LDS32((R(5)+0x90ull)));
    goto L_3516192;
L_3516192:
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(8) = LD64((R(2)+0x118ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(8)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35161afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xd0ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35161e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x108ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x108ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351620dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(3)+0x20ull));
    STS32((R(5)), (uint64_t)(uint32_t)R(1));
    R(2) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(6);
    if (CC_LE(&F)) { goto L_351625f; }
    goto L_351622e;
L_351622e:
    R(0) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3516288; }
    goto L_351624c;
L_351624c:
    R(13) = (uint32_t)(LDS32((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(13));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x351625aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3516192;
L_351625f:
    R(0) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516276ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(13));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3516282ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3516192; }
    goto L_3516288;
L_3516288:
    R(13) = (uint32_t)(LDS32((R(5)+0x98ull)));
    goto L_351628f;
L_351628f:
    R(14) = (uint32_t)(LDS32((R(5)+0x90ull)));
    goto L_3516296;
L_3516296:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe0ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35162baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3516479; }
    goto L_35162c8;
L_35162c8:
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35162f0; }
    goto L_35162ce;
L_35162ce:
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516e8d; }
    goto L_35162d8;
L_35162d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)(0xffffffffull);
    R(12) = (uint32_t)(0x1ull);
    if (CC_G(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_3516423;
L_35162f0:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(2)+0xf0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(4)+0x20ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x351633full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    R(8) = R(6);
    STS64((R(5)+0x40ull), R(12));
    STS64((R(4)+0x20ull), R(12));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3516393ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35163cf; }
    goto L_35163b0;
L_35163b0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35163bb; }
    goto L_35163b4;
L_35163b4:
    R(7) = LD64((R(7)));
    R(12) = LD64((R(12)));
    goto L_35163bb;
L_35163bb:
    R(1) = LD64((R(6)));
    STS64((R(5)+0x38ull), R(7));
    STS64((R(5)+0x40ull), R(12));
    R(0) = LD64((R(1)+0x190ull));
    goto L_35163ec;
L_35163cf:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35163da; }
    goto L_35163d3;
L_35163d3:
    R(7) = LD64((R(7)));
    R(12) = LD64((R(12)));
    goto L_35163da;
L_35163da:
    R(1) = LD64((R(6)));
    STS64((R(5)+0x38ull), R(7));
    STS64((R(5)+0x40ull), R(12));
    R(0) = LD64((R(1)+0x1a0ull));
    goto L_35163ec;
L_35163ec:
    R(10) = LD64((R(0)+0x10ull));
    R(9) = (R(5)+0x38ull);
    R(1) = R(0);
    R(8) = R(6);
    R(0) = (R(5)+0x98ull);
    R(2) = R(1);
    STS64((R(4)+0x20ull), R(0));
    R(1) = LD64((R(1)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = (uint32_t)(LDS32((R(5)+0x98ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(12) = (uint32_t)(0x1ull);
    goto L_3516423;
L_3516423:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_S(&F)) { goto L_351645b; }
    goto L_351643d;
L_351643d:
    R(0) = LD64((R(2)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = LD64((R(9)+0xd8ull));
    R(1) = R(6);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516456ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_351657b;
L_351645b:
    R(0) = LD64((R(2)+0x100ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = LD64((R(9)+0x100ull));
    R(1) = R(6);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516474ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_351657b;
L_3516479:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3516571; }
    goto L_3516482;
L_3516482:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xe8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35164a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(4)+0x20ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf0ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35164f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xa0ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516517; }
    goto L_3516514;
L_3516514:
    R(7) = LD64((R(7)));
    goto L_3516517;
L_3516517:
    R(0) = LD64((R(3)+0x20ull));
    R(9) = (R(5)+0x38ull);
    R(8) = R(6);
    STS32((R(5)+0x98ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x40ull), R(7));
    STS64((R(4)+0x20ull), R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = (R(5)+0x98ull);
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0x10ull));
    R(1) = LD64((R(1)+0xf8ull));
    R(1) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3516566ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)(0x1ull);
    goto L_3516582;
L_3516571:
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(12) = (uint32_t)(0x1ull);
    goto L_351657b;
L_351657b:
    R(14) = (uint32_t)(LDS32((R(5)+0xa8ull)));
    goto L_3516582;
L_3516582:
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x100ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35165a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0xd8ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35165c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35165e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351660eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516e0c; }
    goto L_3516641;
L_3516641:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351666dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351669bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35166c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35166f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_35169d6; }
    goto L_3516726;
L_3516726:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351677full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35167acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_3516c86; }
    goto L_35167e1;
L_35167e1:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35167e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xd0ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351680full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_351687d; }
    goto L_3516814;
L_3516814:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516840ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(6);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x351687aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_351687d;
L_351687d:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35168a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35168c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35168f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516920ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x351696cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516997ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = LD64((R(1)));
    R(1) = LD64((R(8)+0x150ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x35169ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3516dad;
L_35169d6:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x35169d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516a04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516a2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516a5cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(0) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    if (CC_E(&F)) { goto L_3516c86; }
    goto L_3516a91;
L_3516a91:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516a94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xa8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xa8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516abfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516b2d; }
    goto L_3516ac4;
L_3516ac4:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(2) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(6);
    R(10) = LD64((R(0)));
    R(0) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516b2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3516b2d;
L_3516b2d:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516b79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516bd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516bf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516c1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516c47ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = LD64((R(1)));
    R(1) = LD64((R(8)+0x158ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516c7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3516dad;
L_3516c86:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516c89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(12) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = LD64((R(1)+0xc0ull));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(9)+0x148ull));
    R(10) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516cbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(1)+0x148ull));
    R(1) = R(6);
    R(0) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x3516cdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516d08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516d33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = R(6);
    R(9) = LD64((R(2)+0x148ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = LD64((R(9)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516d53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516d7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516daaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3516dad;
L_3516dad:
    R(0) = LD64((R(3)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0xb8ull));
    R(1) = R(6);
    R(8) = LD64((R(8)+0xb8ull));
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LD64((R(3)+0x20ull));
    R(2) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x140ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(8)+0x140ull));
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x3516e04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3516e06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3516641; }
    goto L_3516e0c;
L_3516e0c:
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(0)+0xc0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(0) = LD64((R(1)+0x148ull));
    R(1) = R(6);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(9) = LD64((R(9)+0x148ull));
    R(10) = LD64((R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516e40; }
    goto L_3516e3d;
L_3516e3d:
    R(2) = (uint32_t)(LD32((R(6)+0x28ull)));
    goto L_3516e40;
L_3516e40:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516e43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_3516e46;
L_3516e46:
    R(3) = LDS64((R(5)+0xa0ull));
    R(4) = (R(5)+0x50ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3516e5d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x5ull);
    R(4) -= 8; STS64(R(4), 0x3516e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3516e74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3516e74ull, "int3"); return;
L_3516e75:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xfull);
    R(4) -= 8; STS64(R(4), 0x3516e81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3516e8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3516e8cull, "int3"); return;
L_3516e8d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x3516e99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3516ea4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3516ea4ull, "int3"); return;
}

void F_3516eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_3516eb0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x2cull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x2cull), r_);
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516ee8; }
    goto L_3516ee2;
L_3516ee2:
    R(14) = (uint32_t)(LD32((R(1)+0x28ull)));
    goto L_3516eeb;
L_3516ee8:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_3516eeb;
L_3516eeb:
    R(6) = LDS64((R(4)+0xa0ull));
    R(1) = (uint32_t)(0x1ull);
    R(0) = (uint32_t)(LDS8((R(4)+0x98ull)));
    STS64((R(4)+0x70ull), R(7));
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517546; }
    goto L_3516f0e;
L_3516f0e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517546; }
    goto L_3516f16;
L_3516f16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517039; }
    goto L_3516f1f;
L_3516f1f:
    goto L_3516f20;
L_3516f20:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3516f2d;
L_3516f2d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3516f3c;
L_3516f3c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3516f4c;
L_3516f4c:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3516f59;
L_3516f59:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3516f67;
L_3516f67:
    R(0) = (R(2)+R(2)*4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(8)+R(0)*8+0x34ull)));
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(6)+0x20ull));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xf0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x3516f9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(7) = R(0);
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x3516fbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = LD64((R(3)));
    R(8) = R(0);
    R(2) = R(7);
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3516fdb; }
    goto L_3516fcb;
L_3516fcb:
    R(10) = LD64((R(9)+0x188ull));
    R(9) = LD64((R(9)+0x190ull));
    goto L_3516fe9;
L_3516fdb:
    R(10) = LD64((R(9)+0x198ull));
    R(9) = LD64((R(9)+0x1a0ull));
    goto L_3516fe9;
L_3516fe9:
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x3516fecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_3517011; }
    goto L_3516ff0;
L_3516ff0:
    if (CC_LE(&F)) { goto L_3517045; }
    goto L_3516ff2;
L_3516ff2:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x351700full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_351702e;
L_3517011:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x351702eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_351702e;
L_351702e:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x3517033ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3516f20; }
    goto L_3517039;
L_3517039:
    R(7) = (uint32_t)(LDS32((R(4)+0x90ull)));
    goto L_35176d5;
L_3517045:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35181e6; }
    goto L_351704e;
L_351704e:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x351706bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517489; }
    goto L_3517084;
L_3517084:
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x3517090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = R(0);
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x138ull));
    R(4) -= 8; STS64(R(4), 0x35170adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_350f0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(3)+0x34ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x34ull), r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0x35170d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x35170efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x351710full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x351712cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x351714cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3517169ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x3517189ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x35171a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x35171c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x35171e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35171ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517280; }
    goto L_351721c;
L_351721c:
    R(4) -= 8; STS64(R(4), 0x3517221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x351723dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35172a4; }
    goto L_3517242;
L_3517242:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x351725full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x351727eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_35172a4;
L_3517280:
    R(4) -= 8; STS64(R(4), 0x3517285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x35172a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_35172a4;
L_35172a4:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35172c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517301; }
    goto L_35172c5;
L_35172c5:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35172e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x3517301ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_3517301;
L_3517301:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x351731eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351735e; }
    goto L_3517322;
L_3517322:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x351733full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x351735eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_351735e;
L_351735e:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517368; }
    goto L_3517364;
L_3517364:
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(15));
    goto L_3517368;
L_3517368:
    R(0) = LD64((R(6)+0x20ull));
    R(12) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x351738eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xe0ull));
    R(4) -= 8; STS64(R(4), 0x35173aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24128f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x100ull));
    R(4) -= 8; STS64(R(4), 0x35173ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xd8ull));
    R(4) -= 8; STS64(R(4), 0x35173eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x351740bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x110ull));
    R(4) -= 8; STS64(R(4), 0x351742dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x130ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(3);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x3517462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3516eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x110ull));
    R(4) -= 8; STS64(R(4), 0x3517484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_3517524;
L_3517489:
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x3517495ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x130ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x30ull), R(1));
    R(1) = R(3);
    STS8((R(4)+0x28ull), 0x0ull);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x35174c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3516eb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(6)+0x20ull));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xc8ull));
    R(4) -= 8; STS64(R(4), 0x35174e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xf0ull));
    R(4) -= 8; STS64(R(4), 0x3517504ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24115d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = R(0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x3517524ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_3517524;
L_3517524:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3517526;
L_3517526:
    R(7) = LDS64((R(4)+0x70ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_3517546:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35181fe; }
    goto L_3517555;
L_3517555:
    R(7) = (uint32_t)(LDS32((R(4)+0x90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517580; }
    goto L_3517561;
L_3517561:
    R(0) = LD64((R(6)+0x20ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0x108ull));
    R(4) -= 8; STS64(R(4), 0x351757eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24129e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3517580;
L_3517580:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35176d5; }
    goto L_3517589;
L_3517589:
    goto L_3517590;
L_3517590:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351759d;
L_351759d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35175ac;
L_35175ac:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35175bc;
L_35175bc:
    R(8) = LD64((R(8)+0x10ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35175c9;
L_35175c9:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35175d7;
L_35175d7:
    R(0) = (R(2)+R(2)*4);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(8)+R(0)*8+0x34ull)));
    R(0) = (R(2)+R(2)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(0)*8+0x34ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35175fb;
L_35175fb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351760a;
L_351760a:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351761a;
L_351761a:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517627;
L_3517627:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517634;
L_3517634:
    R(8) = LD64((R(3)+0x10ull));
    R(0) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351764f;
L_351764f:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(8)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351765f;
L_351765f:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351766c;
L_351766c:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517678;
L_3517678:
    R(0) = (R(2)+R(2)*4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(1)+R(0)*8+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(6)+0x20ull));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_35176b6; }
    goto L_351769a;
L_351769a:
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x35176a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35176cd; }
    goto L_35176ad;
L_35176ad:
    R(7) = (uint32_t)((R(13)+0xffffffffffffffffull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x35176b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3517590;
L_35176b6:
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x35176c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x35176c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3517590; }
    goto L_35176cd;
L_35176cd:
    R(13) = (uint32_t)(LDS32((R(4)+0x88ull)));
    goto L_35176d5;
L_35176d5:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35176e2;
L_35176e2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35176f0;
L_35176f0:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517700;
L_3517700:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351770d;
L_351770d:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517719;
L_3517719:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x2cull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517958; }
    goto L_351772b;
L_351772b:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517751; }
    goto L_3517731;
L_3517731:
    { uint64_t a_ = LD32((R(3)+0x38ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3518216; }
    goto L_351773b;
L_351773b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0xffffffffull);
    R(14) = (uint32_t)(0x1ull);
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_35178b2;
L_3517751:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_35177fb; }
    goto L_351775e;
L_351775e:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517767;
L_3517767:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517775;
L_3517775:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517785;
L_3517785:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517792;
L_3517792:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351779e;
L_351779e:
    R(0) = (R(2)+R(2)*4);
    R(2) = LD64((R(1)+R(0)*8+0x38ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35177ba;
L_35177ba:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35177ca;
L_35177ca:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35177d7;
L_35177d7:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35177e5;
L_35177e5:
    R(9) = LD64((R(3)));
    R(0) = LD64((R(9)+0x188ull));
    R(9) = LD64((R(9)+0x190ull));
    goto L_351789c;
L_35177fb:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517804;
L_3517804:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517812;
L_3517812:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517822;
L_3517822:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351782f;
L_351782f:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351783b;
L_351783b:
    R(0) = (R(2)+R(2)*4);
    R(2) = LD64((R(1)+R(0)*8+0x38ull));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517851;
L_3517851:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517860;
L_3517860:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517870;
L_3517870:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351787d;
L_351787d:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351788b;
L_351788b:
    R(9) = LD64((R(3)));
    R(0) = LD64((R(9)+0x198ull));
    R(9) = LD64((R(9)+0x1a0ull));
    goto L_351789c;
L_351789c:
    R(8) = (R(8)+R(8)*4);
    R(8) = LD64((R(1)+R(8)*8+0x38ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x35178aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0x1ull);
    goto L_35178b2;
L_35178b2:
    R(2) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_3517909; }
    goto L_35178ba;
L_35178ba:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35178c3;
L_35178c3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35178d2;
L_35178d2:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(2)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35178e2;
L_35178e2:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35178ef;
L_35178ef:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35178fc;
L_35178fc:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(5));
    goto L_3517a27;
L_3517909:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517912;
L_3517912:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517921;
L_3517921:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(2)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517931;
L_3517931:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351793e;
L_351793e:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351794b;
L_351794b:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(5));
    goto L_3517a27;
L_3517958:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3517a1e; }
    goto L_3517961;
L_3517961:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351796e;
L_351796e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_351797d;
L_351797d:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351798d;
L_351798d:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351799a;
L_351799a:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35179a7;
L_35179a7:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x30ull), (uint64_t)(uint32_t)R(5));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35179bc;
L_35179bc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35179ca;
L_35179ca:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35179da;
L_35179da:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35179e7;
L_35179e7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35179f3;
L_35179f3:
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (R(2)+R(2)*4);
    R(8) = LD64((R(1)+R(8)*8+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0xf8ull));
    R(4) -= 8; STS64(R(4), 0x3517a19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24127e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_3517a21;
L_3517a1e:
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(5));
    goto L_3517a21;
L_3517a21:
    R(14) = (uint32_t)(0x1ull);
    goto L_3517a27;
L_3517a27:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517a34;
L_3517a34:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517a42;
L_3517a42:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517a52;
L_3517a52:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517a5f;
L_3517a5f:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517a6b;
L_3517a6b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x24ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517a84;
L_3517a84:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517a92;
L_3517a92:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517aa2;
L_3517aa2:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517aaf;
L_3517aaf:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517abb;
L_3517abb:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x28ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517ad1;
L_3517ad1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517adf;
L_3517adf:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517aef;
L_3517aef:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517afc;
L_3517afc:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517b08;
L_3517b08:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x40ull), (uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b1e;
L_3517b1e:
    goto L_3517b20;
L_3517b20:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517b2e;
L_3517b2e:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b3e;
L_3517b3e:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b4b;
L_3517b4b:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517b57;
L_3517b57:
    R(0) = (R(2)+R(2)*4);
    R(8) = (R(1)+R(0)*8);
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b6c;
L_3517b6c:
    R(8) = (uint32_t)(LD32((R(8)+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517b7f;
L_3517b7f:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b8f;
L_3517b8f:
    R(2) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517b9c;
L_3517b9c:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517baa;
L_3517baa:
    R(0) = (R(8)+R(8)*4);
    { uint64_t a_ = LD32((R(2)+R(0)*8+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3518172; }
    goto L_3517bb9;
L_3517bb9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517bc7;
L_3517bc7:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517bd7;
L_3517bd7:
    R(9) = LD64((R(9)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517be4;
L_3517be4:
    R(11) = (uint32_t)((uint64_t)(uint16_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517bf2;
L_3517bf2:
    R(10) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    R(8) = LD64((R(0)+R(1)*8+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(5));
    R(0) = LD64((R(8)+0x10ull));
    R(2) = (R(1)+R(1)*4);
    R(8) = (uint32_t)(LD32((R(0)+R(2)*8+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517c25;
L_3517c25:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(10)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517c35;
L_3517c35:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517c42;
L_3517c42:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517c4f;
L_3517c4f:
    R(0) = (R(2)+R(2)*4);
    R(8) = R(10);
    R(2) = (uint32_t)(LD32((R(1)+R(0)*8+0x2cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517c69;
L_3517c69:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(10)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517c79;
L_3517c79:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3517c86;
L_3517c86:
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3517c94;
L_3517c94:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (R(11)+R(11)*4);
    R(8) = LD64((R(0)+0xc0ull));
    R(0) = (R(10)+R(10)*4);
    R(1) = (uint32_t)(LD32((R(1)+R(0)*8+0x24ull)));
    { uint64_t a_ = LD32((R(9)+R(2)*8+0x2cull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = LD64((R(8)+0xb8ull));
    R(1) = R(3);
    if (CC_E(&F)) { goto L_3517ea4; }
    goto L_3517cc2;
L_3517cc2:
    R(4) -= 8; STS64(R(4), 0x3517cc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517ce3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3517cffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3517d1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3518086; }
    goto L_3517d3c;
L_3517d3c:
    R(4) -= 8; STS64(R(4), 0x3517d41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x3517d5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517daa; }
    goto L_3517d61;
L_3517d61:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x158ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3517da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3518740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3517daa;
L_3517daa:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517dc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3517de5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3517e3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517e58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517e74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x150ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x3517e9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3510810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3518160;
L_3517ea4:
    R(4) -= 8; STS64(R(4), 0x3517ea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3517ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0x140ull));
    R(4) -= 8; STS64(R(4), 0x3517effull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = LD64((R(1)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_3518086; }
    goto L_3517f1e;
L_3517f1e:
    R(4) -= 8; STS64(R(4), 0x3517f23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xa8ull));
    R(4) -= 8; STS64(R(4), 0x3517f3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_3517f8c; }
    goto L_3517f43;
L_3517f43:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517f5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(0)+0xc0ull));
    R(0) = LD64((R(1)+0x150ull));
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x3517f89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3510810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3517f8c;
L_3517f8c:
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517fa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3517fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517fe3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3517fffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x351801eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x351803aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3518056ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(1)+0xc0ull));
    R(1) = LD64((R(2)+0x158ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x351807eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_3518740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3518160;
L_3518086:
    R(4) -= 8; STS64(R(4), 0x351808bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(14) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x35180b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(9) = LD64((R(0)+0xc0ull));
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x35180cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x35180ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3518107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(9) = LD64((R(9)+0x148ull));
    R(4) -= 8; STS64(R(4), 0x3518126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_2412790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(3);
    R(8) = LD64((R(0)+0xc0ull));
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x3518142ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LD64((R(6)+0x20ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(1)+0xc0ull));
    R(1) = R(3);
    R(8) = LD64((R(8)+0xb8ull));
    R(4) -= 8; STS64(R(4), 0x351815eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_24125d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_3518160;
L_3518160:
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351816d;
L_351816d:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x351816dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3517b20;
L_3518172:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_35181a5; }
    goto L_3518177;
L_3518177:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_3518182;
L_3518182:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_3518192;
L_3518192:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_351819f;
L_351819f:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    goto L_35181ca;
L_35181a5:
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35181b2;
L_35181b2:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LD64((R(1)+R(0)*8+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35181be;
L_35181be:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_351822e; }
    goto L_35181c7;
L_35181c7:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_35181ca;
L_35181ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_35181e0; }
    goto L_35181cf;
L_35181cf:
    R(0) = (R(2)+R(2)*4);
    ST32((R(1)+R(0)*8+0x40ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x35181dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_3517526;
L_35181e0:
    R(4) -= 8; STS64(R(4), 0x35181e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35181e5ull, "int3"); return;
L_35181e6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x5ull);
    R(4) -= 8; STS64(R(4), 0x35181f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x35181fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x35181fdull, "int3"); return;
L_35181fe:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xfull);
    R(4) -= 8; STS64(R(4), 0x351820aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x3518215ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3518215ull, "int3"); return;
L_3518216:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x3518222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_445b560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(6);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x351822dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x351822dull, "int3"); return;
L_351822e:
    R(4) -= 8; STS64(R(4), 0x3518233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_275f540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x3518233ull, "int3"); return;
}
