#define LIFTED 1
#include "rt.h"
void F_17c79a0(CPU* __restrict);
void F_17c7aa0(CPU* __restrict);
void F_17c7bf0(CPU* __restrict);
void F_17c7ca0(CPU* __restrict);
void F_17c7fb0(CPU* __restrict);
void F_17c8540(CPU* __restrict);
void F_17c8ee0(CPU* __restrict);
void F_17c8fe0(CPU* __restrict);
void F_17c91d0(CPU* __restrict);
void F_17c9420(CPU* __restrict);
void F_17c9480(CPU* __restrict);
void F_17c9580(CPU* __restrict);
void F_17c9770(CPU* __restrict);
void F_17c9960(CPU* __restrict);
void F_17ca180(CPU* __restrict);
void F_17ca320(CPU* __restrict);
void F_17ca5f0(CPU* __restrict);
void F_17ca900(CPU* __restrict);
void F_17cf190(CPU* __restrict);
void F_17cf290(CPU* __restrict);
void F_17cf3f0(CPU* __restrict);
void F_17cf910(CPU* __restrict);
void F_17cfce0(CPU* __restrict);
void F_17d0140(CPU* __restrict);
void F_17d0280(CPU* __restrict);
void F_17d0c60(CPU* __restrict);
void F_17d0f90(CPU* __restrict);
void F_17d2cf0(CPU* __restrict);
void F_17d3130(CPU* __restrict);
void F_17d3810(CPU* __restrict);
void F_17d3b40(CPU* __restrict);
void F_17d4010(CPU* __restrict);
void F_17d4810(CPU* __restrict);
void F_17d4b40(CPU* __restrict);
void F_17d5060(CPU* __restrict);
void F_17d51c0(CPU* __restrict);
void F_17d5220(CPU* __restrict);
void F_17d5300(CPU* __restrict);
void F_17d5320(CPU* __restrict);
void F_17d5340(CPU* __restrict);
void F_17d5860(CPU* __restrict);
void F_17d5a10(CPU* __restrict);
void F_17d5bd0(CPU* __restrict);
void F_17d5d40(CPU* __restrict);
void F_17d5d80(CPU* __restrict);
void F_17d5e10(CPU* __restrict);
void F_17d5e50(CPU* __restrict);
void F_17d5e90(CPU* __restrict);
void F_17d5ea0(CPU* __restrict);
void F_17d6380(CPU* __restrict);
void F_17d63f0(CPU* __restrict);
void F_17d6510(CPU* __restrict);
void F_17d6650(CPU* __restrict);
void F_17d6750(CPU* __restrict);
void F_17d6880(CPU* __restrict);
void F_17d69d0(CPU* __restrict);
void F_17d6b20(CPU* __restrict);
void F_17d6bc0(CPU* __restrict);
void F_17d6c40(CPU* __restrict);
void F_17d6e00(CPU* __restrict);
void F_17d6f90(CPU* __restrict);
void F_17d70f0(CPU* __restrict);
void F_17d71b0(CPU* __restrict);
void F_17d71f1(CPU* __restrict);
void F_17d72c0(CPU* __restrict);
void F_17d730c(CPU* __restrict);
void F_17d73e0(CPU* __restrict);
void F_17d7453(CPU* __restrict);
void F_17d7530(CPU* __restrict);
void F_17d7554(CPU* __restrict);
void F_17d7560(CPU* __restrict);
void F_17d7602(CPU* __restrict);
void F_17d76e0(CPU* __restrict);
void F_17d7749(CPU* __restrict);
void F_17d78ca(CPU* __restrict);
void F_17d79b0(CPU* __restrict);
void F_17d7d5f(CPU* __restrict);
void F_17d7fa0(CPU* __restrict);
void F_17d83a0(CPU* __restrict);
void F_17d8980(CPU* __restrict);
void F_17dc070(CPU* __restrict);
void F_17dc080(CPU* __restrict);
void F_17dc200(CPU* __restrict);
void F_17dc8a0(CPU* __restrict);
void F_17dd900(CPU* __restrict);
void F_17dd9c0(CPU* __restrict);
void F_17de300(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc63e0(CPU* __restrict);
void F_1cc63f0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_4c39f0(CPU* __restrict);
void F_4ffd70(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_81da30(CPU* __restrict);
#include <setjmp.h>
jmp_buf* rt_sj_slot(CPU* c, uint64_t jb, uint64_t frame, uint64_t rip);
jmp_buf* rt_sj_slot32(CPU* c, uint64_t jb, uint64_t rip);
jmp_buf* rt_eh_slot32(CPU* c, uint64_t frame, uint64_t fn);
void rt_eh_land(CPU* c);
jmp_buf* rt_eh_slot64(CPU* c, uint64_t sp, uint64_t fn);
void rt_eh_land64(CPU* c);

void F_17d0140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d0140:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(1))));
    R(7) = R(2);
    R(2) = (uint32_t)(LD32((R(1)+0x64ull)));
    { uint64_t a_ = R(5), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = R(3), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(3) = r_;
    }
    R(13) = (uint32_t)(0x10ull);
    R(14) = (R(5)+0xffffffffffffffffull);
    goto L_17d0190;
L_17d0190:
    R(2) = (uint32_t)(LD8((R(7))));
    R(1) = (R(3)+R(7));
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x17d019full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD8((R(14))));
    R(8) = R(12);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x17d01aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d01bbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0190; }
    goto L_17d01bd;
L_17d01bd:
    R(1) = LDS64((R(4)+0x60ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(3) = LDS64((R(4)+0x78ull));
    R(5) = (uint32_t)(0x8ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x24ull)));
    STS64((R(4)+0x60ull), R(0));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = R(0);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = (R(0)+0xffffffffffffffffull);
    goto L_17d0200;
L_17d0200:
    R(2) = (uint32_t)(LD8((R(7)+R(6))));
    R(8) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x17d020full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD8((R(6)+R(13))));
    R(1) = (R(12)+R(6));
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d0220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d0227ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0200; }
    goto L_17d0229;
L_17d0229:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = R(0);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = (R(0)+0xffffffffffffffffull);
    goto L_17d0241;
L_17d0241:
    R(2) = (uint32_t)(LD8((R(7)+R(3))));
    R(8) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d0250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD8((R(15)+R(3))));
    R(1) = (R(6)+R(3));
    R(8) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d0261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d0268ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0241; }
    goto L_17d026a;
L_17d026a:
    R(3) = LDS64((R(4)+0x70ull));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d0280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_17d0280:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0xed0ull));
    R(12) = (R(1)+0x1280ull);
    STS64((R(4)+0x60ull), R(0));
    R(3) = R(1);
    R(1) = (uint32_t)(LD32((R(12)+0x2074ull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x150ull), x6_, 16);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(13) = LD64((R(3)+0x1260ull));
    R(1) = LD64((R(3)+0x1268ull));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(13)+0x10ull)));
    STS32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    STS32((R(5)+0xc8ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffa8ull), R(13));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(0) = LD64((R(1)+0x38ull));
    STS64((R(5)+0x8ull), R(0));
    R(0) = LD64((R(1)+0x40ull));
    STS64((R(5)+0x10ull), R(0));
    R(0) = LD64((R(1)+0x48ull));
    STS64((R(5)+0x18ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x70ull)));
    R(1) = LD64((R(3)+0x1270ull));
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(0));
    x_PSHUFD(&x6_, x6_, 0);
    R(0) = LD64((R(1)+0x38ull));
    STS64((R(5)+0x20ull), R(0));
    R(0) = LD64((R(1)+0x40ull));
    STS64((R(5)+0x28ull), R(0));
    R(0) = LD64((R(1)+0x48ull));
    STS64((R(5)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x70ull)));
    R(1) = LD64((R(3)+0x1278ull));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x38ull));
    STS64((R(5)+0x38ull), R(0));
    R(0) = LD64((R(1)+0x40ull));
    STS64((R(5)+0x40ull), R(0));
    R(0) = LD64((R(1)+0x48ull));
    STS64((R(5)+0x48ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x70ull)));
    R(1) = LD64((R(13)+0x40ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(1));
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS64((R(4)+0x48ull), R(1));
    R(1) = LD64((R(13)+0x48ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x38ull));
    ST32((R(3)+0xee0ull), (uint64_t)(uint32_t)R(7));
    R(15) = R(0);
    R(8) = (uint32_t)(LD32((R(12)+0x1770ull)));
    R(14) = R(0);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    STS64((R(4)+0x78ull), R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d03c8; }
    goto L_17d03bd;
L_17d03bd:
    R(2) = R(3);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x17d03c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17ca180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17d03c8;
L_17d03c8:
    R(0) = (uint32_t)(LD32((R(13))));
    R(2) = (uint32_t)(0x7full);
    R(1) = LD64((R(13)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d03eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(13)+0x14ull)));
    R(2) = (uint32_t)(0x7full);
    R(1) = LD64((R(13)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d040cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(13)+0x14ull)));
    R(2) = (uint32_t)(0x7full);
    R(1) = LD64((R(13)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d042eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(12)+0xa0cull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d09cc; }
    goto L_17d0442;
L_17d0442:
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(7));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(0)*8));
    STS32((R(5)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    goto L_17d0480;
L_17d0480:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d04b4; }
    goto L_17d048a;
L_17d048a:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x68ull)));
    R(0) = (R(2)+0x110ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(3)+0xf88ull), R(1));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(2) = (uint32_t)R(2); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    goto L_17d04b4;
L_17d04b4:
    R(0) = LD64((R(12)+0x17a8ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0xf20ull), R(0));
    R(0) = LD64((R(3)+0xf28ull));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(10));
    ST64((R(0)), R(1));
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(1));
    ST32((R(3)+0xee4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0xf5cull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(12)+0xa0cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0xf60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffc8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xee8ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xef0ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xef8ull), R(0));
    R(1) = LD64((R(3)+0xee8ull));
    R(2) = LD64((R(3)+0xef0ull));
    R(8) = LD64((R(3)+0xef8ull));
    R(0) = (R(1)+0xffffffffffffffffull);
    ST64((R(3)+0xf00ull), R(0));
    R(0) = (R(2)+0xffffffffffffffffull);
    ST64((R(3)+0xf08ull), R(0));
    R(0) = (R(8)+0xffffffffffffffffull);
    ST64((R(3)+0xf10ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xe68ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(3)+0xee8ull), R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xe7cull)));
    R(1) = LD64((R(3)+0xf00ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0xef0ull), R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xe7cull)));
    R(2) = LD64((R(3)+0xf08ull));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(3)+0xef8ull), R(8));
    R(0) = (uint32_t)(LD32((R(3)+0xe7cull)));
    R(9) = (uint32_t)(LD32((R(3)+0xe68ull)));
    R(8) = LD64((R(3)+0xf10ull));
    ST32((R(3)+0xf18ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0xf1cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d05caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17cf290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(12)+0xa10ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d0739; }
    goto L_17d05da;
L_17d05da:
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    goto L_17d05f0;
L_17d05f0:
    ST32((R(3)+0xf54ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(12)+0xa10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(3)+0xf58ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xe90ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xe98ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0xea0ull), R(0));
    R(0) = LD64((R(3)+0xed0ull));
    R(1) = (uint32_t)(LD8((R(0)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d066a; }
    goto L_17d064c;
L_17d064c:
    R(1) = (R(1)+R(1)*2);
    R(8) = LD64((R(5)+R(1)*8));
    R(9) = LD64((R(5)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(5)+R(1)*8+0xfffffffffffffff0ull));
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_17d0673;
L_17d066a:
    R(8) = R(7);
    R(9) = R(7);
    R(1) = R(7);
    goto L_17d0673;
L_17d0673:
    ST64((R(3)+0xe18ull), R(1));
    R(2) = R(3);
    ST64((R(3)+0xe20ull), R(9));
    ST64((R(3)+0xe28ull), R(8));
    R(0) = LD64((R(3)+0xed0ull));
    R(1) = (uint32_t)(LD8((R(0)+0x2ull)));
    R(0) = (uint32_t)(LD32((R(5)+R(1)*4+0xffffffffffffffe0ull)));
    R(1) = R(3);
    { uint64_t a_ = LD32((R(3)+0xf90ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xf90ull), r_);
    }
    R(4) -= 8; STS64(R(4), 0x17d06a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17cfce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(3)+0xf88ull));
    ST32((R(3)+0xee4ull), 0x1ull);
    R(1) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffbeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = LD64((R(3)+0xee8ull)), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xee8ull), r_);
    }
    { uint64_t a_ = LD32((R(3)+0xf90ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xf90ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3)+0xef0ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xef0ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3)+0xef8ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xef8ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3)+0xf00ull)), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xf00ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD64((R(3)+0xf08ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xf08ull), r_);
    }
    { uint64_t a_ = LD64((R(3)+0xf10ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xf10ull), r_);
    }
    { uint64_t a_ = LD64((R(3)+0xed0ull)), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xed0ull), r_);
    }
    { uint64_t a_ = LD64((R(3)+0xf20ull)), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xf20ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(12)+0xa10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0726ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d05f0; }
    goto L_17d072c;
L_17d072c:
    R(14) = LDS64((R(4)+0x78ull));
    R(13) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(15) = LDS64((R(5)+0xffffffffffffff90ull));
    goto L_17d0739;
L_17d0739:
    R(9) = LD64((R(3)+0xea0ull));
    R(1) = R(13);
    R(8) = LD64((R(3)+0xe98ull));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = LD64((R(3)+0xe90ull));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d0762ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17c9960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD64((R(3)+0xed0ull)), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0xed0ull), r_);
    }
    R(6) = (uint32_t)(LDS32((R(4)+0x58ull)));
    ST32((R(3)+0xee0ull), 0x1ull);
    { uint64_t a_ = LD32((R(12)+0x1770ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0908; }
    goto L_17d0786;
L_17d0786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d0988; }
    goto L_17d078e;
L_17d078e:
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(9) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(1) = R(12);
    R(2) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD32((R(12)+0xa58ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d07d3; }
    goto L_17d07ab;
L_17d07ab:
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    STS64((R(4)+0x28ull), R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d07d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17ca320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17d07dd;
L_17d07d3:
    STS64((R(4)+0x28ull), R(15));
    R(4) -= 8; STS64(R(4), 0x17d07ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17ca5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17d07dd;
L_17d07dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d086f; }
    goto L_17d07e6;
L_17d07e6:
    R(9) = LDS64((R(4)+0x50ull));
    R(2) = R(14);
    R(8) = LDS64((R(4)+0x48ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x17d07fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17d0140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    R(0) = R(7);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD32(0x20c2230ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x78ull), R(14));
    STS64((R(4)+0x40ull), R(14));
    if (CC_L(&F)) { goto L_17d0843; }
    goto L_17d081b;
L_17d081b:
    R(1) = (uint32_t)(0x3ull);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSLLD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 16);
    x_PMOVSXDQ(&x2_, x1_);
    x_PADDQ(&x2_, x0_);
    XSTS((R(4)+0x48ull), x2_, 16);
    goto L_17d087a;
L_17d0843:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xb8ull)));
    goto L_17d0850;
L_17d0850:
    { uint64_t a_ = LD64((R(4)+R(0)*8+0x48ull)), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(4)+R(0)*8+0x48ull), r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d085cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0850; }
    goto L_17d085e;
L_17d085e:
    R(14) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0x3ull);
    STS64((R(4)+0x78ull), R(14));
    goto L_17d0881;
L_17d086f:
    R(2) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(1) = (uint32_t)(0x3ull);
    goto L_17d087a;
L_17d087a:
    R(8) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    goto L_17d0881;
L_17d0881:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = R(7);
    { uint64_t a_ = LD32(0x20c2230ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffff90ull), R(15));
    STS64((R(5)+0xffffffffffffffb0ull), R(15));
    if (CC_L(&F)) { goto L_17d08bc; }
    goto L_17d089b;
L_17d089b:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x1_ = t_; }
    x_PSLLD(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    x_PMOVSXDQ(&x2_, x1_);
    x_PADDQ(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffffb8ull), x2_, 16);
    goto L_17d08d6;
L_17d08bc:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    goto L_17d08c0;
L_17d08c0:
    { uint64_t a_ = LD64((R(5)+R(0)*8+0xffffffffffffffb8ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+R(0)*8+0xffffffffffffffb8ull), r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d08ccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d08c0; }
    goto L_17d08ce;
L_17d08ce:
    R(15) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS64((R(5)+0xffffffffffffff90ull), R(15));
    goto L_17d08d6;
L_17d08d6:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0xa10ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffc0ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    goto L_17d0988;
L_17d0908:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d0988; }
    goto L_17d090c;
L_17d090c:
    R(9) = LDS64((R(4)+0x50ull));
    R(2) = R(14);
    R(8) = LDS64((R(4)+0x48ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x17d0921ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17d0140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    R(0) = R(7);
    { uint64_t a_ = R(14), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD32(0x20c2230ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x78ull), R(14));
    STS64((R(4)+0x40ull), R(14));
    if (CC_L(&F)) { goto L_17d0969; }
    goto L_17d0941;
L_17d0941:
    R(0) = (uint32_t)(0x3ull);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSLLD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 16);
    x_PMOVSXDQ(&x2_, x1_);
    x_PADDQ(&x2_, x0_);
    XSTS((R(4)+0x48ull), x2_, 16);
    goto L_17d0988;
L_17d0969:
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xb8ull)));
    goto L_17d0970;
L_17d0970:
    { uint64_t a_ = LD64((R(4)+R(0)*8+0x48ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(4)+R(0)*8+0x48ull), r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d097cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0970; }
    goto L_17d097e;
L_17d097e:
    R(14) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x78ull), R(14));
    goto L_17d0988;
L_17d0988:
    R(10) = (uint32_t)(LDS32((R(4)+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(5)+0xb8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(12)+0xa0cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d09c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0480; }
    goto L_17d09cc;
L_17d09cc:
    { uint64_t a_ = LD32((R(12)+0x1770ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0aa5; }
    goto L_17d09da;
L_17d09da:
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    R(9) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    R(1) = R(12);
    R(2) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD32((R(12)+0xa58ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d0a1f; }
    goto L_17d09f7;
L_17d09f7:
    R(0) = LDS64((R(5)+0xffffffffffffff98ull));
    R(3) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(15));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x17d0a1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17ca320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17d0a2f;
L_17d0a1f:
    STS64((R(4)+0x28ull), R(15));
    R(4) -= 8; STS64(R(4), 0x17d0a29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17ca5f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(3) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    goto L_17d0a2f;
L_17d0a2f:
    R(9) = LDS64((R(4)+0x50ull));
    R(2) = R(14);
    R(8) = LDS64((R(4)+0x48ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x17d0a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17d0140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(5)+0xb0ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD32(0x20c2230ull), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x40ull), R(14));
    if (CC_L(&F)) { goto L_17d0a88; }
    goto L_17d0a60;
L_17d0a60:
    R(0) = (uint32_t)(0x3ull);
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSLLD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 16);
    x_PMOVSXDQ(&x2_, x1_);
    x_PADDQ(&x2_, x0_);
    XSTS((R(4)+0x48ull), x2_, 16);
    goto L_17d0aa5;
L_17d0a88:
    R(0) = (uint32_t)((R(3)*8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_17d0a92;
L_17d0a92:
    { uint64_t a_ = LD64((R(4)+R(7)*8+0x48ull)), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(4)+R(7)*8+0x48ull), r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0a9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0a92; }
    goto L_17d0aa0;
L_17d0aa0:
    R(14) = LDS64((R(4)+0x40ull));
    goto L_17d0aa5;
L_17d0aa5:
    R(9) = LDS64((R(4)+0x50ull));
    R(2) = R(14);
    R(8) = LDS64((R(4)+0x48ull));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x17d0abaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_17d0140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(14) = (uint32_t)(LD32((R(13)+0x64ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x10ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = LD64((R(13)+0x38ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(3) = R(15);
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d0af7; }
    goto L_17d0add;
L_17d0add:
    R(6) = R(2);
    goto L_17d0ae0;
L_17d0ae0:
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d0aeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0af5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0ae0; }
    goto L_17d0af7;
L_17d0af7:
    R(15) = LD64((R(13)+0x40ull));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x24ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(15), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(3) = R(15);
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0b67; }
    goto L_17d0b1a;
L_17d0b1a:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d0b20;
L_17d0b20:
    R(8) = R(12);
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d0b2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0b35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0b20; }
    goto L_17d0b37;
L_17d0b37:
    R(14) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(14) = LD64((R(14)+0x48ull));
    { uint64_t a_ = R(14), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(3) = R(14);
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_17d0b50;
L_17d0b50:
    R(8) = R(12);
    R(2) = R(14);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d0b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0b65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0b50; }
    goto L_17d0b67;
L_17d0b67:
    R(13) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x10ull)));
    R(15) = (uint32_t)(LD32((R(13)+0x64ull)));
    R(6) = R(1);
    R(0) = (uint32_t)(LD32((R(13)+0x4ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(13)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(7)+R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d0bb7; }
    goto L_17d0b96;
L_17d0b96:
    goto L_17d0ba0;
L_17d0ba0:
    R(8) = R(6);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d0baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0bb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0ba0; }
    goto L_17d0bb7;
L_17d0bb7:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x24ull)));
    R(0) = (uint32_t)(LD32((R(13)+0x18ull)));
    R(3) = R(1);
    R(14) = LD64((R(13)+0x40ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = (R(14)+R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0c37; }
    goto L_17d0be4;
L_17d0be4:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_17d0bf0;
L_17d0bf0:
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d0bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0c05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0bf0; }
    goto L_17d0c07;
L_17d0c07:
    R(14) = LD64((R(13)+0x48ull));
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = (R(14)+R(3));
    goto L_17d0c20;
L_17d0c20:
    R(8) = R(3);
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d0c2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x17d0c35ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_17d0c20; }
    goto L_17d0c37;
L_17d0c37:
    x6_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_17d0c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d0c60:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x3518ull)));
    R(15) = (R(1)+0x3300ull);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x34d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(1);
    STS64((R(4)+0x68ull), R(5));
    { uint64_t a_ = R(1), b_ = 0x3480ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(5) = R(2);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x60ull), R(6));
    R(4) -= 8; STS64(R(4), 0x17d0ca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(3)+0x3498ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffbeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0cbe; }
    goto L_17d0cb8;
L_17d0cb8:
    ST32((R(3)+0x32f4ull), (uint64_t)(uint32_t)R(0));
    goto L_17d0cbe;
L_17d0cbe:
    R(1) = (uint32_t)(LD32((R(3)+0x32f4ull)));
    R(7) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(3)+0x34ccull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0ed3; }
    goto L_17d0ce2;
L_17d0ce2:
    STS64((R(4)+0x58ull), R(12));
    STS64((R(4)+0x50ull), R(13));
    STS64((R(4)+0x48ull), R(14));
    goto L_17d0d00;
L_17d0d00:
    R(12) = (uint32_t)(LD32((R(3)+R(6)*4+0x3518ull)));
    R(0) = LD64((R(3)+R(6)*8+0x34d0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d0d57; }
    goto L_17d0d1f;
L_17d0d1f:
    R(2) = LD64((R(3)+0x34d0ull));
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(1) = (uint32_t)((R(1)+R(1)*2));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d0eaf; }
    goto L_17d0d3c;
L_17d0d3c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(3)+0x3518ull), (uint64_t)(uint32_t)R(1));
    ST64((R(3)+0x34d8ull), R(0));
    R(0) = LDS64((R(4)+0x28ull));
    goto L_17d0d5f;
L_17d0d57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0eaf; }
    goto L_17d0d5f;
L_17d0d5f:
    R(9) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(6)+0xffffffffffffffffull));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(9));
    R(2) = (R(3)+0x34d0ull);
    R(8) = (uint32_t)((R(8)+R(8)*2));
    R(2) = (R(2)+R(13)*8);
    goto L_17d0d81;
L_17d0d81:
    R(14) = LD64((R(2)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(8));
    R(5) = R(0);
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = R(5), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d0e17; }
    goto L_17d0da2;
L_17d0da2:
    R(0) = (R(1)+0x3ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0df5; }
    goto L_17d0dab;
L_17d0dab:
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d0df5; }
    goto L_17d0db2;
L_17d0db2:
    R(0) = LD64((R(3)+0x3568ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0dde; }
    goto L_17d0dbe;
L_17d0dbe:
    R(2) = R(1);
    R(9) = (uint32_t)((R(7)+0x3ull));
    R(1) = LD64((R(3)+0x3570ull));
    R(8) = (R(4)+0x90ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x17d0dd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = (R(4)+0x90ull);
    goto L_17d0dde;
L_17d0dde:
    R(7) = (uint32_t)(LD8((R(1)+0x2ull)));
    R(0) = (uint32_t)(LD8((R(1)+0x1ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    goto L_17d0e19;
L_17d0df5:
    { uint64_t a_ = LD32((R(3)+0x3554ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d0e17; }
    goto L_17d0dfd;
L_17d0dfd:
    R(8) = 0x1f56dd8ull;
    R(2) = (uint32_t)(0x7ull);
    R(1) = (R(3)+0x1280ull);
    R(4) -= 8; STS64(R(4), 0x17d0e15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d0e19;
L_17d0e17:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_17d0e19;
L_17d0e19:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0e2a; }
    goto L_17d0e23;
L_17d0e23:
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x28ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0e52; }
    goto L_17d0e2a;
L_17d0e2a:
    { uint64_t a_ = LD32((R(3)+0x3554ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0e37; }
    goto L_17d0e33;
L_17d0e33:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_17d0e52;
L_17d0e37:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = 0x1f56e20ull;
    R(2) = (uint32_t)(0x7ull);
    R(1) = (R(3)+0x1280ull);
    R(4) -= 8; STS64(R(4), 0x17d0e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d0e52;
L_17d0e52:
    R(5) = LDS64((R(4)+0x98ull));
    ST32((R(3)+R(13)*4+0x3518ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d0ea5; }
    goto L_17d0e67;
L_17d0e67:
    R(8) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = (R(3)+0x34d0ull);
    R(9) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(2)+R(6)*8);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = R(0), b_ = LD64((R(3)+R(1)*8+0x34d0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    R(0) = LDS64((R(4)+0x28ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d0ea0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0d81;
L_17d0ea5:
    R(8) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(7) = (uint32_t)(0x1ull);
    goto L_17d0eaf;
L_17d0eaf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x34ccull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d0eb7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0d00; }
    goto L_17d0ebd;
L_17d0ebd:
    R(14) = LDS64((R(4)+0x48ull));
    R(15) = (R(3)+0x3300ull);
    R(13) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    goto L_17d0ed3;
L_17d0ed3:
    R(6) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(5) = LDS64((R(4)+0x68ull));
    ST32((R(3)+0x34ccull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d0f7a; }
    goto L_17d0ef0;
L_17d0ef0:
    R(8) = LD64((R(3)+0x3570ull));
    R(1) = LD64((R(3)+0x3568ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(LD32((R(3)+R(0)*4+0x3518ull)));
    R(9) = LD64((R(3)+R(0)*8+0x34d0ull));
    ST64((R(15)+0x8ull), R(9));
    ST64((R(15)+0x10ull), 0x0ull);
    ST32((R(15)+0x18ull), 0xfffffff8ull);
    ST32((R(15)+0x1cull), 0xffull);
    R(0) = (R(9)+R(2));
    ST64((R(15)), R(0));
    ST64((R(15)+0x20ull), R(1));
    ST64((R(15)+0x28ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d0f60; }
    goto L_17d0f3e;
L_17d0f3e:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d0f60; }
    goto L_17d0f43;
L_17d0f43:
    R(1) = (R(3)+0x1280ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = 0x1f56df8ull;
    R(2) = (uint32_t)(0x2ull);
    R(4) -= 8; STS64(R(4), 0x17d0f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d0f68;
L_17d0f60:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x17d0f68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d0f68;
L_17d0f68:
    { uint64_t a_ = R(15), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(3)+0x34ccull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d0f74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d0ef0; }
    goto L_17d0f7a;
L_17d0f7a:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d0f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d0f90:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x34d0ull));
    R(14) = (R(1)+0x1280ull);
    R(0) = (uint32_t)(LD32((R(1)+0x355cull)));
    R(7) = (R(1)+0x3480ull);
    R(6) = (uint32_t)(LD32((R(1)+0x3518ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = LD64((R(1)+0x1260ull));
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(12) = R(1);
    R(0) = R(6);
    ST32((R(1)+0xf90ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xa0ull), R(14));
    STS64((R(4)+0x98ull), R(15));
    R(3) = (uint32_t)((R(5)+0x1ull));
    STS64((R(4)+0x28ull), R(13));
    ST32((R(13)+0x70ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1043; }
    goto L_17d1007;
L_17d1007:
    { uint64_t a_ = LD32((R(1)+0x3554ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d1021; }
    goto L_17d100f;
L_17d100f:
    R(8) = 0x1f56e80ull;
    R(1) = R(14);
    R(2) = (uint32_t)((R(5)+0x7ull));
    R(4) -= 8; STS64(R(4), 0x17d1021ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1021;
L_17d1021:
    ST32((R(14)+0x9fcull), (uint64_t)(uint32_t)R(3));
    ST32((R(14)+0x2070ull), (uint64_t)(uint32_t)R(5));
    ST32((R(14)+0xa00ull), (uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xa8ull), R(5));
    goto L_17d12d1;
L_17d1043:
    R(10) = LD64((R(1)+0x3568ull));
    R(3) = R(15);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d107c; }
    goto L_17d1052;
L_17d1052:
    R(1) = (uint32_t)(0xaull);
    R(8) = (R(4)+0x30ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(9) = (uint32_t)R(9); }
    R(1) = LD64((R(12)+0x3570ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x17d1077ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = (R(4)+0x30ull);
    goto L_17d107c;
L_17d107c:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x9fcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3))));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x2070ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3))));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0xa00ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x1ull)));
    R(8) = (uint32_t)(LD8((R(3)+0x2ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(3))));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0xa8ull), R(8));
    { uint64_t a_ = LD32((R(12)+0x3554ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d10fe; }
    goto L_17d10dc;
L_17d10dc:
    R(0) = (R(8)+R(15));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d10ea; }
    goto L_17d10e5;
L_17d10e5:
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d10fe; }
    goto L_17d10ea;
L_17d10ea:
    R(8) = 0x1f56e50ull;
    R(2) = (uint32_t)(0x7ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x17d10feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d10fe;
L_17d10fe:
    { uint64_t a_ = R(15), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = R(14);
    STS64((R(4)+0x98ull), R(15));
    R(4) -= 8; STS64(R(4), 0x17d1112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c9770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(14)+0x9fcull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d11e8; }
    goto L_17d111f;
L_17d111f:
    R(0) = (R(15)+0x3ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d114b; }
    goto L_17d1128;
L_17d1128:
    { uint64_t a_ = LD8((R(3)+0x3ull)), b_ = 0x9dull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d113a; }
    goto L_17d112e;
L_17d112e:
    { uint64_t a_ = LD8((R(3)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d113a; }
    goto L_17d1134;
L_17d1134:
    { uint64_t a_ = LD8((R(3)+0x5ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d114b; }
    goto L_17d113a;
L_17d113a:
    R(8) = 0x1f56eb8ull;
    R(2) = (uint32_t)(0x5ull);
    R(4) -= 8; STS64(R(4), 0x17d114bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d114b;
L_17d114b:
    R(0) = (R(15)+0x6ull);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d11b5; }
    goto L_17d1154;
L_17d1154:
    R(0) = (uint32_t)(LD8((R(3)+0x6ull)));
    R(1) = (uint32_t)(LD8((R(3)+0x7ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x760ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x7ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(14)+0x768ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x8ull)));
    R(1) = (uint32_t)(LD8((R(3)+0x9ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(14)+0x764ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x9ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(15), b_ = 0x7ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    ST32((R(14)+0x76cull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x98ull), R(15));
    goto L_17d12cc;
L_17d11b5:
    { uint64_t a_ = LD32((R(12)+0x3554ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d11d8; }
    goto L_17d11bf;
L_17d11bf:
    R(8) = 0x1f56e98ull;
    R(2) = (uint32_t)(0x7ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x17d11d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d12cc;
L_17d11d8:
    R(15) = R(6);
    STS64((R(4)+0x98ull), R(6));
    goto L_17d12cc;
L_17d11e8:
    x0_ = XLD((R(13)), 16);
    XST((R(12)+0xde0ull), x0_, 16);
    x1_ = XLD((R(13)+0x10ull), 16);
    XST((R(12)+0xdf0ull), x1_, 16);
    x0_ = XLD((R(13)+0x20ull), 16);
    XST((R(12)+0xe00ull), x0_, 16);
    x1_ = XLD((R(13)+0x30ull), 16);
    XST((R(12)+0xe10ull), x1_, 16);
    x0_ = XLD((R(13)+0x40ull), 16);
    XST((R(12)+0xe20ull), x0_, 16);
    x1_ = XLD((R(13)+0x50ull), 16);
    XST((R(12)+0xe30ull), x1_, 16);
    x0_ = XLD((R(13)+0x60ull), 16);
    XST((R(12)+0xe40ull), x0_, 16);
    x1_ = XLD((R(13)+0x70ull), 8);
    XST((R(12)+0xe50ull), x1_, 8);
    x0_ = XLD((R(13)), 16);
    XST((R(12)+0xe58ull), x0_, 16);
    x1_ = XLD((R(13)+0x10ull), 16);
    XST((R(12)+0xe68ull), x1_, 16);
    x0_ = XLD((R(13)+0x20ull), 16);
    XST((R(12)+0xe78ull), x0_, 16);
    x1_ = XLD((R(13)+0x30ull), 16);
    XST((R(12)+0xe88ull), x1_, 16);
    x0_ = XLD((R(13)+0x40ull), 16);
    XST((R(12)+0xe98ull), x0_, 16);
    x1_ = XLD((R(13)+0x50ull), 16);
    XST((R(12)+0xea8ull), x1_, 16);
    x0_ = XLD((R(13)+0x60ull), 16);
    XST((R(12)+0xeb8ull), x0_, 16);
    x1_ = XLD((R(13)+0x70ull), 8);
    XST((R(12)+0xec8ull), x1_, 8);
    goto L_17d12cc;
L_17d12cc:
    R(3) = (uint32_t)(0x1ull);
    goto L_17d12d1;
L_17d12d1:
    { uint64_t a_ = LD32((R(12)+0x3558ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d12f0; }
    goto L_17d12db;
L_17d12db:
    { uint64_t a_ = LD32((R(14)+0x9fcull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d12f0; }
    goto L_17d12e4;
L_17d12e4:
    R(0) = 0xffffffffffffffffull;
    goto L_17d2cd4;
L_17d12f0:
    { uint64_t a_ = LD32((R(12)+0x1c7cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d144c; }
    goto L_17d12fe;
L_17d12fe:
    x0_ = XLDS(0x1f56780ull, 16);
    R(1) = 0x1f55f20ull;
    R(2) = (uint32_t)(0x8ull);
    XST((R(12)+0x32c5ull), x0_, 16);
    x1_ = XLDS(0x1f56790ull, 16);
    XST((R(12)+0x32d5ull), x1_, 16);
    R(0) = (uint32_t)(LDS32(0x1f567a0ull));
    ST32((R(12)+0x32e5ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS16(0x1f567a4ull));
    ST16((R(12)+0x32e9ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS32(0x1f56754ull));
    ST32((R(12)+0x2e9bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS16(0x1f5674cull));
    ST16((R(12)+0x2e9full), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS8(0x1f5674eull));
    ST8((R(12)+0x2ea1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS16(0x1f56750ull));
    ST16((R(12)+0x2ea2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS8(0x1f56752ull));
    ST8((R(12)+0x2ea4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(12)+0x2ea5ull);
    goto L_17d13a0;
L_17d13a0:
    R(0) = (R(0)+0x80ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x80ull);
    XST((R(0)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffff90ull), 16);
    XST((R(0)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 16);
    x1_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d13f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d13a0; }
    goto L_17d13f3;
L_17d13f3:
    x0_ = XLD((R(1)), 16);
    XST((R(0)), x0_, 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(12)+0xf37ull), R(0));
    ST8((R(12)+0xf33ull), (uint64_t)(uint8_t)R(0));
    ST32((R(12)+0xf45ull), (uint64_t)(uint32_t)R(0));
    ST32((R(12)+0xf4dull), (uint64_t)(uint32_t)R(0));
    ST32((R(12)+0x2a00ull), (uint64_t)(uint32_t)R(3));
    ST64((R(12)+0x2a04ull), 0x1ull);
    ST32((R(12)+0x2a0cull), (uint64_t)(uint32_t)R(5));
    ST64((R(12)+0x2a1cull), R(5));
    goto L_17d14ee;
L_17d144c:
    { uint64_t a_ = LD32((R(12)+0x1ca0ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d148c; }
    goto L_17d1456;
L_17d1456:
    R(0) = LD64(0x21d0f70ull);
    ST64((R(12)+0xf68ull), R(0));
    R(0) = LD64(0x21d0f58ull);
    ST64((R(12)+0xf70ull), R(0));
    R(0) = LD64(0x21d0f60ull);
    ST64((R(12)+0xf78ull), R(0));
    R(0) = LD64(0x21d0f68ull);
    goto L_17d14c0;
L_17d148c:
    R(0) = 0x4b64f4ull;
    ST64((R(12)+0xf68ull), R(0));
    R(0) = 0x4b63bcull;
    ST64((R(12)+0xf70ull), R(0));
    R(0) = LD64(0x21d0f80ull);
    ST64((R(12)+0xf78ull), R(0));
    R(0) = LD64(0x21d0f78ull);
    goto L_17d14c0;
L_17d14c0:
    ST64((R(12)+0xf80ull), R(0));
    { uint64_t a_ = LD32((R(12)+0x3558ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d14ee; }
    goto L_17d14d2;
L_17d14d2:
    { uint64_t a_ = LD32((R(12)+0x3550ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d14ee; }
    goto L_17d14dc;
L_17d14dc:
    { uint64_t a_ = LD32((R(12)+0x3554ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d14ee; }
    goto L_17d14e6;
L_17d14e6:
    ST32((R(12)+0x3554ull), (uint64_t)(uint32_t)R(3));
    goto L_17d14ee;
L_17d14ee:
    R(0) = (R(12)+0x2a30ull);
    R(13) = 0xffffffffffffffffull;
    ST64((R(12)+0xf28ull), R(0));
    R(8) = (uint32_t)(0xfffffff8ull);
    R(1) = LD64((R(12)+0x1cc8ull));
    ST64((R(12)+0xed0ull), R(1));
    R(0) = (uint32_t)(LD32((R(12)+0x1c7cull)));
    ST32((R(12)+0xedcull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)), (uint64_t)(uint8_t)R(5));
    R(0) = (uint32_t)(LD32((R(12)+0x1c94ull)));
    ST32((R(12)+0xed8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(12)+0xdd8ull), (uint64_t)(uint32_t)R(13));
    ST32((R(12)+0xf90ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(12)+0x1ca4ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(12)+0xdd8ull), (uint64_t)(uint32_t)R(0));
    R(2) = LD64((R(12)+0x3570ull));
    R(1) = LD64((R(12)+0x3568ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(7)+0x8ull), R(15));
    ST64((R(7)), R(0));
    ST64((R(7)+0x10ull), R(5));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(7)+0x1cull), 0xffull);
    ST64((R(7)+0x20ull), R(1));
    ST64((R(7)+0x28ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d15b9; }
    goto L_17d159f;
L_17d159f:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d15b9; }
    goto L_17d15a4;
L_17d15a4:
    R(8) = 0x1f56d80ull;
    R(1) = R(14);
    R(2) = (uint32_t)((R(13)+0x3ull));
    R(4) -= 8; STS64(R(4), 0x17d15b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d15c1;
L_17d15b9:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d15c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d15c1;
L_17d15c1:
    R(9) = 0x1f55a00ull;
    { uint64_t a_ = LD32((R(14)+0x9fcull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d168c; }
    goto L_17d15d5;
L_17d15d5:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d15f7; }
    goto L_17d15e8;
L_17d15e8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d15f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d15f7;
L_17d15f7:
    R(2) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1614; }
    goto L_17d160a;
L_17d160a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1614;
L_17d1614:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d1650; }
    goto L_17d1641;
L_17d1641:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d1650;
L_17d1650:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d166e; }
    goto L_17d165f;
L_17d165f:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d166e;
L_17d166e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x10ull), R(2));
    ST32((R(14)+0x770ull), (uint64_t)(uint32_t)R(6));
    goto L_17d168c;
L_17d168c:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d16b0; }
    goto L_17d16a1;
L_17d16a1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d16a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d16b0;
L_17d16b0:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d16ce; }
    goto L_17d16bf;
L_17d16bf:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d16ce;
L_17d16ce:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0xf30ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1a26; }
    goto L_17d16f6;
L_17d16f6:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d171a; }
    goto L_17d170b;
L_17d170b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d171a;
L_17d171a:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1738; }
    goto L_17d1729;
L_17d1729:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1738;
L_17d1738:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(7)+0x10ull), R(2));
    ST8((R(12)+0xf31ull), (uint64_t)(uint8_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d177b; }
    goto L_17d176c;
L_17d176c:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1774ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d177b;
L_17d177b:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1799; }
    goto L_17d178a;
L_17d178a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1799;
L_17d1799:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0xf32ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1964; }
    goto L_17d17c1;
L_17d17c1:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d17e5; }
    goto L_17d17d6;
L_17d17d6:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d17deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d17e5;
L_17d17e5:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1803; }
    goto L_17d17f4;
L_17d17f4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1803;
L_17d1803:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(15) = 0x1f56360ull;
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0xf33ull), (uint64_t)(uint8_t)R(6));
    ST64((R(12)+0xf37ull), R(0));
    { uint64_t a_ = R(12), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xf37ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d1840;
L_17d1840:
    R(6) = (R(12)+R(15));
    R(14) = (uint32_t)(0x4ull);
    goto L_17d1850;
L_17d1850:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1876; }
    goto L_17d1867;
L_17d1867:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d186full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d1876;
L_17d1876:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1894; }
    goto L_17d1885;
L_17d1885:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1894;
L_17d1894:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1924; }
    goto L_17d18af;
L_17d18af:
    R(2) = (uint32_t)(LD32((R(15))));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d18baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d18db; }
    goto L_17d18d3;
L_17d18d3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d18dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d18db;
L_17d18db:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d18f9; }
    goto L_17d18ea;
L_17d18ea:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d18f9;
L_17d18f9:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(9) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1927; }
    goto L_17d191b;
L_17d191b:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    goto L_17d1927;
L_17d1924:
    ST8((R(6)), (uint64_t)(uint8_t)R(13));
    goto L_17d1927;
L_17d1927:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d192eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d1850; }
    goto L_17d1934;
L_17d1934:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = 0x1f56368ull;
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d1942ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d1840; }
    goto L_17d1948;
L_17d1948:
    R(15) = LDS64((R(4)+0x98ull));
    R(13) = (R(14)+0xffffffffffffffffull);
    R(14) = LDS64((R(4)+0xa0ull));
    R(12) = LDS64((R(4)+0x90ull));
    goto L_17d1964;
L_17d1964:
    { uint64_t a_ = LD8((R(12)+0xf31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1a2f; }
    goto L_17d1973;
L_17d1973:
    ST16((R(12)+0xf34ull), (uint64_t)(uint16_t)R(13));
    R(14) = 0x1f55a00ull;
    ST8((R(12)+0xf36ull), (uint64_t)(uint8_t)R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)((R(13)+0x8ull));
    goto L_17d19a0;
L_17d19a0:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d19bf; }
    goto L_17d19b7;
L_17d19b7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d19bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d19bf;
L_17d19bf:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d19dd; }
    goto L_17d19ce;
L_17d19ce:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d19dd;
L_17d19dd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(14))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1a0b; }
    goto L_17d19f8;
L_17d19f8:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1a03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(6)+R(12)+0xf34ull), (uint64_t)(uint8_t)R(0));
    goto L_17d1a0b;
L_17d1a0b:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d1a12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d19a0; }
    goto L_17d1a14;
L_17d1a14:
    R(15) = LDS64((R(4)+0x98ull));
    R(14) = (R(12)+0x1280ull);
    goto L_17d1a32;
L_17d1a26:
    ST16((R(12)+0xf31ull), (uint64_t)(uint16_t)R(5));
    goto L_17d1a2f;
L_17d1a2f:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d1a32;
L_17d1a32:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1a51; }
    goto L_17d1a49;
L_17d1a49:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1a51;
L_17d1a51:
    R(2) = LD64((R(7)+0x10ull));
    R(5) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1a71; }
    goto L_17d1a65;
L_17d1a65:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1a71;
L_17d1a71:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(1) = R(7);
    ST64((R(7)+0x10ull), R(2));
    R(2) = (uint32_t)(0x6ull);
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(14)+0xa58ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x17d1aa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (uint32_t)(0x3ull);
    ST32((R(14)+0x1770ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1ab6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(14)+0x1778ull), (uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST8((R(12)+0xf40ull), 0x0ull);
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1ae5; }
    goto L_17d1add;
L_17d1add:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1ae5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1ae5;
L_17d1ae5:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1b00; }
    goto L_17d1af4;
L_17d1af4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1b00;
L_17d1b00:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(9) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0xf3full), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1d93; }
    goto L_17d1b2f;
L_17d1b2f:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1b55; }
    goto L_17d1b46;
L_17d1b46:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1b4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d1b55;
L_17d1b55:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1b70; }
    goto L_17d1b64;
L_17d1b64:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1b70;
L_17d1b70:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(12)+0xf40ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1d93; }
    goto L_17d1b98;
L_17d1b98:
    R(6) = (R(12)+0xf45ull);
    R(14) = (uint32_t)(0x4ull);
    goto L_17d1bb0;
L_17d1bb0:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1bd6; }
    goto L_17d1bc7;
L_17d1bc7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1bcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d1bd6;
L_17d1bd6:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1bf4; }
    goto L_17d1be5;
L_17d1be5:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1bf4;
L_17d1bf4:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1c84; }
    goto L_17d1c0f;
L_17d1c0f:
    R(2) = (uint32_t)(0x6ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1c1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1c3d; }
    goto L_17d1c35;
L_17d1c35:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1c3d;
L_17d1c3d:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1c5b; }
    goto L_17d1c4c;
L_17d1c4c:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1c5b;
L_17d1c5b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(9) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1c84; }
    goto L_17d1c7d;
L_17d1c7d:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    goto L_17d1c84;
L_17d1c84:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d1c8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d1bb0; }
    goto L_17d1c91;
L_17d1c91:
    R(6) = (R(12)+0xf4dull);
    R(14) = (uint32_t)(0x4ull);
    R(15) = 0x1f55a00ull;
    goto L_17d1cb0;
L_17d1cb0:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1ccf; }
    goto L_17d1cc7;
L_17d1cc7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1ccfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1ccf;
L_17d1ccf:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1ced; }
    goto L_17d1cde;
L_17d1cde:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1ced;
L_17d1ced:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1d76; }
    goto L_17d1d08;
L_17d1d08:
    R(2) = (uint32_t)(0x6ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1d36; }
    goto L_17d1d2e;
L_17d1d2e:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1d36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1d36;
L_17d1d36:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1d54; }
    goto L_17d1d45;
L_17d1d45:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1d54;
L_17d1d54:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1d76; }
    goto L_17d1d6f;
L_17d1d6f:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t b_ = (uint64_t)(uint8_t)R(0), r_ = (0 - b_) & 0xFFull; FL(F_SUB, 8, 0, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    goto L_17d1d76;
L_17d1d76:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d1d7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d1cb0; }
    goto L_17d1d83;
L_17d1d83:
    R(15) = LDS64((R(4)+0x98ull));
    R(14) = (R(12)+0x1280ull);
    goto L_17d1d93;
L_17d1d93:
    R(2) = LDS64((R(4)+0xa8ull));
    R(1) = R(12);
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d1da6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17d0c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(12)+0x3300ull);
    R(2) = (uint32_t)(0x7ull);
    R(1) = R(7);
    ST64((R(12)+0xf88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x17d1dc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (uint32_t)(LD32((R(14)+0xa2cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(14)+0xa28ull), (uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1df3; }
    goto L_17d1deb;
L_17d1deb:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1df3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1df3;
L_17d1df3:
    R(2) = LD64((R(7)+0x10ull));
    R(14) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1e15; }
    goto L_17d1e08;
L_17d1e08:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1e15;
L_17d1e15:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(12) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(12))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1e9e; }
    goto L_17d1e37;
L_17d1e37:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1e44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1e65; }
    goto L_17d1e5d;
L_17d1e5d:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1e65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1e65;
L_17d1e65:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1e81; }
    goto L_17d1e74;
L_17d1e74:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1e81;
L_17d1e81:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(12))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1e9e; }
    goto L_17d1e9c;
L_17d1e9c:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17d1e9e;
L_17d1e9e:
    R(12) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(15) = (uint32_t)(LD32((R(12)+0xa30ull)));
    ST32((R(12)+0xa2cull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1ee2; }
    goto L_17d1eda;
L_17d1eda:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1ee2;
L_17d1ee2:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1f00; }
    goto L_17d1ef1;
L_17d1ef1:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1f00;
L_17d1f00:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1f90; }
    goto L_17d1f21;
L_17d1f21:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1f2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1f4f; }
    goto L_17d1f47;
L_17d1f47:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1f4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d1f4f;
L_17d1f4f:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1f6d; }
    goto L_17d1f5e;
L_17d1f5e:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1f6d;
L_17d1f6d:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d1f90; }
    goto L_17d1f8e;
L_17d1f8e:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17d1f90;
L_17d1f90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(12)+0xa30ull), (uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(9) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(LD32((R(12)+0xa34ull)));
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d1fd5; }
    goto L_17d1fc7;
L_17d1fc7:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d1fcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)(0x1ull);
    goto L_17d1fd5;
L_17d1fd5:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d1ff1; }
    goto L_17d1fe4;
L_17d1fe4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d1ff1;
L_17d1ff1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2081; }
    goto L_17d2012;
L_17d2012:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d201full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2040; }
    goto L_17d2038;
L_17d2038:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2040ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2040;
L_17d2040:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d205e; }
    goto L_17d204f;
L_17d204f:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d205e;
L_17d205e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2081; }
    goto L_17d207f;
L_17d207f:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17d2081;
L_17d2081:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(12)+0xa34ull), (uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(9) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(LD32((R(12)+0xa38ull)));
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d20c6; }
    goto L_17d20b8;
L_17d20b8:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d20c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)(0x1ull);
    goto L_17d20c6;
L_17d20c6:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d20e2; }
    goto L_17d20d5;
L_17d20d5:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d20e2;
L_17d20e2:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2172; }
    goto L_17d2103;
L_17d2103:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2110ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2131; }
    goto L_17d2129;
L_17d2129:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2131;
L_17d2131:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d214f; }
    goto L_17d2140;
L_17d2140:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d214f;
L_17d214f:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2172; }
    goto L_17d2170;
L_17d2170:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17d2172;
L_17d2172:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(12)+0xa38ull), (uint64_t)(uint32_t)R(6));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(9) = (uint32_t)(0x1ull);
    R(15) = (uint32_t)(LD32((R(12)+0xa3cull)));
    if (CC_NE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(14) = (uint32_t)R(14); }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d21b7; }
    goto L_17d21a9;
L_17d21a9:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d21b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (uint32_t)(0x1ull);
    goto L_17d21b7;
L_17d21b7:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d21d3; }
    goto L_17d21c6;
L_17d21c6:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d21d3;
L_17d21d3:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2263; }
    goto L_17d21f4;
L_17d21f4:
    R(2) = (uint32_t)(0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2201ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2222; }
    goto L_17d221a;
L_17d221a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2222;
L_17d2222:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d2240; }
    goto L_17d2231;
L_17d2231:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d2240;
L_17d2240:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2263; }
    goto L_17d2261;
L_17d2261:
    { uint64_t b_ = (uint64_t)(uint32_t)R(6), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_17d2263;
L_17d2263:
    ST32((R(12)+0xa3cull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2275; }
    goto L_17d2270;
L_17d2270:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2287; }
    goto L_17d2275;
L_17d2275:
    R(5) = LDS64((R(4)+0x90ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x17d2285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d228f;
L_17d2287:
    R(5) = LDS64((R(4)+0x90ull));
    goto L_17d228f;
L_17d228f:
    R(2) = R(5);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x17d229aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD32((R(12)+0x9fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d246e; }
    goto L_17d22a9;
L_17d22a9:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d22c8; }
    goto L_17d22c0;
L_17d22c0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d22c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d22c8;
L_17d22c8:
    R(2) = LD64((R(7)+0x10ull));
    R(14) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d22ea; }
    goto L_17d22dd;
L_17d22dd:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d22ea;
L_17d22ea:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(15) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(12)+0x1780ull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d232f; }
    goto L_17d2327;
L_17d2327:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d232full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d232f;
L_17d232f:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d234b; }
    goto L_17d233e;
L_17d233e:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d234b;
L_17d234b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(7)+0x10ull), R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(12)+0x1780ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(12)+0x1784ull), (uint64_t)(uint32_t)R(6));
    ST32((R(12)+0x1788ull), (uint64_t)(uint32_t)R(13));
    if (CC_NE(&F)) { goto L_17d2392; }
    goto L_17d237d;
L_17d237d:
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d238aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(12)+0x1788ull), (uint64_t)(uint32_t)R(0));
    goto L_17d2392;
L_17d2392:
    { uint64_t a_ = LD32((R(12)+0x1784ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(12)+0x178cull), (uint64_t)(uint32_t)R(13));
    if (CC_NE(&F)) { goto L_17d23ba; }
    goto L_17d23a5;
L_17d23a5:
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d23b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST32((R(12)+0x178cull), (uint64_t)(uint32_t)R(0));
    goto L_17d23ba;
L_17d23ba:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d23d9; }
    goto L_17d23d1;
L_17d23d1:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d23d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d23d9;
L_17d23d9:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d23f5; }
    goto L_17d23e8;
L_17d23e8:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d23f5;
L_17d23f5:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(12)+0x179cull), (uint64_t)(uint32_t)R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2433; }
    goto L_17d242b;
L_17d242b:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2433;
L_17d2433:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d244f; }
    goto L_17d2442;
L_17d2442:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d244f;
L_17d244f:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(15))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x10ull), R(2));
    ST32((R(12)+0x17a0ull), (uint64_t)(uint32_t)R(6));
    goto L_17d246e;
L_17d246e:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d248d; }
    goto L_17d2485;
L_17d2485:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d248dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d248d;
L_17d248d:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d24ab; }
    goto L_17d249c;
L_17d249c:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d24ab;
L_17d24ab:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(11) = 0x1f55a00ull;
    R(9) = (R(5)+0x1280ull);
    R(1) = (uint32_t)(LD8((R(0)+R(11))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(9)+0x1790ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2578; }
    goto L_17d24df;
L_17d24df:
    R(1) = (R(9)+0x17b9ull);
    R(2) = (R(9)+0x1c12ull);
    R(0) = (uint32_t)((R(6)+0x8ull));
    goto L_17d24f0;
L_17d24f0:
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    R(2) = (R(2)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffa0ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffb0ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffc0ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2541ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d24f0; }
    goto L_17d2543;
L_17d2543:
    x0_ = XLD((R(2)), 16);
    R(0) = LD64((R(2)+0x50ull));
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    ST64((R(1)+0x50ull), R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x58ull)));
    ST8((R(1)+0x58ull), (uint64_t)(uint8_t)R(0));
    goto L_17d2578;
L_17d2578:
    { uint64_t a_ = LD32((R(9)+0x9fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d25f1; }
    goto L_17d2582;
L_17d2582:
    R(3) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d25af; }
    goto L_17d2599;
L_17d2599:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d25a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = (R(5)+0x1280ull);
    R(11) = 0x1f55a00ull;
    goto L_17d25af;
L_17d25af:
    R(2) = LD64((R(7)+0x10ull));
    R(10) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d25d1; }
    goto L_17d25c4;
L_17d25c4:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d25d1;
L_17d25d1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(11))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d25f7; }
    goto L_17d25ec;
L_17d25ec:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_17d25fa;
L_17d25f1:
    R(10) = (uint32_t)(0x1ull);
    goto L_17d25f7;
L_17d25f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_17d25fa;
L_17d25fa:
    ST32((R(9)+0x177cull), (uint64_t)(uint32_t)R(0));
    R(14) = 0xffffffffffffe3dbull;
    R(0) = 0x1f55b00ull;
    ST32((R(5)+0x355cull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = (uint32_t)(0x1c1aull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffe3dbull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x98ull), R(0));
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_17d2630;
L_17d2630:
    STS64((R(4)+0xa8ull), 0x8ull);
    goto L_17d2640;
L_17d2640:
    R(12) = R(13);
    goto L_17d2650;
L_17d2650:
    R(6) = (R(15)+0xbull);
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17d2660;
L_17d2660:
    R(3) = (uint32_t)(LD8((R(0)+R(6))));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d268f; }
    goto L_17d267a;
L_17d267a:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = (uint32_t)(0x1ull);
    R(11) = 0x1f55a00ull;
    goto L_17d268f;
L_17d268f:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d26ab; }
    goto L_17d269e;
L_17d269e:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d26ab;
L_17d26ab:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(11))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d26dc; }
    goto L_17d26c6;
L_17d26c6:
    R(2) = (uint32_t)(0x8ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d26d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(6)), (uint64_t)(uint8_t)R(0));
    R(11) = 0x1f55a00ull;
    goto L_17d26dc;
L_17d26dc:
    R(9) = LDS64((R(4)+0xa0ull));
    R(5) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2708; }
    goto L_17d26f1;
L_17d26f1:
    R(0) = (R(14)+R(15));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD8((R(6))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2708; }
    goto L_17d2701;
L_17d2701:
    ST32((R(5)+0x355cull), (uint64_t)(uint32_t)R(13));
    goto L_17d2708;
L_17d2708:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(10) = (uint32_t)(0x1ull);
    R(0) = (R(14)+R(6));
    { uint64_t a_ = R(0), b_ = 0xbull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x98ull));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2721ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2660; }
    goto L_17d2727;
L_17d2727:
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xbull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0xbull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2736ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2650; }
    goto L_17d273c;
L_17d273c:
    { uint64_t a_ = LDS64((R(4)+0xa8ull)), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0xa8ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2744ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2640; }
    goto L_17d274a;
L_17d274a:
    { uint64_t a_ = R(15), b_ = 0x203aull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2751ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2630; }
    goto L_17d2757;
L_17d2757:
    R(1) = (R(5)+0x180ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x320ull);
    R(4) -= 8; STS64(R(4), 0x17d276bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(14) = LD64((R(5)+0x1cc8ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x17d277aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (uint32_t)(LD32((R(5)+0x1c8cull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(5)+0x1c90ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0xf60ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xf5cull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d2b86; }
    goto L_17d27ba;
L_17d27ba:
    goto L_17d27c0;
L_17d27c0:
    { uint64_t a_ = LD32((R(5)+0x1c90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xf54ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xf58ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(13));
    if (CC_LE(&F)) { goto L_17d2b5f; }
    goto L_17d27e5;
L_17d27e5:
    R(15) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_17d27f0;
L_17d27f0:
    { uint64_t a_ = LD8((R(5)+0xf31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d293d; }
    goto L_17d27fd;
L_17d27fd:
    { uint64_t a_ = LD8((R(5)+0xf30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d294b; }
    goto L_17d280a;
L_17d280a:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD8((R(5)+0xf34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d282f; }
    goto L_17d2827;
L_17d2827:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d282full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d282f;
L_17d282f:
    R(2) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)(LD32((R(7)+0x18ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d2851; }
    goto L_17d2842;
L_17d2842:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d2851;
L_17d2851:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(9) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_17d28df; }
    goto L_17d287d;
L_17d287d:
    R(3) = (uint32_t)(LD8((R(5)+0xf36ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d28a0; }
    goto L_17d2891;
L_17d2891:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2899ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d28a0;
L_17d28a0:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d28be; }
    goto L_17d28af;
L_17d28af:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d28be;
L_17d28be:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(7)+0x10ull), R(2));
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST8((R(14)+0xbull), (uint64_t)(uint8_t)R(6));
    goto L_17d294b;
L_17d28df:
    R(3) = (uint32_t)(LD8((R(5)+0xf35ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d2902; }
    goto L_17d28f3;
L_17d28f3:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d28fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1f55a00ull;
    goto L_17d2902;
L_17d2902:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d2920; }
    goto L_17d2911;
L_17d2911:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d2920;
L_17d2920:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x10ull), R(2));
    ST8((R(14)+0xbull), (uint64_t)(uint8_t)R(6));
    goto L_17d294b;
L_17d293d:
    { uint64_t a_ = LD32((R(5)+0x1c7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d294b; }
    goto L_17d2946;
L_17d2946:
    ST8((R(14)+0xbull), 0x0ull);
    goto L_17d294b;
L_17d294b:
    { uint64_t a_ = LD32((R(5)+0x1c98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d29b6; }
    goto L_17d2954;
L_17d2954:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(3) = (uint32_t)(LD8((R(5)+0x354full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2979; }
    goto L_17d2971;
L_17d2971:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d2979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17cf190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2979;
L_17d2979:
    R(2) = LD64((R(7)+0x10ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x38ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d2997; }
    goto L_17d2988;
L_17d2988:
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(6) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_17d2997;
L_17d2997:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = 0x1f55a00ull;
    R(1) = (uint32_t)(LD8((R(0)+R(1))));
    { uint64_t a_ = LD32((R(7)+0x18ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x18ull), r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    ST32((R(7)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST64((R(7)+0x10ull), R(2));
    goto L_17d29b9;
L_17d29b6:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_17d29b9;
L_17d29b9:
    ST8((R(14)+0x9ull), (uint64_t)(uint8_t)R(6));
    ST8((R(14)+0x3ull), 0x0ull);
    { uint64_t a_ = LD32((R(5)+0x1c7cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2b15; }
    goto L_17d29cf;
L_17d29cf:
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x1c94ull)));
    R(8) = 0x1f5673cull;
    R(2) = 0x1f56708ull;
    ST8((R(14)+0x2ull), 0x0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x17d29f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(14)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2af9; }
    goto L_17d29fc;
L_17d29fc:
    R(5) = R(3);
    ST8((R(14)+0x3ull), 0x1ull);
    R(3) = (R(14)+0x8ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(12) = 0x1f56380ull;
    goto L_17d2a12;
L_17d2a12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2a69; }
    goto L_17d2a1a;
L_17d2a1a:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0x4cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(2) = R(14);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2a3f; }
    goto L_17d2a2b;
L_17d2a2b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2a61; }
    goto L_17d2a30;
L_17d2a30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2a59; }
    goto L_17d2a35;
L_17d2a35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2a4f; }
    goto L_17d2a3a;
L_17d2a3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2a44; }
    goto L_17d2a3f;
L_17d2a3f:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_17d2a6d;
L_17d2a44:
    R(0) = (R(15)+R(3));
    R(8) = (uint32_t)(LD32((R(0)+R(2)+0x24ull)));
    goto L_17d2a6d;
L_17d2a4f:
    R(2) = (uint32_t)(0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_17d2a72;
L_17d2a59:
    R(8) = (uint32_t)(0x3ull);
    goto L_17d2a6d;
L_17d2a61:
    R(8) = (uint32_t)(0x2ull);
    goto L_17d2a6d;
L_17d2a69:
    R(8) = (uint32_t)(LD32((R(3)+0xfffffffffffffff4ull)));
    goto L_17d2a6d;
L_17d2a6d:
    R(2) = (uint32_t)(0x1ull);
    goto L_17d2a72;
L_17d2a72:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2ab2; }
    goto L_17d2a78;
L_17d2a78:
    R(1) = (uint32_t)(LD8((R(14)+0xffffffffffffffb4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2a95; }
    goto L_17d2a81;
L_17d2a81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2aab; }
    goto L_17d2a86;
L_17d2a86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2aa4; }
    goto L_17d2a8b;
L_17d2a8b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d2ab4; }
    goto L_17d2a90;
L_17d2a90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d2a9a; }
    goto L_17d2a95;
L_17d2a95:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_17d2ab4;
L_17d2a9a:
    R(0) = (R(14)+R(15));
    R(2) = (uint32_t)(LD32((R(0)+R(3)+0xffffffffffffffb4ull)));
    goto L_17d2ab4;
L_17d2aa4:
    R(2) = (uint32_t)(0x3ull);
    goto L_17d2ab4;
L_17d2aab:
    R(2) = (uint32_t)(0x2ull);
    goto L_17d2ab4;
L_17d2ab2:
    R(2) = (uint32_t)(LD32((R(3))));
    goto L_17d2ab4;
L_17d2ab4:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = 0x1f56728ull;
    R(1) = (R(0)+R(1)*2);
    R(8) = (R(1)+R(1)*8);
    R(1) = R(7);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d2adcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2ae3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2a12; }
    goto L_17d2ae9;
L_17d2ae9:
    R(5) = LDS64((R(4)+0x90ull));
    R(12) = (uint32_t)(LDS32((R(4)+0x98ull)));
    goto L_17d2af9;
L_17d2af9:
    R(8) = 0x1f56718ull;
    R(1) = R(7);
    R(2) = 0x1f56710ull;
    R(4) -= 8; STS64(R(4), 0x17d2b0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST8((R(14)+0x1ull), (uint64_t)(uint8_t)R(0));
    goto L_17d2b23;
L_17d2b15:
    R(8) = R(14);
    R(2) = R(14);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x17d2b23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c8540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2b23;
L_17d2b23:
    { uint64_t a_ = LD32((R(5)+0xf54ull)), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0xf54ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0xf58ull)), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0xf58ull), r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5)+0x1c90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2b4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d27f0; }
    goto L_17d2b51;
L_17d2b51:
    R(0) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0xa8ull)));
    goto L_17d2b5f;
L_17d2b5f:
    { uint64_t a_ = LD32((R(5)+0xf5cull)), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0xf5cull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(5)+0xf60ull)), b_ = 0xffffff80ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(5)+0xf60ull), r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x1c8cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2b80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d27c0; }
    goto L_17d2b86;
L_17d2b86:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x1c90ull)));
    R(12) = (R(5)+0x1280ull);
    R(1) = LD64((R(12)+0x17a8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(0)+R(0)*8);
    R(4) -= 8; STS64(R(4), 0x17d2ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(5);
    ST32((R(5)+0x3560ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x17d2bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17d0280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x41ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffbeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x28ull));
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(5)+0xf90ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(0)+0x70ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(5)+0x3558ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2c0f; }
    goto L_17d2bde;
L_17d2bde:
    { uint64_t a_ = LD32((R(12)+0x9fcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2bfb; }
    goto L_17d2be9;
L_17d2be9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2bfb; }
    goto L_17d2bee;
L_17d2bee:
    R(0) = (uint32_t)(0x1ull);
    ST32((R(5)+0x3558ull), (uint64_t)(uint32_t)R(0));
    goto L_17d2c0f;
L_17d2bfb:
    R(8) = 0x1f56da8ull;
    R(2) = (uint32_t)(0x7ull);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x17d2c0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d2c0f;
L_17d2c0f:
    { uint64_t a_ = LD32((R(12)+0x1790ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d2cd2; }
    goto L_17d2c1e;
L_17d2c1e:
    R(1) = (R(12)+0x1c12ull);
    R(0) = (uint32_t)(0x8ull);
    R(2) = (R(12)+0x17b9ull);
    goto L_17d2c40;
L_17d2c40:
    R(1) = (R(1)+0x80ull);
    x0_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    R(2) = (R(2)+0x80ull);
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffa0ull), 16);
    XST((R(1)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffb0ull), 16);
    XST((R(1)+0xffffffffffffffa0ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffc0ull), 16);
    XST((R(1)+0xffffffffffffffb0ull), x1_, 16);
    x1_ = XLD((R(2)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d2c91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d2c40; }
    goto L_17d2c93;
L_17d2c93:
    R(0) = LD64((R(2)+0x50ull));
    x0_ = XLD((R(2)), 16);
    x1_ = XLD((R(2)+0x10ull), 16);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    ST64((R(1)+0x50ull), R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x58ull)));
    ST8((R(1)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    ST32((R(5)+0x355cull), (uint64_t)(uint32_t)R(0));
    goto L_17d2cd2;
L_17d2cd2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d2cd4;
L_17d2cd4:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d2cf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d2cf0:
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
    R(13) = (uint32_t)(LD32((R(1)+0x1e50ull)));
    R(11) = R(9);
    R(9) = (uint32_t)(LD32((R(1)+0x2374ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(2)+0x48ull));
    R(5) = R(1);
    R(3) = LD64((R(1)+0x1e78ull));
    R(6) = R(8);
    R(8) = (uint32_t)(LD32((R(1)+0x237cull)));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    { uint64_t a_ = R(14), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(2) = (uint32_t)(LD32((R(1)+0x2378ull)));
    R(12) = LDS64((R(4)+0xf0ull));
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x2338ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(1)+0x2340ull));
    R(1) = (uint32_t)(LD32((R(1)+0x2370ull)));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LDS64((R(4)+0x120ull));
    STS64((R(4)+0x68ull), R(14));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(15));
    R(7) = (uint32_t)(LD16((R(0))));
    R(10) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(10), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x20ull), 0xffffffffull);
    if (CC_GE(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x2ull), (uint64_t)(uint16_t)R(9));
    if (CC_GE(&F)) {
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = LDS64((R(4)+0x108ull));
    ST16((R(11)), (uint64_t)(uint16_t)R(8));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    R(11) = (uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST16((R(12)), (uint64_t)(uint16_t)R(8));
    ST16((R(12)+0x2ull), (uint64_t)(uint16_t)R(9));
    R(8) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(7) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x20ull)));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(10)));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(9)));
    R(6) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(11));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = R(11);
    R(2) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x48ull), R(11));
    R(3) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = R(14);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0x100ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d2e77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LD32((R(5)+0x22f4ull)));
    R(13) = (uint32_t)((R(15)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0xf8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)((R(3)+R(0)));
    R(0) = (uint32_t)(LD32((R(5)+0x22f0ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x22e8ull));
    R(10) = (R(1)+R(2)*8);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x17d2ea6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    STS64((R(4)+0x70ull), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0xf8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d307d; }
    goto L_17d2ebd;
L_17d2ebd:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x40ull), R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x60ull), R(8));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_17d2ee0;
L_17d2ee0:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(5)+0x22f4ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d3016; }
    goto L_17d2ef0;
L_17d2ef0:
    R(1) = LDS64((R(4)+0xf0ull));
    R(6) = (R(15)*8+0x4ull);
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_17d2f03;
L_17d2f03:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)))));
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+0xfffffffffffffffcull))));
    R(7) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(6)+0xfffffffffffffffeull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d2fe6; }
    goto L_17d2f22;
L_17d2f22:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2fe6; }
    goto L_17d2f2e;
L_17d2f2e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d2fe6; }
    goto L_17d2f3a;
L_17d2f3a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d2fe6; }
    goto L_17d2f46;
L_17d2f46:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(6))));
    R(0) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x48ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    R(1) = LDS64((R(4)+0x68ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d2f6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d2fd9; }
    goto L_17d2f7a;
L_17d2f7a:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x50ull));
    R(1) = (uint32_t)(LD32((R(1)+R(8)*4)));
    R(8) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x100ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0xf0ull));
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d2fe1; }
    goto L_17d2fc4;
L_17d2fc4:
    R(2) = R(15);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x40ull), R(2));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_17d2fe6;
L_17d2fd9:
    R(1) = LDS64((R(4)+0xf0ull));
    goto L_17d2fe1;
L_17d2fe1:
    R(2) = LDS64((R(4)+0x40ull));
    goto L_17d2fe6;
L_17d2fe6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5)+0x22f4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d2ffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d2f03; }
    goto L_17d3000;
L_17d3000:
    R(6) = LDS64((R(4)+0x48ull));
    R(1) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(8) = LDS64((R(4)+0x60ull));
    R(10) = LDS64((R(4)+0x70ull));
    goto L_17d3016;
L_17d3016:
    R(12) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0xe0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d3053; }
    goto L_17d3027;
L_17d3027:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*8)));
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)), r_);
    }
    R(0) = (uint32_t)(LD16((R(10)+R(2)*8+0x2ull)));
    { uint64_t a_ = LD16((R(12)+0x2ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)+0x2ull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)*8+0x4ull)));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0xe0ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x48ull), R(6));
    goto L_17d3064;
L_17d3053:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d3064; }
    goto L_17d305a;
L_17d305a:
    R(0) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    goto L_17d3064;
L_17d3064:
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x60ull), R(8));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d306dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d2ee0; }
    goto L_17d3073;
L_17d3073:
    R(7) = (uint32_t)(LDS32((R(4)+0xd8ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d307d;
L_17d307d:
    R(2) = (uint32_t)(LD16((R(12))));
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    R(10) = LDS64((R(4)+0x118ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d30e3; }
    goto L_17d309d;
L_17d309d:
    R(11) = LDS64((R(4)+0x120ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(15) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LD32((R(5)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    goto L_17d30e3;
L_17d30e3:
    R(9) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(0) = (R(4)+0xe8ull);
    R(1) = LDS64((R(4)+0x68ull));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d310aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d3130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d3130:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(5) = R(1);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(9);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    R(6) = R(8);
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(8) = (uint32_t)(LD32((R(5)+0x2374ull)));
    R(2) = (uint32_t)(LD32((R(5)+0x2378ull)));
    R(12) = (uint32_t)(LD32((R(5)+0x1e50ull)));
    R(10) = (uint32_t)(LD32((R(5)+0x237cull)));
    R(3) = LD64((R(5)+0x1e78ull));
    R(13) = LD64((R(5)+0x2338ull));
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x2340ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x150ull));
    STS64((R(4)+0x48ull), R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x2370ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(7) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(9), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(9) = (R(9) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x60ull), R(13));
    if (CC_GE(&F)) {
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    if (CC_LE(&F)) {
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(1));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST16((R(11)+0x2ull), (uint64_t)(uint16_t)R(8));
    if (CC_GE(&F)) {
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(0));
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x138ull));
    if (CC_LE(&F)) {
    R(10) = (R(10) & ~0xFFFFull) | (uint16_t)((uint64_t)(uint16_t)R(2));
    }
    ST16((R(11)), (uint64_t)(uint16_t)R(10));
    ST32((R(0)), (uint64_t)(uint32_t)R(14));
    R(14) = LDS64((R(4)+0x120ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(10)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8));
    ST16((R(14)+0x2ull), (uint64_t)(uint16_t)R(8));
    ST16((R(14)), (uint64_t)(uint16_t)R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x20ull)));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(9)));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    R(12) = R(11);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = R(11);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x120ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x80ull), R(11));
    STS64((R(4)+0x68ull), R(11));
    R(3) = (uint32_t)(LD32((R(0)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(13)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = LDS64((R(4)+0x140ull));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d32cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LD32((R(5)+0x22f4ull)));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x128ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x22e8ull));
    R(13) = (R(0)+R(1)*8);
    R(0) = (uint32_t)(LD32((R(5)+0x22f0ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS64((R(4)+0x78ull), R(13));
    rt_div_ip = 0x17d3300ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, (uint64_t)(uint32_t)R(8)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x128ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d375c; }
    goto L_17d3312;
L_17d3312:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x70ull), R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d3320;
L_17d3320:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    R(9) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(6)*8+0x8ull))));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(6)*8+0x1aull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(5)+0x22f4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+R(6)*8+0x12ull))));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(5)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(6)*8);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(8)+R(13)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d35d7; }
    goto L_17d3392;
L_17d3392:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d36fd; }
    goto L_17d33a4;
L_17d33a4:
    goto L_17d33b0;
L_17d33b0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(6)*8+0x4ull)));
    R(8) = (R(4)+0x88ull);
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(1) = LDS64((R(4)+0x48ull));
    STS64((R(4)+0x88ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(6)*8+0xcull)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x90ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(6)*8+0x14ull)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x98ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+R(6)*8+0x1cull)));
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xa0ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x140ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x17d3421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x118ull)));
    R(9) = LDS64((R(4)+0x60ull));
    R(10) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d348f; }
    goto L_17d343d;
L_17d343d:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(13)+R(6)*8)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(13)+R(6)*8+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(14)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(int32_t)(int16_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x120ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d348f; }
    goto L_17d348a;
L_17d348a:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d348f;
L_17d348f:
    R(8) = (uint32_t)(LDS32((R(4)+0x54ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d34ec; }
    goto L_17d3499;
L_17d3499:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(13)+R(6)*8+0x8ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(13)+R(6)*8+0xaull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(14)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(int32_t)(int16_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x120ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d34ec; }
    goto L_17d34e6;
L_17d34e6:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)((R(7)+0x1ull));
    goto L_17d34ec;
L_17d34ec:
    R(8) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3549; }
    goto L_17d34f6;
L_17d34f6:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(13)+R(6)*8+0x10ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(13)+R(6)*8+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(14)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(int32_t)(int16_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x120ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3549; }
    goto L_17d3543;
L_17d3543:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)((R(7)+0x2ull));
    goto L_17d3549;
L_17d3549:
    R(8) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d35a6; }
    goto L_17d3553;
L_17d3553:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(13)+R(6)*8+0x18ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(13)+R(6)*8+0x1aull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(14)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(int32_t)(int16_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x120ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d35a6; }
    goto L_17d35a0;
L_17d35a0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)((R(7)+0x3ull));
    goto L_17d35a6;
L_17d35a6:
    R(0) = (uint32_t)(LDS32((R(4)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x22f4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d35c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d33b0; }
    goto L_17d35ca;
L_17d35ca:
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(15));
    goto L_17d36fb;
L_17d35d7:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d36fd; }
    goto L_17d35e9;
L_17d35e9:
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_17d35f0;
L_17d35f0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    R(15) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0xfffffffffffffffcull))));
    R(12) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(13)+0xfffffffffffffffeull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d36c4; }
    goto L_17d3616;
L_17d3616:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(5)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d36c4; }
    goto L_17d3623;
L_17d3623:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d36c4; }
    goto L_17d3630;
L_17d3630:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(5)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d36c4; }
    goto L_17d363d;
L_17d363d:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    R(0) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(1) = LDS64((R(4)+0x48ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d3668ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d36c4; }
    goto L_17d3670;
L_17d3670:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x120ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x118ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x60ull));
    R(1) = (uint32_t)(LD32((R(1)+R(8)*4)));
    R(8) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x130ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d36c4; }
    goto L_17d36b6;
L_17d36b6:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(7));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d36cc;
L_17d36c4:
    R(15) = (uint32_t)(LDS32((R(4)+0x100ull)));
    goto L_17d36cc;
L_17d36cc:
    R(0) = (uint32_t)(LDS32((R(4)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+0x22f4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d36ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d35f0; }
    goto L_17d36f1;
L_17d36f1:
    R(12) = LDS64((R(4)+0x68ull));
    R(13) = LDS64((R(4)+0x78ull));
    goto L_17d36fb;
L_17d36fb:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d36fd;
L_17d36fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d3737; }
    goto L_17d3704;
L_17d3704:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    R(1) = (R(0)*8);
    R(0) = (uint32_t)(LD16((R(1)+R(13))));
    { uint64_t a_ = LD16((R(14))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(14)), r_);
    }
    R(0) = (uint32_t)(LD16((R(1)+R(13)+0x2ull)));
    { uint64_t a_ = LD16((R(14)+0x2ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(14)+0x2ull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(13)+0x4ull)));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x68ull), R(12));
    goto L_17d374b;
L_17d3737:
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d374b; }
    goto L_17d3741;
L_17d3741:
    R(0) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    goto L_17d374b;
L_17d374b:
    { uint64_t a_ = LDS64((R(4)+0x70ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x70ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3751ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d3320; }
    goto L_17d3757;
L_17d3757:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_17d375c;
L_17d375c:
    R(2) = (uint32_t)(LD16((R(14))));
    R(0) = (uint32_t)(LD16((R(14)+0x2ull)));
    R(10) = LDS64((R(4)+0x148ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d37c0; }
    goto L_17d377a;
L_17d377a:
    R(11) = LDS64((R(4)+0x150ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(5)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    goto L_17d37c0;
L_17d37c0:
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(0) = (R(4)+0x34ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(8) = R(12);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(6);
    R(0) = LDS64((R(4)+0x140ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d37eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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

void F_17d3810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d3810:
    STS64((R(4)+0x8ull), R(1));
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
    R(15) = (uint32_t)(LD32((R(1)+0x1e50ull)));
    R(13) = R(8);
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)))));
    R(8) = R(1);
    R(0) = LD64((R(2)+0x48ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint64_t)(int64_t)(int16_t)(LD16((R(9)+0x2ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = R(11);
    { uint64_t a_ = R(12), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x60ull), R(12));
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(14) = (uint32_t)((R(3)+R(0)));
    R(6) = (uint32_t)((R(11)+R(0)));
    R(0) = LD64((R(1)+0x2338ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(1)+0x2340ull));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(4)+0x100ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x20ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x1e78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(3));
    STS64((R(4)+0x40ull), R(0));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(11));
    STS64((R(4)+0x58ull), R(8));
    R(3) = (uint32_t)(LD32((R(2)+R(1)*4)));
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = R(12);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0xe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d3930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(15) = (uint32_t)((R(3)+R(0)));
    R(0) = LDS64((R(4)+0xc0ull));
    R(8) = (uint32_t)(LD32((R(0)+0x2370ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)(LD32((R(0)+0x2374ull)));
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    if (CC_LE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(12) = (uint32_t)R(12); }
    R(6) = (uint32_t)(LD32((R(0)+0x2378ull)));
    R(0) = (uint32_t)(LD32((R(0)+0x237cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d3a84; }
    goto L_17d3984;
L_17d3984:
    R(14) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xd0ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(14);
    STS64((R(4)+0xd0ull), R(2));
    goto L_17d39c0;
L_17d39c0:
    R(7) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d3a6d; }
    goto L_17d39cf;
L_17d39cf:
    R(1) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(5) = (R(1)+R(0)*4);
    goto L_17d39e1;
L_17d39e1:
    R(0) = LDS64((R(4)+0xf0ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(8) = R(7);
    R(1) = LDS64((R(4)+0x60ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d3a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(2) = LDS64((R(4)+0x50ull));
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(2)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0xe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3a4c; }
    goto L_17d3a3a;
L_17d3a3a:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(3));
    STS64((R(4)+0x58ull), R(7));
    goto L_17d3a4c;
L_17d3a4c:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3a54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d39e1; }
    goto L_17d3a56;
L_17d3a56:
    R(2) = LDS64((R(4)+0xd0ull));
    R(0) = R(14);
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    goto L_17d3a6d;
L_17d3a6d:
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0xd0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3a7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d39c0; }
    goto L_17d3a82;
L_17d3a82:
    goto L_17d3a8c;
L_17d3a84:
    R(14) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    goto L_17d3a8c;
L_17d3a8c:
    R(2) = (uint32_t)(LD16((R(13)+0x30ull)));
    R(0) = (uint32_t)(LD16((R(13)+0x32ull)));
    R(10) = LDS64((R(4)+0xf8ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d3af7; }
    goto L_17d3aab;
L_17d3aab:
    R(11) = LDS64((R(4)+0x100ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0xc0ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(0)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_17d3af9;
L_17d3af7:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d3af9;
L_17d3af9:
    R(8) = LDS64((R(4)+0x58ull));
    R(0) = (R(4)+0xd8ull);
    R(2) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = LDS64((R(4)+0x60ull));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0xf0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d3b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d3b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d3b40:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)))));
    R(15) = R(1);
    R(0) = LD64((R(2)+0x48ull));
    R(13) = R(8);
    R(11) = (uint64_t)(int64_t)(int16_t)(LD16((R(9)+0x2ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(12) = (uint32_t)(LD32((R(15)+0x1e50ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(11);
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(8) = LD64((R(15)+0x2338ull));
    R(15) = LD64((R(15)+0x2340ull));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(8));
    R(8) = LDS64((R(4)+0xe0ull));
    R(14) = (uint32_t)((R(3)+R(0)));
    R(6) = (uint32_t)((R(11)+R(0)));
    STS32((R(4)+0xe8ull), (uint64_t)(uint32_t)R(12));
    R(0) = LDS64((R(4)+0x120ull));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x50ull), R(15));
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x20ull)));
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x1e78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(12), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    R(2) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(11));
    R(3) = (uint32_t)(LD32((R(8)+R(1)*4)));
    R(8) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(15)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0x100ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x110ull));
    R(1) = LDS64((R(4)+0x58ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(10));
    R(15) = (uint32_t)((R(3)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d3c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    R(10) = (uint32_t)(LD32((R(0)+0x2370ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(0)+0x2374ull)));
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(10));
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(2) = (uint32_t)R(2); }
    R(6) = (uint32_t)(LD32((R(0)+0x2378ull)));
    R(0) = (uint32_t)(LD32((R(0)+0x237cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    if (CC_GE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d3f50; }
    goto L_17d3cc6;
L_17d3cc6:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xe8ull)));
    R(11) = (uint32_t)((R(10)+0x2ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(5) = LDS64((R(4)+0x50ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x80ull), R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x38ull), R(9));
    goto L_17d3d00;
L_17d3d00:
    R(7) = R(9);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d3e7e; }
    goto L_17d3d0f;
L_17d3d0f:
    goto L_17d3d10;
L_17d3d10:
    R(2) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(0) = (R(4)+0x70ull);
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(0) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x17d3d37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(5) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(9) = LDS64((R(4)+0x48ull));
    R(10) = LDS64((R(4)+0x50ull));
    R(14) = (uint32_t)(LDS32((R(4)+0x100ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3da4; }
    goto L_17d3d5f;
L_17d3d5f:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3da4; }
    goto L_17d3d94;
L_17d3d94:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(3));
    R(12) = R(7);
    goto L_17d3da4;
L_17d3da4:
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3df3; }
    goto L_17d3db4;
L_17d3db4:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3df3; }
    goto L_17d3de2;
L_17d3de2:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(7)+0x1ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_17d3df3;
L_17d3df3:
    R(8) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3e52; }
    goto L_17d3e0c;
L_17d3e0c:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3e52; }
    goto L_17d3e41;
L_17d3e41:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(7)+0x2ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(3));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_17d3e52;
L_17d3e52:
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    { uint64_t a_ = R(7), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3e69ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d3d10; }
    goto L_17d3e6f;
L_17d3e6f:
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(9) = LDS64((R(4)+0x38ull));
    goto L_17d3e7e;
L_17d3e7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d3f26; }
    goto L_17d3e86;
L_17d3e86:
    goto L_17d3e90;
L_17d3e90:
    R(0) = LDS64((R(4)+0x110ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(8) = R(7);
    R(1) = LDS64((R(4)+0x58ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d3eb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3f08; }
    goto L_17d3ebd;
L_17d3ebd:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0xf8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x100ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d3f08; }
    goto L_17d3ef8;
L_17d3ef8:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(3));
    R(12) = R(7);
    goto L_17d3f08;
L_17d3f08:
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3f1bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d3e90; }
    goto L_17d3f21;
L_17d3f21:
    R(9) = LDS64((R(4)+0x38ull));
    goto L_17d3f26;
L_17d3f26:
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(8) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    STS64((R(4)+0x38ull), R(9));
    R(11) = (uint32_t)((R(10)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d3f4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d3d00; }
    goto L_17d3f50;
L_17d3f50:
    R(2) = (uint32_t)(LD16((R(13)+0x30ull)));
    R(0) = (uint32_t)(LD16((R(13)+0x32ull)));
    R(10) = LDS64((R(4)+0x118ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d3fbb; }
    goto L_17d3f6f;
L_17d3f6f:
    R(11) = LDS64((R(4)+0x120ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0xe0ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(0)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_17d3fbd;
L_17d3fbb:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d3fbd;
L_17d3fbd:
    R(9) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(0) = (R(4)+0x108ull);
    R(2) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(8) = R(12);
    R(1) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x110ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d3fecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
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

void F_17d4010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d4010:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)))));
    R(7) = R(1);
    R(0) = LD64((R(2)+0x48ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (uint64_t)(int64_t)(int16_t)(LD16((R(9)+0x2ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(13) = R(8);
    R(12) = (uint32_t)(LD32((R(7)+0x1e50ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = R(11);
    R(0) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(8) = LD64((R(7)+0x2338ull));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x128ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(12));
    R(15) = (uint32_t)((R(3)+R(0)));
    STS64((R(4)+0x50ull), R(8));
    R(5) = (uint32_t)((R(11)+R(0)));
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(0) = (R(4)+0x97ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LD64((R(7)+0x2340ull));
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x20ull)));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(4)+0x140ull));
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(0))));
    R(0) = LDS64((R(4)+0x100ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = LD64((R(0)+0x1e78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = R(12), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(11));
    R(3) = (uint32_t)(LD32((R(8)+R(1)*4)));
    R(8) = R(12);
    R(1) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x60ull), R(7));
    STS32((R(4)+0x118ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0x120ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x130ull));
    R(1) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d414full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(7) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD32((R(7)+0x2370ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD32((R(7)+0x2374ull)));
    R(0) = (uint32_t)(LD32((R(7)+0x237cull)));
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(10) = (uint32_t)R(10); }
    R(6) = (uint32_t)(LD32((R(7)+0x2378ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(10));
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    if (CC_GE(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4769; }
    goto L_17d41a1;
L_17d41a1:
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x108ull)));
    R(11) = (uint32_t)((R(10)+0x7ull));
    R(14) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = LDS64((R(4)+0x40ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x80ull), R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x60ull), R(9));
    goto L_17d41e8;
L_17d41e0:
    R(8) = (uint32_t)(LDS32((R(4)+0x108ull)));
    goto L_17d41e8;
L_17d41e8:
    R(5) = R(9);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4532; }
    goto L_17d41f7;
L_17d41f7:
    goto L_17d4200;
L_17d4200:
    R(0) = LDS64((R(4)+0x130ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = LDS64((R(4)+0x38ull));
    R(8) = R(5);
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(1) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x20ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x17d4224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)(LD16((R(14))));
    R(15) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(14) = (uint32_t)(LDS32((R(4)+0x118ull)));
    R(10) = LDS64((R(4)+0x50ull));
    R(11) = LDS64((R(4)+0x40ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x120ull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4293; }
    goto L_17d4257;
L_17d4257:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4293; }
    goto L_17d4283;
L_17d4283:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(12) = R(5);
    goto L_17d4293;
L_17d4293:
    R(8) = LDS64((R(4)+0x38ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(8)+0x2ull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d42ed; }
    goto L_17d42b0;
L_17d42b0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d42ed; }
    goto L_17d42dc;
L_17d42dc:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x1ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_17d42ed;
L_17d42ed:
    R(0) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(0)+0x4ull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4345; }
    goto L_17d430a;
L_17d430a:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4345; }
    goto L_17d4335;
L_17d4335:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x2ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d4345;
L_17d4345:
    R(7) = LDS64((R(4)+0x38ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(7)+0x6ull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d439c; }
    goto L_17d4361;
L_17d4361:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d439c; }
    goto L_17d438c;
L_17d438c:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x3ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d439c;
L_17d439c:
    R(7) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(7)+0x8ull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d43f4; }
    goto L_17d43b9;
L_17d43b9:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d43f4; }
    goto L_17d43e4;
L_17d43e4:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x4ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d43f4;
L_17d43f4:
    R(7) = LDS64((R(4)+0x38ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(7)+0xaull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d444b; }
    goto L_17d4410;
L_17d4410:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d444b; }
    goto L_17d443b;
L_17d443b:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x5ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d444b;
L_17d444b:
    R(7) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)(LD16((R(7)+0xcull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d44a3; }
    goto L_17d4468;
L_17d4468:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d44a3; }
    goto L_17d4493;
L_17d4493:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x6ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d44a3;
L_17d44a3:
    R(9) = LDS64((R(4)+0x38ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(LD16((R(9)+0xeull)));
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d450a; }
    goto L_17d44c0;
L_17d44c0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(8)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LDS32((R(4)+0x120ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d450a; }
    goto L_17d44f9;
L_17d44f9:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x7ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_17d450a;
L_17d450a:
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = R(5), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)((R(7)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d4522ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d4200; }
    goto L_17d4528;
L_17d4528:
    R(14) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_17d4532;
L_17d4532:
    R(0) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d46a7; }
    goto L_17d453d;
L_17d453d:
    goto L_17d4540;
L_17d4540:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(0) = (R(4)+0x70ull);
    R(1) = LDS64((R(4)+0x58ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(5);
    R(0) = LDS64((R(4)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x17d4564ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(15) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0x110ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x118ull)));
    R(8) = LDS64((R(4)+0x50ull));
    R(9) = LDS64((R(4)+0x40ull));
    R(14) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d45d4; }
    goto L_17d4590;
L_17d4590:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d45d4; }
    goto L_17d45c5;
L_17d45c5:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(12) = R(5);
    goto L_17d45d4;
L_17d45d4:
    R(15) = (uint32_t)(LDS32((R(4)+0x74ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4622; }
    goto L_17d45e4;
L_17d45e4:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4622; }
    goto L_17d4612;
L_17d4612:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x1ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_17d4622;
L_17d4622:
    R(15) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4680; }
    goto L_17d463b;
L_17d463b:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4680; }
    goto L_17d4670;
L_17d4670:
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    R(12) = (R(5)+0x2ull);
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_17d4680;
L_17d4680:
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = R(5), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d4697ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d4540; }
    goto L_17d469d;
L_17d469d:
    R(14) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x40ull));
    goto L_17d46a7;
L_17d46a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d473a; }
    goto L_17d46af;
L_17d46af:
    goto L_17d46b0;
L_17d46b0:
    R(0) = LDS64((R(4)+0x130ull));
    R(8) = R(5);
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(1) = LDS64((R(4)+0x58ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d46d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4729; }
    goto L_17d46dd;
L_17d46dd:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(6)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x110ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x118ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(14)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(15)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LDS32((R(4)+0x120ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x128ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4729; }
    goto L_17d471a;
L_17d471a:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST16((R(13)+0x30ull), (uint64_t)(uint16_t)R(6));
    ST16((R(13)+0x32ull), (uint64_t)(uint16_t)R(7));
    R(12) = R(5);
    goto L_17d4729;
L_17d4729:
    R(2) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d4734ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d46b0; }
    goto L_17d473a;
L_17d473a:
    R(9) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = LDS64((R(4)+0x80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)(LDS32((R(4)+0x6cull)));
    STS64((R(4)+0x60ull), R(9));
    R(11) = (uint32_t)((R(10)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d475bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d41e0; }
    goto L_17d4761;
L_17d4761:
    R(7) = LDS64((R(4)+0x100ull));
    goto L_17d4769;
L_17d4769:
    R(2) = (uint32_t)(LD16((R(13)+0x30ull)));
    R(0) = (uint32_t)(LD16((R(13)+0x32ull)));
    R(10) = LDS64((R(4)+0x138ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d47cc; }
    goto L_17d4788;
L_17d4788:
    R(11) = LDS64((R(4)+0x140ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(7)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_17d47ce;
L_17d47cc:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d47ce;
L_17d47ce:
    R(9) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(0) = (R(4)+0x128ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = R(12);
    R(1) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x130ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d47faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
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

void F_17d4810(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_17d4810:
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
    R(13) = (uint32_t)(LD32((R(1)+0x1e50ull)));
    R(14) = R(1);
    R(0) = LD64((R(2)+0x48ull));
    R(12) = R(9);
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)))));
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(5) = (uint32_t)(LD32((R(2)+0x54ull)));
    { uint64_t a_ = R(6), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(9)+0x2ull)));
    R(9) = LD64((R(1)+0x2340ull));
    x0_ = XLDS(0x1f6eac0ull, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x58ull), R(9));
    XSTS((R(4)+0x60ull), x0_, 16);
    STS32((R(4)+0xd0ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x48ull), R(6));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x20ull)));
    R(8) = LD64((R(1)+0x2338ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x1e78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = LDS64((R(4)+0x100ull));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x50ull), R(8));
    STS64((R(4)+0x38ull), R(7));
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(LD16((R(0)+0x2ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(11) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    R(15) = (uint32_t)(LD32((R(9)+R(1)*4)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(8)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(1) = R(6);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)LDS32((R(4)+0xe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    R(8) = R(7);
    R(0) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d4902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LDS32((R(4)+0xe8ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4aa1; }
    goto L_17d491b;
L_17d491b:
    goto L_17d4920;
L_17d4920:
    R(8) = (uint32_t)(0xffffffffull);
    R(9) = 0xffffffffffffffffull;
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x40ull), R(9));
    R(5) = R(3);
    goto L_17d4940;
L_17d4940:
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(5)*4+0x62ull))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(5)*4+0x60ull))));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(12)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4a31; }
    goto L_17d4963;
L_17d4963:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4a31; }
    goto L_17d4970;
L_17d4970:
    R(0) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4a31; }
    goto L_17d4988;
L_17d4988:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4a31; }
    goto L_17d4995;
L_17d4995:
    R(0) = LDS64((R(4)+0xf0ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x38ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LDS64((R(4)+0x48ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d49c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4a24; }
    goto L_17d49cd;
L_17d49cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(4)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x50ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint32_t)(LD32((R(8)+R(2)*4)));
    R(2) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LDS32((R(4)+0xe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0xd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4a24; }
    goto L_17d4a0d;
L_17d4a0d:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x40ull), R(5));
    R(9) = R(5);
    goto L_17d4a31;
L_17d4a24:
    R(9) = LDS64((R(4)+0x40ull));
    R(8) = (uint32_t)(LDS32((R(4)+0xc0ull)));
    goto L_17d4a31;
L_17d4a31:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(5) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17d4a39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17d4940; }
    goto L_17d4a3f;
L_17d4a3f:
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d4a93; }
    goto L_17d4a4a;
L_17d4a4a:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(9)*4+0x60ull))));
    R(3) = (uint32_t)(0x0ull);
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)), r_);
    }
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(9)*4+0x62ull))));
    { uint64_t a_ = LD16((R(12)+0x2ull)), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)+0x2ull), r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0xc8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x38ull), R(7));
    STS32((R(4)+0xc8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0xe8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17d4a8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17d4920; }
    goto L_17d4a93;
L_17d4a93:
    R(6) = LDS64((R(4)+0x48ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint32_t)(LDS32((R(4)+0xd0ull)));
    goto L_17d4aa1;
L_17d4aa1:
    R(2) = (uint32_t)(LD16((R(12))));
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    R(10) = LDS64((R(4)+0xf8ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d4b04; }
    goto L_17d4ac1;
L_17d4ac1:
    R(11) = LDS64((R(4)+0x100ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(14)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    goto L_17d4b04;
L_17d4b04:
    R(0) = (R(4)+0xd8ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(0) = LDS64((R(4)+0xf0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d4b27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_17d4b40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_17d4b40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LD32((R(1)+0x1e50ull)));
    R(15) = R(1);
    R(14) = LD64((R(1)+0x2338ull));
    R(12) = R(9);
    R(0) = LD64((R(2)+0x48ull));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(9)))));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x50ull)));
    R(3) = (uint32_t)(LD32((R(2)+0x54ull)));
    { uint64_t a_ = R(13), b_ = LD64((R(0))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint64_t)(int64_t)(int16_t)(LD16((R(9)+0x2ull)));
    x0_ = XLDS(0x1f6eac0ull, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x68ull), x0_, 16);
    STS32((R(4)+0x108ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0xf0ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x58ull), R(13));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x20ull)));
    R(8) = LD64((R(1)+0x2340ull));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x1e78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LDS64((R(4)+0x130ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x48ull), R(8));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x60ull), R(14));
    R(1) = (uint32_t)(LD16((R(0))));
    R(0) = (uint32_t)(LD16((R(0)+0x2ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(9) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_;
    r_ = (uint64_t)((int16_t)a_ >> (n_ > 15 ? 15 : n_)) & 0xFFFFull; FL(F_SAR, 16, a_, n_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    R(11) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(1)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0xf8ull), (uint64_t)(uint32_t)R(11));
    R(7) = (uint32_t)(LD32((R(8)+R(1)*4)));
    R(8) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+R(0)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = R(13);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LDS32((R(4)+0x110ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x120ull));
    STS32((R(4)+0x20ull), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d4c3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(3) = (uint32_t)((R(7)+R(0)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LDS32((R(4)+0x118ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4fb8; }
    goto L_17d4c55;
L_17d4c55:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_17d4c60;
L_17d4c60:
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+0x2ull))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(10) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(13) = (uint32_t)(0xffffffffull);
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((R(10)+0x1ull));
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(15)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_G(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d4e66; }
    goto L_17d4cbd;
L_17d4cbd:
    R(2) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(8) = (R(4)+0x78ull);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(6)+0xffffffffffffffffull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = (R(6)+0x1ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(1)+R(6));
    R(1) = LDS64((R(4)+0x58ull));
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(4)+0x38ull);
    STS64((R(4)+0x20ull), R(0));
    R(0) = LDS64((R(4)+0x120ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x17d4d18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(11) = (uint32_t)(LDS32((R(4)+0xf8ull)));
    R(10) = (uint32_t)(LDS32((R(4)+0x100ull)));
    R(9) = LDS64((R(4)+0x48ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x110ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4d7b; }
    goto L_17d4d3e;
L_17d4d3e:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4d7b; }
    goto L_17d4d76;
L_17d4d76:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d4d7b;
L_17d4d7b:
    R(8) = (uint32_t)(LDS32((R(4)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4dc5; }
    goto L_17d4d85;
L_17d4d85:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4dc5; }
    goto L_17d4dbd;
L_17d4dbd:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(0x1ull);
    goto L_17d4dc5;
L_17d4dc5:
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4e0f; }
    goto L_17d4dcf;
L_17d4dcf:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4e0f; }
    goto L_17d4e07;
L_17d4e07:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(0x2ull);
    goto L_17d4e0f;
L_17d4e0f:
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4f5d; }
    goto L_17d4e1d;
L_17d4e1d:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(12)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+R(2)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(5); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x80ull));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4f5d; }
    goto L_17d4e59;
L_17d4e59:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(13) = (uint32_t)(0x3ull);
    goto L_17d4f63;
L_17d4e66:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(14) = (R(4)+0x6aull);
    goto L_17d4e70;
L_17d4e70:
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)))));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(14)+0xfffffffffffffffeull))));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(12)+0x2ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(15)+0x2370ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4f3a; }
    goto L_17d4e92;
L_17d4e92:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(15)+0x2374ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4f3a; }
    goto L_17d4e9f;
L_17d4e9f:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(12))), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(15)+0x2378ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d4f3a; }
    goto L_17d4eb7;
L_17d4eb7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(15)+0x237cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_17d4f3a; }
    goto L_17d4ec0;
L_17d4ec0:
    R(0) = LDS64((R(4)+0x120ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = LDS64((R(4)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LDS64((R(4)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x17d4eebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4f3a; }
    goto L_17d4ef3;
L_17d4ef3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(4)+0xf8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x100ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)(LD32((R(8)+R(2)*4)));
    R(2) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+R(1)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LDS32((R(4)+0x110ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d4f3a; }
    goto L_17d4f35;
L_17d4f35:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_17d4f3a;
L_17d4f3a:
    R(11) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17d4f4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17d4e70; }
    goto L_17d4f51;
L_17d4f51:
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(4)+0x60ull));
    goto L_17d4f5d;
L_17d4f5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d4fac; }
    goto L_17d4f63;
L_17d4f63:
    R(11) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(0)*4+0x68ull))));
    R(2) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(4)+R(0)*4+0x6aull))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD16((R(12))), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)), r_);
    }
    { uint64_t a_ = LD16((R(12)+0x2ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(12)+0x2ull), r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x50ull), R(6));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x118ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x17d4fa6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_17d4c60; }
    goto L_17d4fac;
L_17d4fac:
    R(5) = (uint32_t)(LDS32((R(4)+0xf0ull)));
    R(13) = LDS64((R(4)+0x58ull));
    goto L_17d4fb8;
L_17d4fb8:
    R(2) = (uint32_t)(LD16((R(12))));
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    R(10) = LDS64((R(4)+0x128ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFull; FL(F_SHL, 16, a_, n_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d501b; }
    goto L_17d4fd8;
L_17d4fd8:
    R(11) = LDS64((R(4)+0x130ull));
    R(8) = LD64((R(10)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(0)));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)+0x2ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(11)))));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(10)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(7) = (uint32_t)(LD32((R(8)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(0)+R(2)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(15)+0x22f8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffff80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_17d501b;
L_17d501b:
    R(2) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(0) = (R(4)+0x34ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = LDS64((R(4)+0x120ull));
    R(8) = R(6);
    R(1) = R(13);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x17d5040ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_17d5060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d5060:
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32(0x21cbb38ull));
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x1ull);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32(0x21cbb38ull, (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d51a0; }
    goto L_17d5092;
L_17d5092:
    STS64((R(4)+0x30ull), R(3));
    R(1) = (uint32_t)(0x337ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x17d50a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1cc63e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5126; }
    goto L_17d50a8;
L_17d50a8:
    R(3) = (R(0)+0x17ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(8) = (uint32_t)(0xe4ull);
    R(1) = R(3);
    ST64((R(3)+0xfffffffffffffff8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x17d50c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x_XORPS(&x1_, x1_);
    R(1) = (R(3)+0x194ull);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(3)+0xe8ull), x0_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x18cull);
    XST((R(3)+0xf8ull), x0_, 16);
    XST((R(3)+0x118ull), x1_, 16);
    XST((R(3)+0x128ull), x1_, 16);
    XST((R(3)+0x138ull), x1_, 16);
    XST((R(3)+0x148ull), x1_, 16);
    XST((R(3)+0x158ull), x1_, 16);
    XST((R(3)+0x168ull), x1_, 16);
    XST((R(3)+0x178ull), x1_, 16);
    ST64((R(3)+0x188ull), R(0));
    R(4) -= 8; STS64(R(4), 0x17d5126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d5126;
L_17d5126:
    R(0) = (uint32_t)(LD32((R(6)+0x20ull)));
    ST64((R(6)+0x30ull), R(3));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(6)+0x28ull));
    ST32((R(3)+0xe4ull), 0x10ull);
    ST64((R(3)+0x108ull), R(7));
    ST64((R(3)+0x110ull), R(7));
    ST32((R(3)+0x190ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5170; }
    goto L_17d5157;
L_17d5157:
    x0_ = XLD((R(0)), 8);
    R(1) = (R(3)+0xd8ull);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x28ull), R(1));
    goto L_17d5170;
L_17d5170:
    R(1) = LD64((R(6)+0x30ull));
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x2a8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x198ull), (uint64_t)(uint32_t)R(7));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17d51a0:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(0)+0x198ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d51c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_17d51c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_NE(&F)) { goto L_17d51fd; }
    goto L_17d51d2;
L_17d51d2:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x1a0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d51f8; }
    goto L_17d51e3;
L_17d51e3:
    R(1) = (R(7)+0x1280ull);
    R(4) -= 8; STS64(R(4), 0x17d51efull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_17c9480(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0x17d51f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    goto L_17d51f8;
L_17d51f8:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_17d51fd;
L_17d51fd:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d520b; }
    goto L_17d5202;
L_17d5202:
    R(1) = LD64((R(3)+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0x17d520bull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1cc63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    goto L_17d520b;
L_17d520b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_17d5220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_17d5220:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = R(9);
    R(6) = R(8);
    R(10) = R(1);
    R(0) = (R(1)+R(7));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d5258; }
    goto L_17d5245;
L_17d5245:
    R(0) = (uint32_t)((R(3)+0x8ull));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17d5258:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d527f; }
    goto L_17d525d;
L_17d525d:
    R(9) = (uint32_t)(0xaull);
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = R(1);
    R(1) = LDS64((R(4)+0x60ull));
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(9) = (uint32_t)R(9); }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(11); R(4) -= 8; STS64(R(4), 0x17d527aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(10) = (R(4)+0x20ull);
    goto L_17d527f;
L_17d527f:
    ST32((R(6)+0xcull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d52e4; }
    goto L_17d5287;
L_17d5287:
    { uint64_t a_ = LD8((R(10))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d52e4; }
    goto L_17d528d;
L_17d528d:
    ST32((R(6)+0xcull), 0x1ull);
    { uint64_t a_ = LD8((R(10)+0x3ull)), b_ = 0x9dull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d52a9; }
    goto L_17d529b;
L_17d529b:
    { uint64_t a_ = LD8((R(10)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d52a9; }
    goto L_17d52a2;
L_17d52a2:
    { uint64_t a_ = LD8((R(10)+0x5ull)), b_ = 0x2aull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d52ae; }
    goto L_17d52a9;
L_17d52a9:
    R(3) = (uint32_t)(0x5ull);
    goto L_17d52ae;
L_17d52ae:
    R(0) = (uint32_t)(LD8((R(10)+0x6ull)));
    R(2) = (uint32_t)(LD8((R(10)+0x7ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD8((R(10)+0x8ull)));
    R(1) = (uint32_t)(LD8((R(10)+0x9ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(1));
    if (CC_NE(&F)) { goto L_17d52e9; }
    goto L_17d52e4;
L_17d52e4:
    R(0) = (uint32_t)(0x5ull);
    goto L_17d52e9;
L_17d52e9:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17d5300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r9_ = c->r[9];
L_17d5300:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x17d5315ull); c->r[4] = r4_; c->r[9] = r9_; F_17d5220(c); r4_ = c->r[4]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_17d5320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_17d5320:
    x0_ = XLD((R(1)+0xe4ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)), x0_, 16);
    ST32((R(2)), 0x10ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_17d5340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_17d5340:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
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
    R(12) = R(9);
    R(3) = R(1);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5388; }
    goto L_17d5372;
L_17d5372:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5388; }
    goto L_17d5377;
L_17d5377:
    ST32((R(1)+0x190ull), 0x1ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d5841;
L_17d5388:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST32((R(1)+0x190ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(1)+0x2acull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d53d7; }
    goto L_17d539b;
L_17d539b:
    x_XORPS(&c->x[0], c->x[0]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x2b0ull), c->x[0], 16);
    XST((R(1)+0x2c0ull), c->x[0], 16);
    XST((R(1)+0x2d0ull), c->x[0], 16);
    XST((R(1)+0x2e0ull), c->x[0], 16);
    XST((R(1)+0x2f0ull), c->x[0], 16);
    XST((R(1)+0x300ull), c->x[0], 16);
    ST64((R(1)+0x310ull), R(0));
    ST32((R(1)+0x318ull), (uint64_t)(uint32_t)R(0));
    goto L_17d53d7;
L_17d53d7:
    R(0) = (uint32_t)(LD32((R(1)+0x2a8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d542f; }
    goto L_17d53e1;
L_17d53e1:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d53eb; }
    goto L_17d53e6;
L_17d53e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d542b; }
    goto L_17d53eb;
L_17d53eb:
    R(0) = (uint32_t)(LD32((R(1)+0x2acull)));
    ST64((R(1)+R(0)*8+0x2b0ull), R(2));
    R(0) = (uint32_t)(LD32((R(1)+0x2acull)));
    ST32((R(1)+R(0)*4+0x2f8ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1)+0x2acull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x2acull), r_);
    }
    { uint64_t a_ = LD32((R(1)+0x2acull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_17d583f; }
    goto L_17d541a;
L_17d541a:
    ST32((R(1)+0x2acull), (uint64_t)(uint32_t)R(13));
    R(7) = (uint32_t)(0x8ull);
    goto L_17d583f;
L_17d542b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5447; }
    goto L_17d542f;
L_17d542f:
    ST64((R(1)+0x2b0ull), R(2));
    ST32((R(1)+0x2f8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x2acull), 0x1ull);
    goto L_17d5447;
L_17d5447:
    R(14) = (uint32_t)(LD32((R(1)+0xe8ull)));
    R(8) = (R(1)+0xe4ull);
    R(6) = (uint32_t)(LD32((R(1)+0xecull)));
    R(0) = LD64((R(1)+0x110ull));
    R(9) = LD64((R(1)+0x108ull));
    R(2) = (uint32_t)(LD32((R(1)+0x2f8ull)));
    R(1) = LD64((R(1)+0x2b0ull));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(14));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x17d5487ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d5220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d549f; }
    goto L_17d5491;
L_17d5491:
    { uint64_t a_ = LD32((R(3)+0xf0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(7));
    goto L_17d549f;
L_17d549f:
    R(0) = (uint32_t)(LD32((R(3)+0xf4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d54bb; }
    goto L_17d54a9;
L_17d54a9:
    { uint64_t a_ = LD32((R(3)+0xf0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(0x5ull);
    if (CC_E(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(7));
    goto L_17d54bb;
L_17d54bb:
    R(1) = (uint32_t)(LD32((R(3)+0xecull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d54ce; }
    goto L_17d54c5;
L_17d54c5:
    { uint64_t a_ = LD32((R(3)+0xe8ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d54d4; }
    goto L_17d54ce;
L_17d54ce:
    R(15) = (uint32_t)(0x1ull);
    goto L_17d54d4;
L_17d54d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d555d; }
    goto L_17d54dc;
L_17d54dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d555d; }
    goto L_17d54e0;
L_17d54e0:
    R(0) = (uint32_t)(LD32((R(3)+0xe8ull)));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xd8ull)));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xfffffffffffffff0ull), 0x9ull);
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+0xf8ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d552e; }
    goto L_17d5513;
L_17d5513:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x10ull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_17d552e; }
    goto L_17d5519;
L_17d5519:
    ST32((R(3)+0xfcull), 0x403ull);
    ST64((R(3)+0x100ull), 0x4ull);
    goto L_17d552e;
L_17d552e:
    { uint64_t a_ = LD32((R(3)+0x198ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d554d; }
    goto L_17d5537;
L_17d5537:
    R(4) -= 8; STS64(R(4), 0x17d553cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c8ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x1a0ull), R(0));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5550; }
    goto L_17d554d;
L_17d554d:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_17d5550;
L_17d5550:
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0xf4ull), 0x1ull);
    goto L_17d555d;
L_17d555d:
    { uint64_t a_ = LD32((R(3)+0xf4ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5590; }
    goto L_17d5566;
L_17d5566:
    R(1) = LD64((R(3)+0x1a0ull));
    R(0) = LD64((R(3)+0x108ull));
    ST64((R(1)+0x3568ull), R(0));
    R(1) = LD64((R(3)+0x1a0ull));
    R(0) = LD64((R(3)+0x110ull));
    ST64((R(1)+0x3570ull), R(0));
    goto L_17d5590;
L_17d5590:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d583f; }
    goto L_17d5598;
L_17d5598:
    R(6) = LD64((R(3)+0x1a0ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5790; }
    goto L_17d55ac;
L_17d55ac:
    R(0) = (uint32_t)(LD32((R(3)+0xe8ull)));
    R(1) = (R(6)+0x1280ull);
    ST32((R(1)+0x760ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(4);
    R(0) = (uint32_t)(LD32((R(3)+0xecull)));
    ST32((R(1)+0x764ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(1));
    R(1) = (R(6)+0x12e0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(6));
    { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; jmp_buf* sj_ = rt_sj_slot(c, R(1), R(2), 0x17d55e2ull); if (!setjmp(*sj_)) R(0) = 0; else r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5600; }
    goto L_17d55e6;
L_17d55e6:
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    ST32((R(0)+0x12d8ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x17d55f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_4c39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0xffffffffull);
    goto L_17d5841;
L_17d5600:
    R(6) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(3) = LDS64((R(5)+0xffffffffffffffd8ull));
    ST32((R(6)+0x12d8ull), 0x1ull);
    { uint64_t a_ = LD32((R(3)+0x760ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17d5638; }
    goto L_17d561b;
L_17d561b:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    R(8) = 0x1f56ee8ull;
    R(2) = (uint32_t)(0x7ull);
    ST32((R(3)+0x760ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d5638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d5638;
L_17d5638:
    { uint64_t a_ = LD32((R(3)+0x764ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_17d565e; }
    goto L_17d5641;
L_17d5641:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    R(8) = 0x1f56ed0ull;
    R(2) = (uint32_t)(0x7ull);
    ST32((R(3)+0x764ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d565eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d565e;
L_17d565e:
    R(8) = (uint32_t)(LD32((R(3)+0x764ull)));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(3)+0x760ull)));
    R(4) -= 8; STS64(R(4), 0x17d5673ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c9580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d568b; }
    goto L_17d5677;
L_17d5677:
    R(8) = 0x1f56c50ull;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d568bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_17d568b;
L_17d568b:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x974ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    c->x[0] = XLD((R(1)+R(3)), 16);
    XST((R(2)+0xde0ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x10ull), 16);
    XST((R(2)+0xdf0ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x20ull), 16);
    XST((R(2)+0xe00ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x30ull), 16);
    XST((R(2)+0xe10ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x40ull), 16);
    XST((R(2)+0xe20ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x50ull), 16);
    XST((R(2)+0xe30ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x60ull), 16);
    XST((R(2)+0xe40ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x70ull), 8);
    XST((R(2)+0xe50ull), c->x[1], 8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x970ull)));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    c->x[0] = XLD((R(1)+R(3)), 16);
    XST((R(2)+0xe58ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x10ull), 16);
    XST((R(2)+0xe68ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x20ull), 16);
    XST((R(2)+0xe78ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x30ull), 16);
    XST((R(2)+0xe88ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x40ull), 16);
    XST((R(2)+0xe98ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x50ull), 16);
    XST((R(2)+0xea8ull), c->x[1], 16);
    c->x[0] = XLD((R(1)+R(3)+0x60ull), 16);
    XST((R(2)+0xeb8ull), c->x[0], 16);
    c->x[1] = XLD((R(1)+R(3)+0x70ull), 8);
    R(1) = R(6);
    XST((R(2)+0xec8ull), c->x[1], 8);
    R(4) -= 8; STS64(R(4), 0x17d5777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17ca900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(12) = LDS64((R(5)+0x58ull));
    R(3) = LDS64((R(5)+0x40ull));
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    ST32((R(6)+0x12d8ull), (uint64_t)(uint32_t)R(13));
    ST32((R(6)+0x1be0ull), (uint64_t)(uint32_t)R(13));
    goto L_17d5790;
L_17d5790:
    c->x[0] = XLD((R(3)+0x2a8ull), 16);
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x60ull)));
    R(1) = R(6);
    XST((R(6)+0x34c8ull), c->x[0], 16);
    c->x[1] = XLD((R(3)+0x2b8ull), 16);
    XST((R(6)+0x34d8ull), c->x[1], 16);
    c->x[0] = XLD((R(3)+0x2c8ull), 16);
    XST((R(6)+0x34e8ull), c->x[0], 16);
    c->x[1] = XLD((R(3)+0x2d8ull), 16);
    XST((R(6)+0x34f8ull), c->x[1], 16);
    c->x[0] = XLD((R(3)+0x2e8ull), 16);
    XST((R(6)+0x3508ull), c->x[0], 16);
    c->x[1] = XLD((R(3)+0x2f8ull), 16);
    XST((R(6)+0x3518ull), c->x[1], 16);
    c->x[0] = XLD((R(3)+0x308ull), 16);
    XST((R(6)+0x3528ull), c->x[0], 16);
    c->x[1] = XLD((R(3)+0x318ull), 8);
    XST((R(6)+0x3538ull), c->x[1], 8);
    ST64((R(3)+0x2a0ull), R(12));
    R(4) -= 8; STS64(R(4), 0x17d5815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17c91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5838; }
    goto L_17d5819;
L_17d5819:
    R(7) = (uint32_t)(LD32((R(6)+0x1280ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5838; }
    goto L_17d5823;
L_17d5823:
    { uint64_t a_ = LD32((R(6)+0x1284ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(6)+0x1288ull);
    if (CC_E(&F)) {
    R(0) = R(13);
    }
    ST64((R(3)), R(0));
    goto L_17d5838;
L_17d5838:
    ST32((R(3)+0x2acull), (uint64_t)(uint32_t)R(13));
    goto L_17d583f;
L_17d583f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_17d5841;
L_17d5841:
    R(3) = LDS64((R(4)+0xb8ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_17d5860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d5860:
    R(11) = R(4);
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = R(2);
    R(6) = R(1);
    if (CC_NE(&F)) { goto L_17d59ee; }
    goto L_17d5880;
L_17d5880:
    R(0) = LD64((R(1)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d59ee; }
    goto L_17d5890;
L_17d5890:
    { uint64_t a_ = LD32((R(0)+0x3548ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d59ee; }
    goto L_17d589d;
L_17d589d:
    { uint64_t a_ = LD32((R(0)+0x1c80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d59ee; }
    goto L_17d58aa;
L_17d58aa:
    R(1) = LD64((R(0)+0x19f8ull));
    ST32((R(0)+0x3548ull), 0x1ull);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d59e9; }
    goto L_17d58c4;
L_17d58c4:
    x0_ = XLD((R(1)+0x10ull), 16);
    ST64((R(11)+0x8ull), R(3));
    x1_ = XLD((R(1)+0x20ull), 16);
    R(3) = (uint32_t)(LD32((R(0)+0x19e0ull)));
    XSTS((R(4)+0x20ull), x0_, 16);
    ST64((R(11)+0x10ull), R(7));
    x0_ = XLD((R(1)+0x30ull), 16);
    R(7) = (uint32_t)(LD32((R(0)+0x19e4ull)));
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(1)+0x40ull), 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(1)+0x50ull), 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17d590aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_4c39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = LD64((R(6)+0x2a0ull));
    R(8) = (R(6)+0x118ull);
    R(1) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(0) = (uint32_t)((R(7)+0x4full));
    x0_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x10ull), (uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x100ull));
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(8)+0x20ull), x0_.q[0]);
    x0_ = XLDS((R(4)+0x40ull), 16);
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(8);
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x108ull));
    ST64((R(8)+0x28ull), x0_.q[0]);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(8)+0x30ull), x0_.q[0]);
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(8)), 0x102ull);
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(1));
    x_PSRLDQ(&x0_, x0_, 4);
    ST32((R(8)+0x44ull), x0_.q[0]);
    ST32((R(8)+0x48ull), x0_.q[0]);
    x0_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(8)+0x18ull), 0x1ull);
    ST32((R(8)+0x1cull), 0x1ull);
    x_PSRLDQ(&x0_, x0_, 8);
    ST64((R(8)+0x60ull), x0_.q[0]);
    ST64((R(8)+0x38ull), 0x0ull);
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+0x4cull), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+0xcull), 0x8ull);
    ST32((R(8)+0x50ull), 0xcull);
    ST64((R(8)+0x58ull), R(2));
    ST64((R(8)+0x68ull), 0x0ull);
    ST64((R(14)), R(8));
    R(6) = LDS64((R(4)+0x110ull));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17d59e9:
    R(4) -= 8; STS64(R(4), 0x17d59eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_4c39f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_17d59ee;
L_17d59ee:
    R(6) = LDS64((R(4)+0x110ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d5a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_17d5a10:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)));
    R(9) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5bb6; }
    goto L_17d5a29;
L_17d5a29:
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5bb6; }
    goto L_17d5a36;
L_17d5a36:
    R(1) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(9)+0x1a0ull));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t a_ = R(3), b_ = 0x1280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(5) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST64((R(0)+0x18ull), R(6));
    R(6) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    R(0) = LD64((R(8)+0x28ull));
    R(7) = (uint32_t)((R(5)+0x1ull));
    STS64((R(4)+0x58ull), R(0));
    R(0) = LD64((R(8)+0x30ull));
    R(11) = (uint32_t)((R(6)+0x1ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(8)+0x38ull));
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8))));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5acf; }
    goto L_17d5ac8;
L_17d5ac8:
    R(0) = (uint32_t)(0x974ull);
    goto L_17d5ae9;
L_17d5acf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5adb; }
    goto L_17d5ad4;
L_17d5ad4:
    R(0) = (uint32_t)(0x978ull);
    goto L_17d5ae9;
L_17d5adb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5b78; }
    goto L_17d5ae4;
L_17d5ae4:
    R(0) = (uint32_t)(0x97cull);
    goto L_17d5ae9;
L_17d5ae9:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3))));
    R(10) = (R(0)+R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(3)+0x784ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5b6f; }
    goto L_17d5afe;
L_17d5afe:
    R(0) = (R(1)+0x10ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(3))), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5b6f; }
    goto L_17d5b0b;
L_17d5b0b:
    { uint64_t a_ = LD32((R(2)+R(3)+0x798ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5b6f; }
    goto L_17d5b14;
L_17d5b14:
    { uint64_t a_ = LD32((R(2)+R(3)+0x794ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5b6f; }
    goto L_17d5b1e;
L_17d5b1e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d5b26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_17c8fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(8)*4+0x960ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(3)+R(8)*4+0x960ull), r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    R(2) = (R(3)+R(1)*4);
    R(1) = (uint32_t)(LD32((R(2)+0x960ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_17d5b4a; }
    goto L_17d5b42;
L_17d5b42:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0x960ull), (uint64_t)(uint32_t)R(1));
    goto L_17d5b4a;
L_17d5b4a:
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = LD32((R(3)+R(8)*4+0x960ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+R(8)*4+0x960ull), r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10))));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x17d5b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_17c79a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17d5b8c;
L_17d5b6f:
    R(8) = 0x1f559c0ull;
    goto L_17d5b7f;
L_17d5b78:
    R(8) = 0x1f559e0ull;
    goto L_17d5b7f;
L_17d5b7f:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d5b8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17d5b8c;
L_17d5b8c:
    R(0) = (uint32_t)(LD32((R(3))));
    R(3) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0xc0ull));
    R(5) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17d5bb6:
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17d5bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_17d5bd0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(2)));
    R(9) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5d2d; }
    goto L_17d5be9;
L_17d5be9:
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5d2d; }
    goto L_17d5bf6;
L_17d5bf6:
    R(1) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LD64((R(9)+0x1a0ull));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t a_ = R(3), b_ = 0x1280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(LD32((R(8)+0x1cull)));
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    R(7) = (uint32_t)(LD32((R(8)+0x18ull)));
    R(0) = LD64((R(8)+0x28ull));
    STS64((R(4)+0x58ull), R(0));
    R(11) = (uint32_t)((R(6)+0x1ull));
    R(0) = LD64((R(8)+0x30ull));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    STS64((R(4)+0x60ull), R(0));
    R(0) = LD64((R(8)+0x38ull));
    STS32((R(4)+0x84ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(8))));
    STS64((R(4)+0x68ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x2cull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5c90; }
    goto L_17d5c88;
L_17d5c88:
    R(0) = (uint32_t)(LD32((R(3)+0x974ull)));
    goto L_17d5ca8;
L_17d5c90:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5c9d; }
    goto L_17d5c95;
L_17d5c95:
    R(0) = (uint32_t)(LD32((R(3)+0x978ull)));
    goto L_17d5ca8;
L_17d5c9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5cf7; }
    goto L_17d5ca2;
L_17d5ca2:
    R(0) = (uint32_t)(LD32((R(3)+0x97cull)));
    goto L_17d5ca8;
L_17d5ca8:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(3)+0x784ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5cee; }
    goto L_17d5cb7;
L_17d5cb7:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x78ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(3))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5cee; }
    goto L_17d5cc4;
L_17d5cc4:
    { uint64_t a_ = LD32((R(2)+R(3)+0x798ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5cee; }
    goto L_17d5cce;
L_17d5cce:
    { uint64_t a_ = LD32((R(2)+R(3)+0x794ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5cee; }
    goto L_17d5cd8;
L_17d5cd8:
    R(1) = (R(3)+0x780ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x17d5cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_17c79a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17d5d0b;
L_17d5cee:
    R(8) = 0x1f559c0ull;
    goto L_17d5cfe;
L_17d5cf7:
    R(8) = 0x1f559e0ull;
    goto L_17d5cfe;
L_17d5cfe:
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d5d0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_17c7aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_17d5d0b;
L_17d5d0b:
    R(0) = (uint32_t)(LD32((R(3))));
    R(3) = LDS64((R(4)+0xb0ull));
    R(7) = LDS64((R(4)+0xa0ull));
    R(6) = LDS64((R(4)+0xb8ull));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17d5d2d:
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17d5d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_17d5d40:
    R(9) = LD64((R(2)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5d79; }
    goto L_17d5d48;
L_17d5d48:
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5d79; }
    goto L_17d5d51;
L_17d5d51:
    R(8) = LD64((R(1)+0x1a0ull));
    R(1) = (uint32_t)(LD32((R(8)+0x2a04ull)));
    R(0) = (uint32_t)(LD32((R(8)+0x2a00ull)));
    R(2) = (uint32_t)((R(0)+R(1)*2));
    R(0) = (uint32_t)(LD32((R(8)+0x29fcull)));
    R(1) = (uint32_t)((R(0)+R(2)*2));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(9)), (uint64_t)(uint32_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_17d5d79:
    R(0) = (uint32_t)(0x8ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_17d5d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_17d5d80:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(2)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5e03; }
    goto L_17d5d8e;
L_17d5d8e:
    { uint64_t a_ = LD32((R(1)+0x198ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5e03; }
    goto L_17d5d97;
L_17d5d97:
    STS64((R(4)+0x30ull), R(3));
    R(2) = (uint32_t)(0x3ull);
    R(3) = LD64((R(1)+0x1a0ull));
    { uint64_t a_ = R(3), b_ = 0x1280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x38ull), R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d5dbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_17c9420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x17d5dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_17c9420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(3);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x17d5de6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_17c9420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(6)), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
L_17d5e03:
    R(0) = (uint32_t)(0x8ull);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_17d5e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_17d5e10:
    R(8) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5e3f; }
    goto L_17d5e18;
L_17d5e18:
    R(0) = LD64((R(1)+0x1a0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5e3f; }
    goto L_17d5e24;
L_17d5e24:
    R(1) = LD64((R(0)+0x19f8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d5e36; }
    goto L_17d5e30;
L_17d5e30:
    R(0) = (uint32_t)(0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
L_17d5e36:
    R(0) = (uint32_t)(LD32((R(1)+0x70ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
L_17d5e3f:
    R(0) = (uint32_t)(0x8ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_17d5e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_17d5e50:
    R(8) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d5e70; }
    goto L_17d5e58;
L_17d5e58:
    R(0) = LD64((R(8)));
    ST64((R(1)+0x108ull), R(0));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(1)+0x110ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
L_17d5e70:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x108ull), R(0));
    ST64((R(1)+0x110ull), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_17d5e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_17d5e90:
    R(0) = 0x1f56f20ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_17d5ea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_17d5ea0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x30ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(8) = (R(11)+0x2ull);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = LD64((R(1)+0x8ull));
    XSTS((R(4)), x12_, 16);
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x6_ = x1_;
    R(0) = LD64((R(2)+0x18ull));
    x7_ = x2_;
    { XMM t_ = x6_; x_PSRAW(&t_, immx(15)); x6_ = t_; }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { XMM t_ = x7_; x_PSRAW(&t_, immx(15)); x7_ = t_; }
    x4_ = x6_;
    x_PXOR(&x4_, x1_);
    x3_ = x7_;
    x11_ = XLD((R(0)), 16);
    x_PXOR(&x3_, x2_);
    x12_ = XLD((R(0)+0x10ull), 16);
    x_PSUBW(&x3_, x7_);
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0x40ull))));
    x2_ = x3_;
    x_PSUBW(&x4_, x6_);
    x10_ = x4_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = LD64((R(1)+0x28ull));
    x_PSHUFLW(&x5_, x0_, 0);
    x_PUNPCKLWD(&x5_, x5_);
    x0_ = XLD((R(0)), 16);
    x_PADDW(&x0_, x5_);
    x_PSUBW(&x10_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(1)+0x38ull));
    x_PADDW(&x0_, x5_);
    x_PSUBW(&x2_, x0_);
    x0_ = XLD((R(0)), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_PADDW(&x0_, x4_);
    R(0) = LD64((R(1)+0x10ull));
    x_PADDW(&x1_, x3_);
    R(1) = LD64((R(1)+0x20ull));
    x3_ = XLD((R(0)), 16);
    x_PMULHW(&x3_, x0_);
    x_PADDW(&x3_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_PMULHW(&x3_, XLD((R(1)), 16));
    x_PMULHW(&x0_, x1_);
    R(0) = (uint32_t)(XLANE16(x10_, 0));
    x_PXOR(&x3_, x6_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(11))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    x_PADDW(&x0_, x1_);
    x_PMULHW(&x0_, XLD((R(1)+0x10ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    x_PSUBW(&x3_, x6_);
    R(7) = (uint32_t)(XLANE16(x3_, 0));
    x_PXOR(&x0_, x7_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    x_PSUBW(&x0_, x7_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d5fe4; }
    goto L_17d5fd5;
L_17d5fd5:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    R(8) = R(11);
    XSETLANE16(x9_, 0, (uint64_t)(uint32_t)R(0));
    goto L_17d5fe4;
L_17d5fe4:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 1));
    R(7) = (uint32_t)(XLANE16(x3_, 1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d601c; }
    goto L_17d600d;
L_17d600d:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x2ull);
    R(8) = R(11);
    XSETLANE16(x9_, 1, (uint64_t)(uint32_t)R(0));
    goto L_17d601c;
L_17d601c:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 4));
    R(7) = (uint32_t)(XLANE16(x3_, 4));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d6054; }
    goto L_17d6045;
L_17d6045:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x3ull);
    R(8) = R(11);
    XSETLANE16(x9_, 4, (uint64_t)(uint32_t)R(0));
    goto L_17d6054;
L_17d6054:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 0));
    R(7) = (uint32_t)(XLANE16(x0_, 0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d608b; }
    goto L_17d607c;
L_17d607c:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x4ull);
    R(8) = R(11);
    XSETLANE16(x8_, 0, (uint64_t)(uint32_t)R(0));
    goto L_17d608b;
L_17d608b:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 5));
    R(7) = (uint32_t)(XLANE16(x3_, 5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d60c3; }
    goto L_17d60b4;
L_17d60b4:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x5ull);
    R(8) = R(11);
    XSETLANE16(x9_, 5, (uint64_t)(uint32_t)R(0));
    goto L_17d60c3;
L_17d60c3:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 2));
    R(7) = (uint32_t)(XLANE16(x3_, 2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d60fb; }
    goto L_17d60ec;
L_17d60ec:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x6ull);
    R(8) = R(11);
    XSETLANE16(x9_, 2, (uint64_t)(uint32_t)R(0));
    goto L_17d60fb;
L_17d60fb:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 3));
    R(7) = (uint32_t)(XLANE16(x3_, 3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d6133; }
    goto L_17d6124;
L_17d6124:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x7ull);
    R(8) = R(11);
    XSETLANE16(x9_, 3, (uint64_t)(uint32_t)R(0));
    goto L_17d6133;
L_17d6133:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 6));
    R(7) = (uint32_t)(XLANE16(x3_, 6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d616b; }
    goto L_17d615c;
L_17d615c:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x8ull);
    R(8) = R(11);
    XSETLANE16(x9_, 6, (uint64_t)(uint32_t)R(0));
    goto L_17d616b;
L_17d616b:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 1));
    R(7) = (uint32_t)(XLANE16(x0_, 1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d61a2; }
    goto L_17d6193;
L_17d6193:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x9ull);
    R(8) = R(11);
    XSETLANE16(x8_, 1, (uint64_t)(uint32_t)R(0));
    goto L_17d61a2;
L_17d61a2:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 4));
    R(7) = (uint32_t)(XLANE16(x0_, 4));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d61d9; }
    goto L_17d61ca;
L_17d61ca:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xaull);
    R(8) = R(11);
    XSETLANE16(x8_, 4, (uint64_t)(uint32_t)R(0));
    goto L_17d61d9;
L_17d61d9:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 5));
    R(7) = (uint32_t)(XLANE16(x0_, 5));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d6210; }
    goto L_17d6201;
L_17d6201:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xbull);
    R(8) = R(11);
    XSETLANE16(x8_, 5, (uint64_t)(uint32_t)R(0));
    goto L_17d6210;
L_17d6210:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 2));
    R(7) = (uint32_t)(XLANE16(x0_, 2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d6247; }
    goto L_17d6238;
L_17d6238:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xcull);
    R(8) = R(11);
    XSETLANE16(x8_, 2, (uint64_t)(uint32_t)R(0));
    goto L_17d6247;
L_17d6247:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x10_, 7));
    R(7) = (uint32_t)(XLANE16(x3_, 7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d627f; }
    goto L_17d6270;
L_17d6270:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xdull);
    R(8) = R(11);
    XSETLANE16(x9_, 7, (uint64_t)(uint32_t)R(0));
    goto L_17d627f;
L_17d627f:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 3));
    R(7) = (uint32_t)(XLANE16(x0_, 3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d62b6; }
    goto L_17d62a7;
L_17d62a7:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xeull);
    R(8) = R(11);
    XSETLANE16(x8_, 3, (uint64_t)(uint32_t)R(0));
    goto L_17d62b6;
L_17d62b6:
    R(1) = (uint32_t)(LD16((R(8))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(XLANE16(x2_, 6));
    R(7) = (uint32_t)(XLANE16(x0_, 6));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d62ed; }
    goto L_17d62de;
L_17d62de:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(7)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0xfull);
    R(8) = R(11);
    XSETLANE16(x8_, 6, (uint64_t)(uint32_t)R(0));
    goto L_17d62ed;
L_17d62ed:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(XLANE16(x2_, 7));
    R(2) = (uint32_t)(XLANE16(x0_, 7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(8))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_17d6319; }
    goto L_17d630d;
L_17d630d:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)((uint64_t)(uint16_t)R(2)));
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x10ull);
    XSETLANE16(x8_, 7, (uint64_t)(uint32_t)R(0));
    goto L_17d6319;
L_17d6319:
    R(0) = LD64((R(3)));
    R(11) = (R(4)+0x70ull);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(0)), x9_, 16);
    R(0) = LD64((R(3)));
    x_PMULLW(&x9_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0x10ull), x8_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x_PMULLW(&x8_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(0)), x9_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(0)+0x10ull), x8_, 16);
    R(0) = LD64((R(3)+0x28ull));
    R(3) = LD64((R(11)+0x10ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    ST8((R(0)), (uint64_t)(uint8_t)R(10));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_17d6380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_17d6380:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(9) = (R(4)+0x50ull);
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xcull)));
    R(0) = (uint32_t)(0x0ull);
    R(10) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_S(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (R(10)+R(11));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d63cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_81da30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_17d63da; }
    goto L_17d63d1;
L_17d63d1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_17d63da:
    { uint64_t a_ = LD32((R(7)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0xcull), r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_LE(&F));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17d63f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_17d63f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(0) = (uint32_t)(0x2ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)(0x40ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d6420ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_4ffd70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x8ull), R(0));
    ST64((R(7)+0x10ull), R(0));
    ST64((R(7)+0x20ull), R(6));
    ST32((R(7)+0x40ull), (uint64_t)(uint32_t)R(3));
    ST32((R(7)+0x80ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6462; }
    goto L_17d643e;
L_17d643e:
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(0)+0x50ull), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+0x80ull), 0x1ull);
    goto L_17d6489;
L_17d6462:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6489; }
    goto L_17d6468;
L_17d6468:
    R(8) = R(3);
    goto L_17d6470;
L_17d6470:
    R(1) = LD64((R(7)+0x8ull));
    R(8) = (R(8)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(2); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(2) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST32((R(8)+R(1)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x17d6487ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_17d6470; }
    goto L_17d6489;
L_17d6489:
    { uint64_t lk_ = (R(4)), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    STS32((R(4)+0x28ull), 0x1f0002ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0xc0ull), R(3));
    R(8) = (uint32_t)(0x7fffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14470ull); R(4) -= 8; STS64(R(4), 0x17d64b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6503; }
    goto L_17d64b8;
L_17d64b8:
    STS32((R(4)+0x28ull), 0x1f0002ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0xc8ull), R(0));
    R(8) = (uint32_t)(0x7fffffffull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14470ull); R(4) -= 8; STS64(R(4), 0x17d64deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d64fd; }
    goto L_17d64e3;
L_17d64e3:
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(7)+0xd0ull), R(0));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_17d64fd:
    R(4) -= 8; STS64(R(4), 0x17d6502ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x17d6502ull, "int3"); return;
L_17d6503:
    R(4) -= 8; STS64(R(4), 0x17d6508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_17dc070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_trap(c, 0x17d6508ull, "int3"); return;
}

void F_17d6510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_17d6510:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = (R(1)+0xc0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)(LD32((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_17d663d; }
    goto L_17d652d;
L_17d652d:
    STS64((R(4)+0x48ull), R(3));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x44ull), 0x0ull);
    R(3) = LDS64((R(4)+0x40ull));
    STS64((R(4)+0x58ull), R(5));
    R(5) = (uint32_t)(0xfffffffeull);
    goto L_17d6550;
L_17d6550:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d65b9; }
    goto L_17d6559;
L_17d6559:
    STS64((R(4)+0x50ull), R(3));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x20ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    R(1) = LDS64((R(4)+0x50ull));
    { uint64_t e_ = (R(0) & ~0ull), d_ = ATCAS64((R(14)), e_, R(1)), r_ = (e_ - d_) & ~0ull; FL(F_SUB, 64, e_, d_, r_);
    if (d_ != e_) R(0) = d_; }
    if (CC_NE(&F)) { goto L_17d65ab; }
    goto L_17d657a;
L_17d657a:
    R(1) = LD64((R(14)+0x10ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17d658full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d659a; }
    goto L_17d6594;
L_17d6594:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17d659aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_17d659a;
L_17d659a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d65d7; }
    goto L_17d659e;
L_17d659e:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), a_ = ATADD32((R(14)+0x4ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(a_);
    }
    goto L_17d65d7;
L_17d65ab:
    STS64((R(4)+0x40ull), R(0));
    R(3) = R(0);
    R(6) = (uint32_t)(LDS32((R(4)+0x40ull)));
    goto L_17d65d7;
L_17d65b9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(14)), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17d65f7; }
    goto L_17d65ce;
L_17d65ce:
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x40ull));
    goto L_17d65d7;
L_17d65d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0x17d65d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r14_ = c->r[14];  } goto L_17d6550; }
    goto L_17d65df;
L_17d65df:
    R(5) = LDS64((R(4)+0x58ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_17d65f7:
    R(1) = LD64((R(14)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(5) = (uint32_t)R(5); }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14780ull); R(4) -= 8; STS64(R(4), 0x17d660cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6617; }
    goto L_17d6611;
L_17d6611:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14808ull); R(4) -= 8; STS64(R(4), 0x17d6617ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_17d6617;
L_17d6617:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(14);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x17d6627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_17de300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(5) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(3) = LDS64((R(4)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_17d663d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_17d6650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_17d6650:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    goto L_17d6660;
L_17d6660:
    R(8) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x17d666cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d66c2; }
    goto L_17d6689;
L_17d6689:
    goto L_17d6690;
L_17d6690:
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x80ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17d66d8; }
    goto L_17d66a3;
L_17d66a3:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_div_ip = 0x17d66a8ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD32((R(9)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x17d66c0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_17d6690; }
    goto L_17d66c2;
L_17d66c2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x17d66ceull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_17d6660; }
    goto L_17d66d0;
L_17d66d0:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17d66d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x17d66d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_17d6660;
L_17d66d8:
    x0_ = XLD((R(7)), 16);
    R(10) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(9)), x0_, 16);
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(LD32((R(3)+0xc0ull)));
    goto L_17d6700;
L_17d6700:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(0xc0000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0xc0ull), e_, (uint64_t)(uint32_t)R(1)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    if (CC_E(&F)) { goto L_17d6725; }
    goto L_17d6721;
L_17d6721:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x17d6723ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_17d6700;
L_17d6725:
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6741; }
    goto L_17d672d;
L_17d672d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6741; }
    goto L_17d6732;
L_17d6732:
    R(1) = LD64((R(3)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d6741ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; F_17dc8a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_17d6741;
L_17d6741:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_17d6750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_17d6750:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(7) = R(8);
    R(2) = (R(4)+0x20ull);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x17d6772ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_17dd900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d678f; }
    goto L_17d6776;
L_17d6776:
    R(1) = (R(3)+0xc0ull);
    R(2) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x17d6787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_17dd900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6858; }
    goto L_17d678f;
L_17d678f:
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(7); R(4) -= 8; STS64(R(4), 0x17d6799ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d686a; }
    goto L_17d67a1;
L_17d67a1:
    goto L_17d67b0;
L_17d67b0:
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    rt_div_ip = 0x17d67baull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6812; }
    goto L_17d67d6;
L_17d67d6:
    goto L_17d67e0;
L_17d67e0:
    R(2) = (uint32_t)((R(1)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t e_ = (R(0) & 0xFFFFFFFFull), d_ = ATCAS32((R(3)+0x80ull), e_, (uint64_t)(uint32_t)R(2)), r_ = (e_ - d_) & 0xFFFFFFFFull; FL(F_SUB, 32, e_, d_, r_);
    if (d_ != e_) R(0) = (uint32_t)d_; }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_17d6825; }
    goto L_17d67f2;
L_17d67f2:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_div_ip = 0x17d67f6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD32((R(8)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(9); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(9) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d6810ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d67e0; }
    goto L_17d6812;
L_17d6812:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d681bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d67b0; }
    goto L_17d681d;
L_17d681d:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14760ull); R(4) -= 8; STS64(R(4), 0x17d6823ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x17d6823ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_17d67b0;
L_17d6825:
    x0_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(8)), x0_, 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(8)+0x20ull), x0_, 16);
    x1_ = XLDS((R(4)+0x50ull), 8);
    XST((R(8)+0x30ull), x1_, 8);
    ST32((R(8)+0x38ull), (uint64_t)(uint32_t)R(1));
    goto L_17d6858;
L_17d6858:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
L_17d686a:
    R(3) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)(0x1ull);
    R(6) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_17d6880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d6880:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffdfull), R(0));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(3) = R(2);
    R(1) = LD64((R(1)));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    STS64((R(5)+0xffffffffffffffd7ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffbfull), R(0));
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(0));
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint16_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x47ull), x1_, 16);
    XSTS((R(5)+0x37ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6938; }
    goto L_17d6903;
L_17d6903:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x17ull), x0_, 16);
    STS32((R(5)+0x1full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x24ull), 0x1ull);
    STS64((R(5)+0x17ull), R(0));
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17d693c;
L_17d6938:
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    goto L_17d693c;
L_17d693c:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d695a; }
    goto L_17d694e;
L_17d694e:
    XSTS((R(5)+0x27ull), x3_, 16);
    XSTS((R(5)+0x37ull), x2_, 16);
    XSTS((R(5)+0x47ull), x1_, 16);
    goto L_17d695a;
L_17d695a:
    R(0) = (uint32_t)(LDS32((R(5)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6966; }
    goto L_17d6961;
L_17d6961:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_17d6984;
L_17d6966:
    R(9) = (R(5)+0x27ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x17d6979ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d83a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x4full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d698c; }
    goto L_17d6984;
L_17d6984:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d698c; }
    goto L_17d6988;
L_17d6988:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_17d69b5;
L_17d698c:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffafull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (R(7)+0x1c0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe7ull)));
    STS32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d69b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d6650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_17d69b5;
L_17d69b5:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d69d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d69d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xffffffffffffffdfull), R(0));
    R(7) = R(1);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(3) = R(2);
    R(1) = LD64((R(1)));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x20ull));
    STS64((R(5)+0xffffffffffffffd7ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffbfull), R(0));
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    STS32((R(5)+0xffffffffffffffcfull), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint16_t)R(0));
    STS32((R(5)+0xffffffffffffff87ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffff8full), R(0));
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    STS16((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint16_t)R(0));
    x1_ = XLDS((R(5)+0xffffffffffffffc7ull), 16);
    x2_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    XSTS((R(5)+0x27ull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x47ull), x1_, 16);
    XSTS((R(5)+0x37ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6a88; }
    goto L_17d6a53;
L_17d6a53:
    x0_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x17ull), x0_, 16);
    STS32((R(5)+0x1full), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffb7ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x17ull), 16);
    XSTS((R(5)+0x17ull), x0_, 16);
    STS8((R(5)+0x24ull), 0x1ull);
    STS64((R(5)+0x17ull), R(0));
    x1_ = XLDS((R(5)+0x17ull), 16);
    goto L_17d6a8c;
L_17d6a88:
    x1_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    goto L_17d6a8c;
L_17d6a8c:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6aaa; }
    goto L_17d6a9e;
L_17d6a9e:
    XSTS((R(5)+0x27ull), x3_, 16);
    XSTS((R(5)+0x37ull), x2_, 16);
    XSTS((R(5)+0x47ull), x1_, 16);
    goto L_17d6aaa;
L_17d6aaa:
    R(0) = (uint32_t)(LDS32((R(5)+0x4full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6ab6; }
    goto L_17d6ab1;
L_17d6ab1:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    goto L_17d6ad4;
L_17d6ab6:
    R(9) = (R(5)+0x27ull);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0xffffffffffffffd7ull);
    R(4) -= 8; STS64(R(4), 0x17d6ac9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d8980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LDS32((R(5)+0x4full)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6adc; }
    goto L_17d6ad4;
L_17d6ad4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6adc; }
    goto L_17d6ad8;
L_17d6ad8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_17d6b05;
L_17d6adc:
    R(0) = LD64((R(3)+0x30ull));
    R(2) = (R(5)+0xffffffffffffffa7ull);
    STS64((R(5)+0xffffffffffffffafull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (R(7)+0x500ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe7ull)));
    STS32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d6b03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d6650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_17d6b05;
L_17d6b05:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d6b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_17d6b20:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    goto L_17d6b30;
L_17d6b30:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), a_ = ATADD32((R(3)+0x100ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(a_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x17d6b44ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_div32(c, LD32((R(3)+0xd8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0xc8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(1)+R(0)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x17d6b63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_17d6b30; }
    goto L_17d6b65;
L_17d6b65:
    R(1) = LD64((R(3)+0xd0ull));
    R(4) -= 8; STS64(R(4), 0x17d6b71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t lk_ = (R(4)), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, b_ = 0x0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    goto L_17d6b80;
L_17d6b80:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), a_ = ATADD32((R(3)+0x40ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(a_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x17d6b91ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(1)+R(0)+0x38ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x17d6baaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_17d6b80; }
    goto L_17d6bac;
L_17d6bac:
    R(1) = LD64((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x17d6bb5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t lk_ = (R(4)), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, b_ = 0x0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_17d6bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_17d6bc0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (R(1)+0xc0ull);
    R(3) = R(1);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6bf0; }
    goto L_17d6bd9;
L_17d6bd9:
    R(1) = LD64((R(7)+0x8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17d6be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(1) = LD64((R(7)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14790ull); R(4) -= 8; STS64(R(4), 0x17d6bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_17d6bf0;
L_17d6bf0:
    R(8) = (uint32_t)(0x1ull);
    { uint64_t b_ = (uint64_t)(uint32_t)R(8), a_ = ATADD32((R(3)+0x40ull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(a_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x17d6c01ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_div32(c, LD32((R(3)+0x18ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(1)+R(0)+0x10ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(8); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(8) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x17d6c1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_17d6bf0; }
    goto L_17d6c1c;
L_17d6c1c:
    R(1) = LD64((R(3)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x17d6c25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t lk_ = (R(4)), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, b_ = 0x0ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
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

void F_17d6c40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d6c40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd1ull);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint32_t)R(13));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffdfull), R(13));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(13));
    R(6) = R(1);
    STS64((R(5)+0xffffffffffffffe7ull), R(13));
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffefull), (uint64_t)(uint32_t)R(13));
    STS16((R(5)+0xfffffffffffffff3ull), (uint64_t)(uint16_t)R(13));
    x2_ = XLDS((R(5)+0xffffffffffffffd7ull), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6ccd; }
    goto L_17d6c98;
L_17d6c98:
    x0_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0x1full), x0_, 16);
    STS32((R(5)+0x27ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffffbfull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0x1full), 16);
    XSTS((R(5)+0x1full), x0_, 16);
    STS8((R(5)+0x2cull), 0x1ull);
    STS64((R(5)+0x1full), R(0));
    x1_ = XLDS((R(5)+0x1full), 16);
    goto L_17d6cd1;
L_17d6ccd:
    x1_ = XLDS((R(5)+0xffffffffffffffe7ull), 16);
    goto L_17d6cd1;
L_17d6cd1:
    R(7) = LDS64((R(5)+0x7full));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6d04; }
    goto L_17d6cdb;
L_17d6cdb:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6cf8; }
    goto L_17d6ced;
L_17d6ced:
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d6cf8;
L_17d6cf8:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6d04; }
    goto L_17d6cfe;
L_17d6cfe:
    R(1) = (uint32_t)(LD8((R(1)+0x12ull)));
    goto L_17d6d07;
L_17d6d04:
    R(1) = (uint32_t)(LDS32((R(5)+0x7full)));
    goto L_17d6d07;
L_17d6d07:
    R(8) = R(7);
    R(2) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x17d6d14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dc080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(2) = R(6);
    R(1) = R(0);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x17d6d28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dc200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6d3d; }
    goto L_17d6d2e;
L_17d6d2e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d6d36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d7530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_17d6ddf;
L_17d6d3d:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x7aull);
    STS32((R(4)+0x30ull), 0x21ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (uint32_t)(0x6c0ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((R(9)+0xffffffffffffffc6ull));
    R(4) -= 8; STS64(R(4), 0x17d6d71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(7) = R(0);
    R(1) = (R(0)+0x40ull);
    ST64((R(0)), R(3));
    R(4) -= 8; STS64(R(4), 0x17d6d83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dd9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x100ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x17d6d92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dd9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x1c0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x17d6da1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    ST32((R(7)+0x340ull), (uint64_t)(uint32_t)R(12));
    R(1) = (R(7)+0x380ull);
    R(4) -= 8; STS64(R(4), 0x17d6db7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dd9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x440ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x17d6dc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17dd9c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(7)+0x500ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x17d6dd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_17d63f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = R(7);
    ST32((R(7)+0x680ull), (uint64_t)(uint32_t)R(15));
    goto L_17d6ddf;
L_17d6ddf:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d6e00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d6e00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(11) = 0x1f57308ull;
    XST((R(1)), x0_, 16);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    x_XORPS(&x3_, x3_);
    STS64((R(5)+0xffffffffffffffb0ull), R(10));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xffffffffffffffb8ull), R(10));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(10));
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(10));
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    XST((R(1)+0x10ull), x0_, 16);
    XST((R(1)+0x20ull), x0_, 16);
    XST((R(1)+0x30ull), x0_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x0_, 16);
    XST((R(1)+0x60ull), x0_, 16);
    XST((R(1)+0x70ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6e8b; }
    goto L_17d6e5d;
L_17d6e5d:
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffffdull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(11));
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    goto L_17d6e8f;
L_17d6e8b:
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    goto L_17d6e8f;
L_17d6e8f:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6f82; }
    goto L_17d6e99;
L_17d6e99:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6eb9; }
    goto L_17d6eab;
L_17d6eab:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17d6eb9;
L_17d6eb9:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6f82; }
    goto L_17d6ec3;
L_17d6ec3:
    R(9) = (uint32_t)(LD8((R(2)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_17d6f6d; }
    goto L_17d6ed2;
L_17d6ed2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6f44; }
    goto L_17d6ed8;
L_17d6ed8:
    STS64((R(5)+0xffffffffffffffb8ull), R(10));
    x_XORPS(&x2_, x2_);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(10));
    R(0) = R(1);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(10));
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0xffffffffffffffb0ull), R(10));
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffffdull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(11));
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d6f85; }
    goto L_17d6f29;
L_17d6f29:
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(8)), x2_, 16);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+0x20ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17d6f44:
    R(0) = (uint32_t)(0x17ull);
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x10ull)));
    ST16((R(1)+0x2ull), (uint64_t)(uint16_t)R(0));
    x0_ = XLD((R(2)), 16);
    XST((R(1)+0x8ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17d6f6d:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(2)+0x10ull)));
    ST16((R(1)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    goto L_17d6f82;
L_17d6f82:
    R(0) = R(1);
    goto L_17d6f85;
L_17d6f85:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d6f90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_17d6f90:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x3_);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffffb0ull), R(9));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffffb8ull), R(9));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(9));
    x2_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d6ff9; }
    goto L_17d6fc4;
L_17d6fc4:
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    R(0) = 0x1f57308ull;
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0x1000003ull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x2_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS8((R(5)+0xfffffffffffffffdull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    goto L_17d6ffd;
L_17d6ff9:
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    goto L_17d6ffd;
L_17d6ffd:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d70e3; }
    goto L_17d7007;
L_17d7007:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = x0_.q[0];
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7027; }
    goto L_17d7019;
L_17d7019:
    XST((R(8)), x3_, 16);
    XST((R(8)+0x10ull), x2_, 16);
    XST((R(8)+0x20ull), x1_, 16);
    goto L_17d7027;
L_17d7027:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d70e3; }
    goto L_17d7031;
L_17d7031:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d70c1; }
    goto L_17d703e;
L_17d703e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d709b; }
    goto L_17d7044;
L_17d7044:
    STS64((R(5)+0xffffffffffffffb8ull), R(9));
    x_XORPS(&x2_, x2_);
    XST((R(8)), x2_, 16);
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(9));
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(9));
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 16);
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(9));
    STS64((R(5)+0xffffffffffffffb0ull), R(9));
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 16);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(5)+0xfffffffffffffff8ull), 0xffffffffull);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(8)+0x10ull), x1_, 16);
    XST((R(8)+0x20ull), x0_, 16);
    ST8((R(2)+0x13ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17d709b:
    ST8((R(2)+0x12ull), 0x2ull);
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    ST16((R(2)+0x10ull), (uint64_t)(uint16_t)R(0));
    x0_ = XLD((R(1)+0x8ull), 16);
    XST((R(2)), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    ST8((R(2)+0x13ull), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_17d70c1:
    ST8((R(2)+0x12ull), 0x1ull);
    R(0) = (uint32_t)(LD16((R(1)+0x2ull)));
    ST16((R(2)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0x4ull), R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(9));
    ST8((R(2)+0x13ull), (uint64_t)(uint8_t)R(9));
    goto L_17d70e3;
L_17d70e3:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_17d70f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_17d70f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffd8e7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x54ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_17d7137; }
    goto L_17d70fb;
L_17d70fb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = 0x4b0000ull;
    R(0) = (uint32_t)(LD8((R(2)+R(0)+0x1327158ull)));
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x1327140ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x17d7119ull: goto L_17d7119;
    case 0x17d711full: goto L_17d711f;
    case 0x17d7125ull: goto L_17d7125;
    case 0x17d712bull: goto L_17d712b;
    case 0x17d7131ull: goto L_17d7131;
    case 0x17d7137ull: goto L_17d7137;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_17d7119:
    R(0) = (uint32_t)(0x1000004ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17d711f:
    R(0) = (uint32_t)(0x4000001ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17d7125:
    R(0) = (uint32_t)(0x4000002ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17d712b:
    R(0) = (uint32_t)(0x4000004ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17d7131:
    R(0) = (uint32_t)(0x1000003ull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_17d7137:
    R(0) = (uint32_t)(0xffffffffull);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_17d71b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d71b0ull))) { rt_eh_land64(c); return; }
L_17d71b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(3) = R(1);
    ST32((R(0)+0x18ull), 0x1ull);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(8) = (R(0)+0x18ull);
    R(2) = (uint32_t)(0x8004667eull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ee0ull); R(4) -= 8; STS64(R(4), 0x17d71ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d7205;
L_17d7205:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d72a9; }
    goto L_17d720e;
L_17d720e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    x_XORPS(&c->x[2], c->x[2]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(1));
    c->x[1] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    STS32((R(4)+0x88ull), 0xffffffffull);
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[1], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[1], 16);
    c->x[0] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[0], 16);
    STS8((R(4)+0x5cull), 0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(1));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d72a1; }
    goto L_17d7285;
L_17d7285:
    { uint64_t a_ = LDS32((R(4)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d72a1; }
    goto L_17d728c;
L_17d728c:
    XST((R(7)), c->x[2], 16);
    c->x[0] = XLDS((R(4)+0x40ull), 16);
    XST((R(7)+0x10ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    goto L_17d72a1;
L_17d72a1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d72a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_17d7530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_17d72a9;
L_17d72a9:
    R(3) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_17d71f1(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17d71f1:
    R(7) = LDS64((R(4)+0xc8ull));
    R(3) = LDS64((R(4)+0xc0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d72a9; }
    goto L_17d720e;
L_17d720e:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7214ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x_XORPS(&x2_, x2_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x48ull), R(1));
    STS64((R(4)+0x50ull), R(1));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    STS32((R(4)+0x88ull), 0xffffffffull);
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(4)+0x40ull), x1_, 16);
    x0_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS8((R(4)+0x5cull), 0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(1));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d72a1; }
    goto L_17d7285;
L_17d7285:
    { uint64_t a_ = LDS32((R(4)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d72a1; }
    goto L_17d728c;
L_17d728c:
    XST((R(7)), x2_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(7)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d72a1;
L_17d72a1:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d72a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_17d7530(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_17d72a9;
L_17d72a9:
    R(3) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17d72c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d72c0ull))) { rt_eh_land64(c); return; }
L_17d72c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(2);
    ST32((R(0)+0x18ull), 0x1ull);
    STS32((R(4)+0x30ull), 0xffffffffull);
    STS32((R(4)+0x20ull), 0x4ull);
    R(9) = (R(0)+0x18ull);
    R(2) = (uint32_t)(0xffffull);
    R(8) = (uint32_t)(0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ee8ull); R(4) -= 8; STS64(R(4), 0x17d7306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_17d7318;
L_17d7318:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d73c7; }
    goto L_17d7321;
L_17d7321:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x90ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d7367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x50ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x60ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d73a5; }
    goto L_17d7391;
L_17d7391:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    c->x[1] = XLDS((R(4)+0x60ull), 16);
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    goto L_17d73a5;
L_17d73a5:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d73c7; }
    goto L_17d73ab;
L_17d73ab:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d73c7; }
    goto L_17d73bc;
L_17d73bc:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d73c7;
L_17d73c7:
    c->x[6] = XLDS((R(4)+0xd0ull), 16);
    c->x[7] = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_17d730c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d730c:
    R(3) = LDS64((R(4)+0xf8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d73c7; }
    goto L_17d7321;
L_17d7321:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7327ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d7367ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xb0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x50ull), x6_, 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d73a5; }
    goto L_17d7391;
L_17d7391:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    x1_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_17d73a5;
L_17d73a5:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d73c7; }
    goto L_17d73ab;
L_17d73ab:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d73c7; }
    goto L_17d73bc;
L_17d73bc:
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x6_, 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d73c7;
L_17d73c7:
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d73e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d73e0ull))) { rt_eh_land64(c); return; }
L_17d73e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(9);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(0x2ull);
    R(10) = (uint32_t)(0x17ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(10) = (uint32_t)R(10); }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(1) = (uint32_t)(0x11ull);
    R(8) = (uint32_t)(0x6ull);
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    R(6) = 0xffffffffffffffffull;
    STS64((R(4)+0x30ull), R(6));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((R(0)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f68ull); R(4) -= 8; STS64(R(4), 0x17d744cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS64((R(4)+0x30ull), R(0));
    goto L_17d7466;
L_17d7466:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7513; }
    goto L_17d7470;
L_17d7470:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7476ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    x_XORPS(&c->x[2], c->x[2]);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(7));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x6cull), 0x0ull);
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x90ull), c->x[0], 16);
    R(1) = (uint32_t)(0x4000003ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x273full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(6) = (uint32_t)R(6); }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(6));
    c->x[0] = XLDS((R(4)+0xb0ull), 8);
    memcpy(&c->x[1], &c->x[0], 8);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    c->x[0] = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x60ull), c->x[0], 16);
    STS8((R(4)+0x6cull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d750c; }
    goto L_17d74f0;
L_17d74f0:
    { uint64_t a_ = LDS32((R(4)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d750c; }
    goto L_17d74f7;
L_17d74f7:
    XST((R(3)), c->x[2], 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x10ull), c->x[0], 16);
    c->x[1] = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d750c;
L_17d750c:
    R(0) = LDS64(0x1f57088ull);
    goto L_17d7513;
L_17d7513:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_17d7453(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_17d7453:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(7)+0xffffffffffffffffull);
    R(3) = LDS64((R(4)+0xe8ull));
    R(0) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7513; }
    goto L_17d7470;
L_17d7470:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7476ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    x_XORPS(&x2_, x2_);
    STS32((R(4)+0xb0ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x60ull), R(7));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(7));
    STS16((R(4)+0x6cull), 0x0ull);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    R(1) = (uint32_t)(0x4000003ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x273full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(6) = (uint32_t)R(6); }
    STS32((R(4)+0x98ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLDS((R(4)+0xb0ull), 8);
    memcpy(&x1_, &x0_, 8);
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x60ull), x0_, 16);
    STS8((R(4)+0x6cull), 0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x58ull), R(0));
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d750c; }
    goto L_17d74f0;
L_17d74f0:
    { uint64_t a_ = LDS32((R(4)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d750c; }
    goto L_17d74f7;
L_17d74f7:
    XST((R(3)), x2_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_17d750c;
L_17d750c:
    R(0) = LDS64(0x1f57088ull);
    goto L_17d7513;
L_17d7513:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_17d7530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d7530ull))) { rt_eh_land64(c); return; }
L_17d7530:
    { uint64_t a_ = R(1), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7559; }
    goto L_17d7536;
L_17d7536:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ec8ull); R(4) -= 8; STS64(R(4), 0x17d7549ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e78ull); R(4) -= 8; STS64(R(4), 0x17d7552ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_17d7554(c); return;
L_17d7559:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_17d7554(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r3_ = c->r[3], r4_ = c->r[4];
L_17d7554:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_17d7560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d7560ull))) { rt_eh_land64(c); return; }
L_17d7560:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(7) = R(9);
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d759f; }
    goto L_17d758d;
L_17d758d:
    R(2) = R(9);
    R(4) -= 8; STS64(R(4), 0x17d7595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d72c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d759f;
L_17d759f:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x17d75b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d6e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d75bc;
L_17d75bc:
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(0) = (uint32_t)(LDS16((R(4)+0xb0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d75e5; }
    goto L_17d75d1;
L_17d75d1:
    R(1) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_17d75eb;
L_17d75e5:
    R(8) = (uint32_t)(0x10ull);
    goto L_17d75eb;
L_17d75eb:
    R(2) = (R(4)+0xb0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e90ull); R(4) -= 8; STS64(R(4), 0x17d75fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d760e;
L_17d760e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d7617;
L_17d7617:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d761dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d765dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d769b; }
    goto L_17d7687;
L_17d7687:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d769b;
L_17d769b:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d76a1;
L_17d76a1:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d76bd; }
    goto L_17d76b2;
L_17d76b2:
    XST((R(7)), c->x[7], 16);
    XST((R(7)+0x10ull), c->x[6], 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    goto L_17d76bd;
L_17d76bd:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    c->x[6] = XLD((R(11)+0xfffffffffffffff0ull), 16);
    c->x[7] = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; return;
}

void F_17d7602(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d7602:
    R(7) = LDS64((R(4)+0x178ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d7617;
L_17d7617:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d761dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x7_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d765dull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xa0ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x40ull), x6_, 16);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d769b; }
    goto L_17d7687;
L_17d7687:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_17d769b;
L_17d769b:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d76bd; }
    goto L_17d76a1;
L_17d76a1:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d76bd; }
    goto L_17d76b2;
L_17d76b2:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d76bd;
L_17d76bd:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d76e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d76e0ull))) { rt_eh_land64(c); return; }
L_17d76e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffb8ull), c->x[7], 16);
    R(7) = R(9);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(2);
    R(3) = R(1);
    STS32((R(4)+0x70ull), 0x4ull);
    STS32((R(4)+0x30ull), 0xffffffffull);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x74ull);
    R(2) = (uint32_t)(0xffffull);
    R(8) = (uint32_t)(0x1008ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f58ull); R(4) -= 8; STS64(R(4), 0x17d7743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    goto L_17d776c;
L_17d776c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d77a1; }
    goto L_17d7771;
L_17d7771:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_17d7916;
L_17d77a1:
    { uint64_t a_ = LDS32((R(4)+0x74ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d784e; }
    goto L_17d77ac;
L_17d77ac:
    x_XORPS(&c->x[2], c->x[2]);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0xa0ull), c->x[0], 16);
    STS32((R(4)+0xa8ull), 0x1000003ull);
    c->x[0] = XLDS((R(4)+0xc0ull), 8);
    memcpy(&c->x[1], &c->x[0], 8);
    c->x[0] = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0xa0ull), c->x[0], 16);
    STS8((R(4)+0xadull), 0x1ull);
    R(0) = 0x1f57308ull;
    STS64((R(4)+0xa0ull), R(0));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7829;
L_17d7829:
    { uint64_t a_ = LDS32((R(4)+0xa8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d7836;
L_17d7836:
    XST((R(7)), c->x[2], 16);
    XST((R(7)+0x10ull), c->x[1], 16);
    c->x[0] = XLDS((R(4)+0xa0ull), 16);
    XST((R(7)+0x20ull), c->x[0], 16);
    goto L_17d7990;
L_17d784e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7867; }
    goto L_17d7852;
L_17d7852:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d785dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_17d72c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7867;
L_17d7867:
    R(8) = R(7);
    R(2) = R(14);
    R(1) = (R(4)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x17d787aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_17d6e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7884;
L_17d7884:
    STS32((R(4)+0x34ull), 0xffffffffull);
    R(0) = (uint32_t)(LDS16((R(4)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d78ad; }
    goto L_17d7899;
L_17d7899:
    R(1) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_17d78b3;
L_17d78ad:
    R(8) = (uint32_t)(0x10ull);
    goto L_17d78b3;
L_17d78b3:
    R(2) = (R(4)+0xd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e60ull); R(4) -= 8; STS64(R(4), 0x17d78c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_17d78d6;
L_17d78d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d78df;
L_17d78df:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d78e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d78f3;
L_17d78f3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_17d7916;
L_17d7916:
    c->x[0] = XLDS((R(4)+0x60ull), 16);
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&c->x[7], c->x[7]);
    XSTS((R(4)+0xa0ull), c->x[0], 16);
    R(4) -= 8; STS64(R(4), 0x17d7930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xc0ull), 8);
    c->x[1] = XLDS((R(4)+0xa0ull), 16);
    memcpy(&c->x[6], &c->x[0], 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), c->x[1], 16);
    XSTS((R(4)+0x50ull), c->x[6], 16);
    if (CC_E(&F)) { goto L_17d796e; }
    goto L_17d795a;
L_17d795a:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    c->x[1] = XLDS((R(4)+0x60ull), 16);
    c->x[6] = XLDS((R(4)+0x50ull), 16);
    goto L_17d796e;
L_17d796e:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7974;
L_17d7974:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d7985;
L_17d7985:
    XST((R(7)), c->x[7], 16);
    XST((R(7)+0x10ull), c->x[6], 16);
    XST((R(7)+0x20ull), c->x[1], 16);
    goto L_17d7990;
L_17d7990:
    c->x[6] = XLDS((R(4)+0x160ull), 16);
    c->x[7] = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_17d7749(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_17d7749:
    R(7) = LDS64((R(4)+0x1b8ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    R(14) = LDS64((R(4)+0x1a8ull));
    R(3) = LDS64((R(4)+0x1a0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d77a1; }
    goto L_17d7771;
L_17d7771:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7777ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_17d7916;
L_17d77a1:
    { uint64_t a_ = LDS32((R(4)+0x74ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d784e; }
    goto L_17d77ac;
L_17d77ac:
    x_XORPS(&x2_, x2_);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    x1_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    STS32((R(4)+0xa8ull), 0x1000003ull);
    x0_ = XLDS((R(4)+0xc0ull), 8);
    memcpy(&x1_, &x0_, 8);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    STS8((R(4)+0xadull), 0x1ull);
    R(0) = 0x1f57308ull;
    STS64((R(4)+0xa0ull), R(0));
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7829;
L_17d7829:
    { uint64_t a_ = LDS32((R(4)+0xa8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d7836;
L_17d7836:
    XST((R(7)), x2_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(7)+0x20ull), x0_, 16);
    goto L_17d7990;
L_17d784e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7867; }
    goto L_17d7852;
L_17d7852:
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x17d785dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_17d72c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7867;
L_17d7867:
    R(8) = R(7);
    R(2) = R(14);
    R(1) = (R(4)+0xd0ull);
    R(4) -= 8; STS64(R(4), 0x17d787aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_17d6e00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7884;
L_17d7884:
    STS32((R(4)+0x34ull), 0xffffffffull);
    R(0) = (uint32_t)(LDS16((R(4)+0xd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d78ad; }
    goto L_17d7899;
L_17d7899:
    R(1) = (uint32_t)(0x80ull);
    R(8) = (uint32_t)(0x1cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    goto L_17d78b3;
L_17d78ad:
    R(8) = (uint32_t)(0x10ull);
    goto L_17d78b3;
L_17d78b3:
    R(2) = (R(4)+0xd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e60ull); R(4) -= 8; STS64(R(4), 0x17d78c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    goto L_17d78d6;
L_17d78d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d78df;
L_17d78df:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d78e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d78f3;
L_17d78f3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_17d7916;
L_17d7916:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17d7930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xc0ull), 8);
    x1_ = XLDS((R(4)+0xa0ull), 16);
    memcpy(&x6_, &x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    if (CC_E(&F)) { goto L_17d796e; }
    goto L_17d795a;
L_17d795a:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    x1_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_17d796e;
L_17d796e:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7974;
L_17d7974:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d7985;
L_17d7985:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d7990;
L_17d7990:
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d78ca(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_17d78ca:
    R(7) = LDS64((R(4)+0x1b8ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d78df;
L_17d78df:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d78e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2733ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d78f3;
L_17d78f3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xc0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x60ull), R(1));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(1));
    STS16((R(4)+0x6cull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x17d7930ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xc0ull), 8);
    x1_ = XLDS((R(4)+0xa0ull), 16);
    memcpy(&x6_, &x0_, 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    if (CC_E(&F)) { goto L_17d796e; }
    goto L_17d795a;
L_17d795a:
    STS8((R(4)+0x6cull), 0x1ull);
    STS64((R(4)+0x58ull), R(8));
    x1_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    goto L_17d796e;
L_17d796e:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7990; }
    goto L_17d7974;
L_17d7974:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7990; }
    goto L_17d7985;
L_17d7985:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x6_, 16);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_17d7990;
L_17d7990:
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_17d79b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d79b0ull))) { rt_eh_land64(c); return; }
L_17d79b0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x7b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffa8ull), c->x[7], 16);
    R(15) = R(9);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(12) = R(1);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_17d7aa8; }
    goto L_17d79f0;
L_17d79f0:
    x_XORPS(&c->x[2], c->x[2]);
    ST32((R(0)+0xfffffffffffff8d0ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(14));
    c->x[1] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XST((R(0)+0xfffffffffffff8b0ull), c->x[0], 16);
    ST32((R(0)+0xfffffffffffff8b8ull), 0x1000003ull);
    c->x[0] = XLD((R(0)+0xfffffffffffff8d0ull), 8);
    memcpy(&c->x[1], &c->x[0], 8);
    c->x[0] = XLD((R(0)+0xfffffffffffff8b0ull), 16);
    XST((R(0)+0xfffffffffffff908ull), c->x[0], 16);
    ST8((R(0)+0xfffffffffffff915ull), 0x1ull);
    R(0) = 0x1f57308ull;
    STS64((R(4)+0xf0ull), R(0));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7a85; }
    goto L_17d7a65;
L_17d7a65:
    { uint64_t a_ = LDS32((R(4)+0xf8ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7a85; }
    goto L_17d7a6f;
L_17d7a6f:
    XST((R(9)), c->x[2], 16);
    XST((R(9)+0x10ull), c->x[1], 16);
    c->x[0] = XLDS((R(4)+0xf0ull), 16);
    XST((R(9)+0x20ull), c->x[0], 16);
    goto L_17d7a85;
L_17d7a85:
    c->x[6] = XLDS((R(4)+0x7a0ull), 16);
    c->x[7] = XLDS((R(4)+0x790ull), 16);
    { uint64_t a_ = R(4), b_ = 0x7b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_17d7aa8:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x580ull), (uint64_t)(uint32_t)R(14));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x160ull), (uint64_t)(uint32_t)R(14));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x370ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7bdc; }
    goto L_17d7ad1;
L_17d7ad1:
    R(3) = (R(1)+0x8ull);
    R(7) = R(13);
    goto L_17d7ae0;
L_17d7ae0:
    R(2) = LD64((R(3)+0xfffffffffffffff8ull));
    R(11) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b3b; }
    goto L_17d7aed;
L_17d7aed:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b13; }
    goto L_17d7af5;
L_17d7af5:
    goto L_17d7b00;
L_17d7b00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(4)+R(0)*8+0x588ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b13; }
    goto L_17d7b0c;
L_17d7b0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7b11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7b00; }
    goto L_17d7b13;
L_17d7b13:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7b3b; }
    goto L_17d7b18;
L_17d7b18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d7b3b; }
    goto L_17d7b1e;
L_17d7b1e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(4)+R(0)*8+0x588ull), R(2));
    R(10) = (uint32_t)(LDS32((R(4)+0x580ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    STS32((R(4)+0x580ull), (uint64_t)(uint32_t)R(10));
    goto L_17d7b3b;
L_17d7b3b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x6ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b8b; }
    goto L_17d7b41;
L_17d7b41:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b63; }
    goto L_17d7b49;
L_17d7b49:
    goto L_17d7b50;
L_17d7b50:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(4)+R(0)*8+0x168ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7b63; }
    goto L_17d7b5c;
L_17d7b5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7b61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7b50; }
    goto L_17d7b63;
L_17d7b63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7b8b; }
    goto L_17d7b68;
L_17d7b68:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d7b8b; }
    goto L_17d7b6e;
L_17d7b6e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(4)+R(0)*8+0x168ull), R(2));
    R(8) = (uint32_t)(LDS32((R(4)+0x160ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(4)+0x160ull), (uint64_t)(uint32_t)R(8));
    goto L_17d7b8b;
L_17d7b8b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7ba6; }
    goto L_17d7b93;
L_17d7b93:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(4)+R(1)*8+0x378ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7ba6; }
    goto L_17d7b9f;
L_17d7b9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7ba4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7b93; }
    goto L_17d7ba6;
L_17d7ba6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7bce; }
    goto L_17d7bab;
L_17d7bab:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x40ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_17d7bce; }
    goto L_17d7bb1;
L_17d7bb1:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(4)+R(1)*8+0x378ull), R(2));
    R(9) = (uint32_t)(LDS32((R(4)+0x370ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x370ull), (uint64_t)(uint32_t)R(9));
    goto L_17d7bce;
L_17d7bce:
    { uint64_t a_ = R(3), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7bd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7ae0; }
    goto L_17d7bdc;
L_17d7bdc:
    R(0) = (uint32_t)(0x10624dd3ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(6); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x3e8ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)0x3e8ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x370ull);
    R(8) = (R(4)+0x160ull);
    R(2) = (R(4)+0x580ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed0ull); R(4) -= 8; STS64(R(4), 0x17d7c26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7ce6; }
    goto L_17d7c2f;
L_17d7c2f:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7c35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(14));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x98ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d7c76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xb8ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x98ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7cb4; }
    goto L_17d7ca0;
L_17d7ca0:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d7cb4;
L_17d7cb4:
    { uint64_t a_ = LD32((R(15)+0x28ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7cb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7a85; }
    goto L_17d7cbe;
L_17d7cbe:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7ccdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7a85; }
    goto L_17d7cd3;
L_17d7cd3:
    XST((R(15)), c->x[7], 16);
    XST((R(15)+0x10ull), c->x[6], 16);
    XST((R(15)+0x20ull), c->x[1], 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7ce1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7a85;
L_17d7ce6:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_17d7ce9;
L_17d7ce9:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7cf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7a85; }
    goto L_17d7cf6;
L_17d7cf6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(6) = LD64((R(12)+R(1)*8));
    STS64((R(4)+0xc0ull), R(6));
    ST32((R(12)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x370ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7d26;
L_17d7d26:
    STS32((R(4)+0x68ull), 0x4ull);
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x6cull);
    R(2) = (uint32_t)(0xffffull);
    R(8) = (uint32_t)(0x1007ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f58ull); R(4) -= 8; STS64(R(4), 0x17d7d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_17d7d8a;
L_17d7d8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7e5e; }
    goto L_17d7d93;
L_17d7d93:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x98ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d7ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xb8ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x110ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x98ull), 16);
    XSTS((R(4)+0x120ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7e2b; }
    goto L_17d7e0b;
L_17d7e0b:
    STS8((R(4)+0x12cull), 0x1ull);
    STS64((R(4)+0x118ull), R(8));
    c->x[1] = XLDS((R(4)+0x120ull), 16);
    c->x[6] = XLDS((R(4)+0x110ull), 16);
    goto L_17d7e2b;
L_17d7e2b:
    { uint64_t a_ = LD32((R(15)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f20; }
    goto L_17d7e36;
L_17d7e36:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7e4b;
L_17d7e4b:
    XST((R(15)), c->x[7], 16);
    XST((R(15)+0x10ull), c->x[6], 16);
    XST((R(15)+0x20ull), c->x[1], 16);
    goto L_17d7f20;
L_17d7e5e:
    x_XORPS(&c->x[7], c->x[7]);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), 0x0ull);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x150ull), c->x[0], 16);
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d7ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    STS32((R(4)+0x158ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xb8ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0xe0ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x150ull), 16);
    XSTS((R(4)+0xf0ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7ef3; }
    goto L_17d7ed3;
L_17d7ed3:
    STS8((R(4)+0xfcull), 0x1ull);
    STS64((R(4)+0xe8ull), R(8));
    c->x[1] = XLDS((R(4)+0xf0ull), 16);
    c->x[6] = XLDS((R(4)+0xe0ull), 16);
    goto L_17d7ef3;
L_17d7ef3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(2) = LD64((R(12)+R(1)*8+0x10ull));
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f20; }
    goto L_17d7f04;
L_17d7f04:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7f15;
L_17d7f15:
    XST((R(2)), c->x[7], 16);
    XST((R(2)+0x10ull), c->x[6], 16);
    XST((R(2)+0x20ull), c->x[1], 16);
    goto L_17d7f20;
L_17d7f20:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(3) = (R(12)+R(1)*8);
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f49; }
    goto L_17d7f30;
L_17d7f30:
    R(2) = (R(4)+0x580ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f49; }
    goto L_17d7f45;
L_17d7f45:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f49;
L_17d7f49:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f68; }
    goto L_17d7f4f;
L_17d7f4f:
    R(2) = (R(4)+0x160ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f68; }
    goto L_17d7f64;
L_17d7f64:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f68;
L_17d7f68:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f91; }
    goto L_17d7f6e;
L_17d7f6e:
    R(2) = (R(4)+0x160ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f91; }
    goto L_17d7f83;
L_17d7f83:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f91; }
    goto L_17d7f8d;
L_17d7f8d:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f91;
L_17d7f91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x17d7f93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_17d7ce9;
}

void F_17d7d5f(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
    goto L_17d7d5f;
L_17d7a85:
    x6_ = XLDS((R(4)+0x7a0ull), 16);
    x7_ = XLDS((R(4)+0x790ull), 16);
    { uint64_t a_ = R(4), b_ = 0x7b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
L_17d7ce9:
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17d7cf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17d7a85; }
    goto L_17d7cf6;
L_17d7cf6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(6) = LD64((R(12)+R(1)*8));
    STS64((R(4)+0xc0ull), R(6));
    ST32((R(12)+R(1)*8+0xcull), (uint64_t)(uint32_t)R(14));
    R(2) = (R(4)+0x370ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7d1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7d26;
L_17d7d26:
    STS32((R(4)+0x68ull), 0x4ull);
    STS32((R(4)+0x60ull), 0xffffffffull);
    R(0) = (R(4)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(9) = (R(4)+0x6cull);
    R(2) = (uint32_t)(0xffffull);
    R(8) = (uint32_t)(0x1007ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14f58ull); R(4) -= 8; STS64(R(4), 0x17d7d59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    goto L_17d7d8a;
L_17d7d5f:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0x808ull));
    R(13) = (uint32_t)(LDS32((R(4)+0x7f8ull)));
    R(12) = LDS64((R(4)+0x7f0ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(6) = LDS64((R(4)+0xc0ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_17d7d8a;
L_17d7d8a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7e5e; }
    goto L_17d7d93;
L_17d7d93:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d7d99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), 0x0ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x98ull), x0_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x17d7ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xb8ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0x110ull), x6_, 16);
    x1_ = XLDS((R(4)+0x98ull), 16);
    XSTS((R(4)+0x120ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7e2b; }
    goto L_17d7e0b;
L_17d7e0b:
    STS8((R(4)+0x12cull), 0x1ull);
    STS64((R(4)+0x118ull), R(8));
    x1_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    goto L_17d7e2b;
L_17d7e2b:
    { uint64_t a_ = LD32((R(15)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f20; }
    goto L_17d7e36;
L_17d7e36:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7e4b;
L_17d7e4b:
    XST((R(15)), x7_, 16);
    XST((R(15)+0x10ull), x6_, 16);
    XST((R(15)+0x20ull), x1_, 16);
    goto L_17d7f20;
L_17d7e5e:
    x_XORPS(&x7_, x7_);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(14));
    STS64((R(4)+0x48ull), R(14));
    STS64((R(4)+0x50ull), R(14));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(14));
    STS16((R(4)+0x5cull), 0x0ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x150ull), x0_, 16);
    R(8) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d7ea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    STS32((R(4)+0x158ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0xb8ull), 8);
    memcpy(&x6_, &x0_, 8);
    XSTS((R(4)+0xe0ull), x6_, 16);
    x1_ = XLDS((R(4)+0x150ull), 16);
    XSTS((R(4)+0xf0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7ef3; }
    goto L_17d7ed3;
L_17d7ed3:
    STS8((R(4)+0xfcull), 0x1ull);
    STS64((R(4)+0xe8ull), R(8));
    x1_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    goto L_17d7ef3;
L_17d7ef3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(2) = LD64((R(12)+R(1)*8+0x10ull));
    { uint64_t a_ = LD32((R(2)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f20; }
    goto L_17d7f04;
L_17d7f04:
    x0_ = x1_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f20; }
    goto L_17d7f15;
L_17d7f15:
    XST((R(2)), x7_, 16);
    XST((R(2)+0x10ull), x6_, 16);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_17d7f20;
L_17d7f20:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    R(3) = (R(12)+R(1)*8);
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f49; }
    goto L_17d7f30;
L_17d7f30:
    R(2) = (R(4)+0x580ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f49; }
    goto L_17d7f45;
L_17d7f45:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f49;
L_17d7f49:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f68; }
    goto L_17d7f4f;
L_17d7f4f:
    R(2) = (R(4)+0x160ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f68; }
    goto L_17d7f64;
L_17d7f64:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f68;
L_17d7f68:
    { uint64_t a_ = LD8((R(3)+0x8ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f91; }
    goto L_17d7f6e;
L_17d7f6e:
    R(2) = (R(4)+0x160ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14ed8ull); R(4) -= 8; STS64(R(4), 0x17d7f7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d7f91; }
    goto L_17d7f83;
L_17d7f83:
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = LD32((R(0)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d7f91; }
    goto L_17d7f8d;
L_17d7f8d:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xcull), r_);
    }
    goto L_17d7f91;
L_17d7f91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x17d7f93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_17d7ce9;
}

void F_17d7fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11];
    if (setjmp(*rt_eh_slot64(c, R(4), 0x17d7fa0ull))) { rt_eh_land64(c); return; }
L_17d7fa0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), c->x[6], 16);
    XST((R(0)+0xffffffffffffffd8ull), c->x[7], 16);
    R(3) = R(8);
    R(7) = R(2);
    x_XORPS(&c->x[0], c->x[0]);
    XST((R(0)+0xffffffffffffff58ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffff68ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffff78ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffff88ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffff98ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffffa8ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffffb8ull), c->x[0], 16);
    XST((R(0)+0xffffffffffffffc8ull), c->x[0], 16);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d8018; }
    goto L_17d7ffd;
L_17d7ffd:
    R(0) = (uint32_t)(0x1cull);
    R(8) = (uint32_t)(0x80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x17ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(0));
    goto L_17d8023;
L_17d8018:
    STS32((R(4)+0x178ull), 0x10ull);
    goto L_17d8023;
L_17d8023:
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(8) = (R(4)+0x178ull);
    R(2) = (R(4)+0xb0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e58ull); R(4) -= 8; STS64(R(4), 0x17d8041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_17d805b;
L_17d805b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d810c; }
    goto L_17d8064;
L_17d8064:
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14e68ull); R(4) -= 8; STS64(R(4), 0x17d806aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&c->x[7], c->x[7]);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0xa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS16((R(4)+0x5cull), (uint64_t)(uint16_t)R(0));
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    c->x[0] = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x80ull), c->x[0], 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x17d80aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d70f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(0));
    c->x[0] = XLDS((R(4)+0xa0ull), 8);
    memcpy(&c->x[6], &c->x[0], 8);
    XSTS((R(4)+0x40ull), c->x[6], 16);
    c->x[1] = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x50ull), c->x[1], 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d80e8; }
    goto L_17d80d4;
L_17d80d4:
    STS8((R(4)+0x5cull), 0x1ull);
    STS64((R(4)+0x48ull), R(8));
    c->x[1] = XLDS((R(4)+0x50ull), 16);
    c->x[6] = XLDS((R(4)+0x40ull), 16);
    goto L_17d80e8;
L_17d80e8:
    { uint64_t a_ = LD32((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_17d811f; }
    goto L_17d80ee;
L_17d80ee:
    c->x[0] = c->x[1];
    x_PSRLDQ(&c->x[0], c->x[0], 8);
    R(0) = (uint32_t)((uint32_t)c->x[0].q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_17d811f; }
    goto L_17d80ff;
L_17d80ff:
    XST((R(3)), c->x[7], 16);
    XST((R(3)+0x10ull), c->x[6], 16);
    XST((R(3)+0x20ull), c->x[1], 16);
    goto L_17d811f;
L_17d810c:
    R(8) = R(3);
    R(2) = R(7);
    R(1) = (R(4)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x17d811full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; F_17d6f90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    goto L_17d811f;
L_17d811f:
    R(11) = (R(4)+0x150ull);
    R(3) = LD64((R(11)+0x10ull));
    c->x[6] = XLD((R(11)+0xfffffffffffffff0ull), 16);
    c->x[7] = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; return;
}
