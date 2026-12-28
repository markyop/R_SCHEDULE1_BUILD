#define LIFTED 1
#include "rt.h"
void F_1017460(CPU* __restrict);
void F_1018860(CPU* __restrict);
void F_1018940(CPU* __restrict);
void F_1018a30(CPU* __restrict);
void F_1018c10(CPU* __restrict);
void F_1018dc0(CPU* __restrict);
void F_10191a0(CPU* __restrict);
void F_1019240(CPU* __restrict);
void F_1019a40(CPU* __restrict);
void F_1019d10(CPU* __restrict);
void F_101a330(CPU* __restrict);
void F_10200e0(CPU* __restrict);
void F_1020de0(CPU* __restrict);
void F_1020f80(CPU* __restrict);
void F_1020fe0(CPU* __restrict);
void F_1021130(CPU* __restrict);
void F_1021380(CPU* __restrict);
void F_1021940(CPU* __restrict);
void F_1021fe0(CPU* __restrict);
void F_1022150(CPU* __restrict);
void F_10224d0(CPU* __restrict);
void F_1022a40(CPU* __restrict);
void F_1022e10(CPU* __restrict);
void F_1024230(CPU* __restrict);
void F_1024c60(CPU* __restrict);
void F_1024f40(CPU* __restrict);
void F_10267d0(CPU* __restrict);
void F_10269c0(CPU* __restrict);
void F_1026a50(CPU* __restrict);
void F_1026ec0(CPU* __restrict);
void F_10270c0(CPU* __restrict);
void F_10271a0(CPU* __restrict);
void F_1027280(CPU* __restrict);
void F_1027320(CPU* __restrict);
void F_1027380(CPU* __restrict);
void F_10274e0(CPU* __restrict);
void F_1027680(CPU* __restrict);
void F_1027850(CPU* __restrict);
void F_10279b0(CPU* __restrict);
void F_1027bf0(CPU* __restrict);
void F_1027d60(CPU* __restrict);
void F_1027eb0(CPU* __restrict);
void F_1028a90(CPU* __restrict);
void F_1028db0(CPU* __restrict);
void F_1029120(CPU* __restrict);
void F_1029bd0(CPU* __restrict);
void F_102a670(CPU* __restrict);
void F_102a8e0(CPU* __restrict);
void F_102ae60(CPU* __restrict);
void F_102b230(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd95ec(CPU* __restrict);
void F_fd33d0(CPU* __restrict);
void F_fd3570(CPU* __restrict);
void F_fd3620(CPU* __restrict);
void F_fd3730(CPU* __restrict);
void F_fd3840(CPU* __restrict);

void F_10200e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_10200e0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    R(7) = R(2);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(2) = R(1);
    if (CC_BE(&F)) { goto L_1020dce; }
    goto L_10200fd;
L_10200fd:
    ST64((R(0)+0x8ull), R(3));
    R(8) = (R(1)+0x2f0ull);
    R(3) = (uint32_t)(0x2ull);
    ST64((R(0)+0x10ull), R(6));
    XSTS((R(4)), x15_, 16);
    R(10) = R(7);
    x15_ = x2_;
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_SHUFPS(&x15_, x15_, 0);
    R(11) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(6) = (uint32_t)((R(3)+0x3ull));
    goto L_1020130;
L_1020130:
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102015a; }
    goto L_1020138;
L_1020138:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102015a; }
    goto L_1020147;
L_1020147:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)), 4));
    x_ADDSS(&x0_, XLD((R(8)), 4));
    XST((R(8)), x0_, 4);
    goto L_102015a;
L_102015a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020187; }
    goto L_102015f;
L_102015f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1020187; }
    goto L_1020171;
L_1020171:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x4ull), 4));
    XST((R(8)+0x4ull), x0_, 4);
    goto L_1020187;
L_1020187:
    R(0) = (uint32_t)((R(3)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10201b5; }
    goto L_102018f;
L_102018f:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10201b5; }
    goto L_102019f;
L_102019f:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x8ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x8ull), 4));
    XST((R(8)+0x8ull), x0_, 4);
    goto L_10201b5;
L_10201b5:
    R(0) = (uint32_t)((R(3)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10201e3; }
    goto L_10201bd;
L_10201bd:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10201e3; }
    goto L_10201cd;
L_10201cd:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0xcull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0xcull), 4));
    XST((R(8)+0xcull), x0_, 4);
    goto L_10201e3;
L_10201e3:
    R(0) = (uint32_t)((R(3)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020211; }
    goto L_10201eb;
L_10201eb:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1020211; }
    goto L_10201fb;
L_10201fb:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x10ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x10ull), 4));
    XST((R(8)+0x10ull), x0_, 4);
    goto L_1020211;
L_1020211:
    R(0) = (uint32_t)((R(3)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102023f; }
    goto L_1020219;
L_1020219:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102023f; }
    goto L_1020229;
L_1020229:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x14ull), 4));
    XST((R(8)+0x14ull), x0_, 4);
    goto L_102023f;
L_102023f:
    R(0) = (uint32_t)((R(3)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102026d; }
    goto L_1020247;
L_1020247:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102026d; }
    goto L_1020257;
L_1020257:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x18ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x18ull), 4));
    XST((R(8)+0x18ull), x0_, 4);
    goto L_102026d;
L_102026d:
    R(0) = (uint32_t)((R(3)+0x6ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102029b; }
    goto L_1020275;
L_1020275:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102029b; }
    goto L_1020285;
L_1020285:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x1cull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x1cull), 4));
    XST((R(8)+0x1cull), x0_, 4);
    goto L_102029b;
L_102029b:
    R(0) = (uint32_t)((R(3)+0x7ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10202c9; }
    goto L_10202a3;
L_10202a3:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10202c9; }
    goto L_10202b3;
L_10202b3:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x20ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x20ull), 4));
    XST((R(8)+0x20ull), x0_, 4);
    goto L_10202c9;
L_10202c9:
    R(0) = (uint32_t)((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10202f7; }
    goto L_10202d1;
L_10202d1:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0xaull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10202f7; }
    goto L_10202e1;
L_10202e1:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x24ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x24ull), 4));
    XST((R(8)+0x24ull), x0_, 4);
    goto L_10202f7;
L_10202f7:
    R(0) = (uint32_t)((R(3)+0x9ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020325; }
    goto L_10202ff;
L_10202ff:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1020325; }
    goto L_102030f;
L_102030f:
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+R(8)+0x28ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x28ull), 4));
    XST((R(8)+0x28ull), x0_, 4);
    goto L_1020325;
L_1020325:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xbull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = R(8), b_ = 0x2cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1020334ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1020130; }
    goto L_102033a;
L_102033a:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(6) = LDS64((R(4)+0xb8ull));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102056d; }
    goto L_1020351;
L_1020351:
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x200ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x200ull), 4));
    XST((R(2)+0x200ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x204ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x204ull), 4));
    XST((R(2)+0x204ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x208ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x208ull), 4));
    XST((R(2)+0x208ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x20cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x20cull), 4));
    XST((R(2)+0x20cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x210ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x210ull), 4));
    XST((R(2)+0x210ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x214ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x214ull), 4));
    XST((R(2)+0x214ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x218ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x218ull), 4));
    XST((R(2)+0x218ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x21cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x21cull), 4));
    XST((R(2)+0x21cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x220ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x220ull), 4));
    XST((R(2)+0x220ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x224ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x224ull), 4));
    XST((R(2)+0x224ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x228ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x228ull), 4));
    XST((R(2)+0x228ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x22cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x22cull), 4));
    XST((R(2)+0x22cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x230ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x230ull), 4));
    XST((R(2)+0x230ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x234ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x234ull), 4));
    XST((R(2)+0x234ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x238ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x238ull), 4));
    XST((R(2)+0x238ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x23cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x23cull), 4));
    XST((R(2)+0x23cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x240ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x240ull), 4));
    XST((R(2)+0x240ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x244ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x244ull), 4));
    XST((R(2)+0x244ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x248ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x248ull), 4));
    XST((R(2)+0x248ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(7)+0x24cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x24cull), 4));
    XST((R(2)+0x24cull), x1_, 4);
    goto L_102056d;
L_102056d:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1020795; }
    goto L_102057c;
L_102057c:
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x290ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x290ull), 4));
    XST((R(2)+0x290ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x294ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x294ull), 4));
    XST((R(2)+0x294ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x298ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x298ull), 4));
    XST((R(2)+0x298ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x29cull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x29cull), 4));
    XST((R(2)+0x29cull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2a0ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2a0ull), 4));
    XST((R(2)+0x2a0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2a4ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2a4ull), 4));
    XST((R(2)+0x2a4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2a8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2a8ull), 4));
    XST((R(2)+0x2a8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2acull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2acull), 4));
    XST((R(2)+0x2acull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2b0ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2b0ull), 4));
    XST((R(2)+0x2b0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2b4ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2b4ull), 4));
    XST((R(2)+0x2b4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2b8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2b8ull), 4));
    XST((R(2)+0x2b8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2bcull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2bcull), 4));
    XST((R(2)+0x2bcull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2c0ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2c0ull), 4));
    XST((R(2)+0x2c0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2c4ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2c4ull), 4));
    XST((R(2)+0x2c4ull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2c8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2c8ull), 4));
    XST((R(2)+0x2c8ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2ccull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2ccull), 4));
    XST((R(2)+0x2ccull), x1_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x2d0ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2d0ull), 4));
    XST((R(2)+0x2d0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(7)+0x2d4ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x2d4ull), 4));
    XST((R(2)+0x2d4ull), x1_, 4);
    x_MULSS(&x0_, XLD((R(7)+0x2d8ull), 4));
    x_ADDSS(&x0_, XLD((R(2)+0x2d8ull), 4));
    XST((R(2)+0x2d8ull), x0_, 4);
    x_MULSS(&x2_, XLD((R(7)+0x2dcull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x2dcull), 4));
    XST((R(2)+0x2dcull), x2_, 4);
    goto L_1020795;
L_1020795:
    XSTS((R(4)+0x90ull), x6_, 16);
    R(11) = (R(2)+0x60ull);
    XSTS((R(4)+0x80ull), x7_, 16);
    R(8) = (uint32_t)(0x38ull);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    R(3) = (uint32_t)((R(8)+0xffffffffffffffccull));
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    goto L_10207e0;
L_10207e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_10209a1; }
    goto L_10207ea;
L_10207ea:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_10209a1; }
    goto L_1020804;
L_1020804:
    x10_ = XLD((R(11)), 16);
    x0_ = XLD((R(10)+R(11)), 16);
    x2_ = XLDS(0x1f6f820ull, 16);
    x4_ = x0_;
    x7_ = XLDS(0x1f6e9a0ull, 16);
    x1_ = x0_;
    x6_ = XLDS(0x1f6e990ull, 16);
    x5_ = x7_;
    x11_ = XLDS(0x1f6e920ull, 16);
    x8_ = x6_;
    x12_ = XLD((R(10)+R(11)+0xfffffffffffffff0ull), 16);
    x13_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x1_, x15_);
    x_MULSS(&x4_, x15_);
    x_MULPS(&x12_, x15_);
    x_UNPCKLPS(&x4_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x4_, x1_, 204);
    x_MULPS(&x12_, XLD((R(11)+0x10ull), 16));
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x2_, x10_, 175);
    x_SUBPS(&x1_, x3_);
    x3_ = x10_;
    x3_.q[1] = x10_.q[0];
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x0_, x4_, 245);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x0_, x10_);
    x_PSHUFD(&x1_, x4_, 210);
    x4_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x10_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x10_, 219);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_PSHUFD(&x3_, x10_, 142);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 210);
    x_PXOR(&x11_, x0_);
    x_PSHUFD(&x1_, x10_, 113);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x6_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x12_, 170);
    x_MULPS(&x4_, x2_);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x5_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x7_, x4_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x13_, XLD((R(11)+0x10ull), 16));
    x_SUBPS(&x8_, x5_);
    x_SUBPS(&x1_, x6_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x1_, x7_);
    x_ADDPS(&x8_, x12_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLD((R(11)+0xfffffffffffffff0ull), 16));
    XST((R(11)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(11)), x11_, 16);
    XST((R(11)+0x10ull), x13_, 16);
    goto L_10209a1;
L_10209a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10209acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10207e0; }
    goto L_10209b2;
L_10209b2:
    { uint64_t a_ = LD8((R(9))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1020b63; }
    goto L_10209bc;
L_10209bc:
    x0_ = XLD((R(7)+0x10ull), 16);
    x4_ = XLD((R(2)+0x10ull), 16);
    x5_ = x0_;
    x3_ = XLDS(0x1f6f820ull, 16);
    x1_ = x0_;
    x13_ = XLD((R(7)), 16);
    x12_ = XLDS(0x1f6e920ull, 16);
    x_MULPS(&x1_, x15_);
    x_MULSS(&x5_, x15_);
    x_MULPS(&x13_, x15_);
    x_UNPCKLPS(&x5_, x1_);
    x_UNPCKHPS(&x1_, x0_);
    x_SHUFPS(&x5_, x1_, 204);
    x_MULPS(&x13_, XLD((R(2)+0x20ull), 16));
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    x1_ = x4_;
    x_PSHUFD(&x0_, x5_, 245);
    x2_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x5_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_PSHUFD(&x6_, x5_, 142);
    x_PSHUFD(&x8_, x5_, 170);
    x_MULPS(&x8_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_PSHUFD(&x2_, x5_, 219);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x0_, x3_, 99);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x12_, x0_);
    x_PSHUFD(&x3_, x5_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x0_, x5_, 113);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x10_, x5_, 85);
    x_MULPS(&x10_, XLDS(0x1f6e990ull, 16));
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x9_, x5_, 170);
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x9_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x10_, x0_);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x9_, x6_);
    x_PSHUFD(&x0_, x13_, 85);
    x_MULPS(&x14_, XLD((R(2)+0x20ull), 16));
    x_SUBPS(&x10_, x9_);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x10_, x13_);
    x_ADDPS(&x10_, x8_);
    x_ADDPS(&x10_, XLD((R(2)), 16));
    XST((R(2)), x10_, 16);
    XST((R(2)+0x20ull), x14_, 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    XST((R(2)+0x10ull), x12_, 16);
    goto L_1020b63;
L_1020b63:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(8) = (uint32_t)(0x3full);
    x12_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x3d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    R(3) = (uint32_t)((R(8)+0xffffffffffffffc4ull));
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_1020bb0;
L_1020bb0:
    R(11) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020bf7; }
    goto L_1020bba;
L_1020bba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020bf7; }
    goto L_1020bd0;
L_1020bd0:
    x3_ = XLD((R(2)), 16);
    x0_ = XLD((R(2)+R(10)), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)), x1_, 16);
    goto L_1020bf7;
L_1020bf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020c3d; }
    goto L_1020bfd;
L_1020bfd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020c3d; }
    goto L_1020c13;
L_1020c13:
    x3_ = XLD((R(2)+0x10ull), 16);
    x0_ = XLD((R(10)+R(2)+0x10ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x10ull), x1_, 16);
    goto L_1020c3d;
L_1020c3d:
    R(11) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020c87; }
    goto L_1020c47;
L_1020c47:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020c87; }
    goto L_1020c5d;
L_1020c5d:
    x3_ = XLD((R(2)+0x20ull), 16);
    x0_ = XLD((R(10)+R(2)+0x20ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x20ull), x1_, 16);
    goto L_1020c87;
L_1020c87:
    R(11) = (uint32_t)((R(8)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020cd1; }
    goto L_1020c91;
L_1020c91:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020cd1; }
    goto L_1020ca7;
L_1020ca7:
    x3_ = XLD((R(2)+0x30ull), 16);
    x0_ = XLD((R(10)+R(2)+0x30ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x30ull), x1_, 16);
    goto L_1020cd1;
L_1020cd1:
    R(11) = (uint32_t)((R(8)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020d1b; }
    goto L_1020cdb;
L_1020cdb:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020d1b; }
    goto L_1020cf1;
L_1020cf1:
    x3_ = XLD((R(2)+0x40ull), 16);
    x0_ = XLD((R(10)+R(2)+0x40ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x40ull), x1_, 16);
    goto L_1020d1b;
L_1020d1b:
    R(11) = (uint32_t)((R(8)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020d65; }
    goto L_1020d25;
L_1020d25:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020d65; }
    goto L_1020d3b;
L_1020d3b:
    x3_ = XLD((R(2)+0x50ull), 16);
    x0_ = XLD((R(10)+R(2)+0x50ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x50ull), x1_, 16);
    goto L_1020d65;
L_1020d65:
    R(11) = (uint32_t)((R(8)+0x5ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x53ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1020daf; }
    goto L_1020d6f;
L_1020d6f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(9)+R(0)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1020daf; }
    goto L_1020d85;
L_1020d85:
    x3_ = XLD((R(2)+0x60ull), 16);
    x0_ = XLD((R(10)+R(2)+0x60ull), 16);
    x1_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x0_, x3_);
    x_ANDPS(&x3_, XLDS(0x1f70450ull, 16));
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(2)+0x60ull), x1_, 16);
    goto L_1020daf;
L_1020daf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1020dbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1020bb0; }
    goto L_1020dc1;
L_1020dc1:
    x15_ = XLDS((R(4)), 16);
    R(3) = LDS64((R(4)+0xb0ull));
    goto L_1020dce;
L_1020dce:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1020de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1020de0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc0ull)));
    R(14) = (R(9)+0x8ull);
    x0_ = XLDS(0x1f6f840ull, 16);
    R(11) = R(9);
    R(13) = R(8);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(12) = R(2);
    R(8) = R(11);
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0xc8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(15) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4)));
    R(1) = (R(2)+0x20ull);
    R(0) = LD64((R(2)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(10) = (R(0)+R(5)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)+0xcull)));
    R(6) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(2)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = R(13);
    { uint64_t a_ = R(6), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(14)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(0)+0x10ull), x0_, 16);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1020e7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    R(11) = (R(13)+0x8ull);
    R(3) = (R(5)*2);
    R(2) = R(6);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(7) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = LD64((R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(1) = (R(14)+R(7)*8);
    x0_ = XLD((R(3)+0x10ull), 16);
    R(8) = (R(3)+0x10ull);
    XSTS((R(4)+0x40ull), x0_, 16);
    x6_ = XLD((R(1)+R(0)+0x10ull), 16);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1020ec4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_fd3840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (R(4)+0x30ull);
    R(0) = LDS64((R(4)+0xd0ull));
    R(1) = (R(4)+0x50ull);
    x0_ = x1_;
    R(2) = R(6);
    x_MULSS(&x0_, XLD((R(0)), 4));
    memcpy(&x1_, &x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1020ef3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1017460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = (R(6)+0x10ull);
    R(2) = (R(3)+0x10ull);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0x10ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1020f0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1028a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(8) = LDS64((R(4)+0xb8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1020f26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = LD64((R(14)));
    R(11) = (R(14)+R(7)*8);
    R(2) = LDS64((R(4)+0xb8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(8) = R(13);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(1) = R(12);
    XST((R(11)+R(0)+0x10ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1020f4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0x70ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1020f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1020f80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    R(8) = (R(2)+0x8ull);
    R(11) = (R(1)+R(0)*4);
    R(3) = R(9);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x50ull)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(1)+0x30ull);
    R(10) = (R(2)+R(8));
    { uint64_t a_ = R(2), b_ = LD64((R(9)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = LD64((R(8)));
    x0_ = XLD((R(10)+R(8)+0x10ull), 16);
    R(8) = LDS64((R(4)+0x30ull));
    XST((R(2)+R(9)+0x18ull), x0_, 16);
    R(2) = LD64((R(1)+0x30ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(11)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(9));
    R(2) = R(3);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; TAIL F_1027680(c); return;
}

void F_1020fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1020fe0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x78ull)));
    R(15) = R(9);
    R(14) = LDS64((R(4)+0x70ull));
    R(5) = R(2);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(14);
    R(3) = R(8);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x102101full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_10191a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(14);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1021030ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1018c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = LD64((R(6)+0x30ull));
    R(7) = (R(6)+R(7)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x80ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x50ull)));
    R(12) = (R(6)+R(0)*4);
    R(9) = (uint32_t)(LD32((R(7)+0x50ull)));
    R(0) = (R(6)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(15);
    R(2) = R(14);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x102106full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(6)+0x30ull));
    R(0) = (R(6)+0x30ull);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(0) = LD64((R(8)+0x8ull));
    R(1) = (R(0)+R(2)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(8)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10210da; }
    goto L_102109a;
L_102109a:
    R(9) = (R(2)+R(2)*2);
    R(2) = LD64((R(15)+0x8ull));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(15)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(5)+0x18ull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x10210daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_1028a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_10210da;
L_10210da:
    R(2) = LD64((R(6)+0x30ull));
    R(0) = (R(6)+0x30ull);
    R(10) = (uint32_t)(LD32((R(12)+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)(LD32((R(7)+0x50ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(14);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(2) = R(15);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; TAIL F_1027680(c); return;
}

void F_1021130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1021130:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(8)+0x8ull));
    R(10) = (R(8)+0x8ull);
    R(6) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x98ull)));
    x_XORPS(&x0_, x0_);
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x90ull)));
    x2_ = x0_;
    x_PSHUFD(&x1_, x0_, 0);
    R(5) = R(1);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(15) = R(9);
    x6_ = XLDS(0x1f70450ull, 16);
    R(14) = R(8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(6)*4+0x50ull)));
    x_ANDPS(&x1_, x6_);
    x5_ = x6_;
    XSTS((R(4)+0x30ull), x7_, 16);
    x4_ = x6_;
    R(11) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(7)*4+0x50ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(10)+R(1));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)+R(3)), 16);
    x_SUBPS(&x0_, XLD((R(11)+R(3)), 16));
    R(0) = LD64((R(2)+0x8ull));
    x_ANDNPS(&x5_, x0_);
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    x_SUBPS(&x0_, XLD((R(11)+R(3)), 16));
    x_ORPS(&x5_, x1_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ANDPS(&x1_, x6_);
    x_ANDNPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_ORPS(&x4_, x1_);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    x_SUBPS(&x0_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x3_, x0_, 210);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 57);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x2_);
    x_ADDPS(&x7_, x0_);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x3_);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_ORPS(&x7_, x6_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x2_ = XLD((R(11)+R(3)+0x10ull), 16);
    R(0) = (R(5)+0x30ull);
    x_MULPS(&x0_, x3_);
    R(8) = R(15);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, x2_, 136);
    x4_ = x7_;
    x_MULPS(&x1_, x7_);
    x4_.q[1] = x7_.q[0];
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x3_, x7_, 175);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x7_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x7_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x7_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    x_PSHUFD(&x1_, x7_, 210);
    x_PXOR(&x0_, x1_);
    XST((R(11)+R(3)+0x10ull), x0_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(5)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)(LD32((R(5)+R(6)*4+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(2) = R(14);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x102131bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_102a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0x30ull));
    R(0) = (R(5)+0x30ull);
    R(8) = (uint32_t)(LD32((R(5)+R(6)*4+0x50ull)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (uint32_t)(LD32((R(5)+R(7)*4+0x50ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(8));
    R(2) = R(15);
    if (CC_NE(&F)) {
    R(3) = R(0);
    }
    R(8) = R(14);
    R(1) = R(3);
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; TAIL F_102a670(c); return;
}

void F_1021380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1021380:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(3) = R(1);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(6) = R(2);
    R(9) = (R(1)+0x50ull);
    XSTS((R(4)+0x90ull), x12_, 16);
    XSTS((R(4)+0x80ull), x13_, 16);
    R(7) = R(8);
    XSTS((R(4)+0x70ull), x14_, 16);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x150ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (R(1)+R(0));
    R(10) = (R(0)+R(1));
    R(0) = LD64((R(2)+0x38ull));
    R(1) = (R(0)+R(5)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    R(15) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x38ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    { uint64_t a_ = R(15), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(0)+R(13)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(10)+0x38ull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(3)+0x30ull);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(8)+0x18ull), x0_, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x102144dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS(0x1f6dff4ull, 4);
    R(1) = (R(13)*2);
    x13_ = XLDS((R(4)+0x158ull), 4);
    R(12) = (R(5)*2);
    XSTS((R(4)+0xf0ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0xe0ull), x7_, 16);
    XSTS((R(4)+0xd0ull), x8_, 16);
    STS64((R(4)+0x130ull), R(1));
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0xc0ull), x9_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    XSTS((R(4)+0xb0ull), x10_, 16);
    x0_ = XLD((R(1)+R(6)+0x18ull), 16);
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0xa0ull), x11_, 16);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x15_, 16);
    x14_ = XLD((R(1)+R(7)+0x18ull), 16);
    goto L_10214e0;
L_10214e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_10218cd; }
    goto L_10214ea;
L_10214ea:
    R(0) = LD64((R(6)+0x8ull));
    R(8) = (R(6)+0x18ull);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(4)+0x30ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1021505ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_fd3620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    x1_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_CMPPS(&x1_, XLDS(0x1f6f340ull, 16), 1);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSHUFD(&x3_, x1_, 255);
    x1_ = x4_;
    x_DIVPS(&x1_, XLDS(0x1f6f340ull, 16));
    x_PSHUFD(&x0_, x4_, 255);
    x_DIVPS(&x4_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x5_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x_ANDPS(&x5_, x1_);
    x_ORPS(&x5_, x3_);
    x_PSHUFD(&x2_, x5_, 0);
    x10_ = x5_;
    x_UNPCKHPS(&x10_, x5_);
    x0_ = x2_;
    x_MULPS(&x0_, x5_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x_UNPCKHPS(&x0_, x0_);
    x_SUBPS(&x5_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLD((R(15)+0x20ull), 16));
    x_ADDPS(&x1_, x15_);
    x_DIVPS(&x10_, x1_);
    x_DIVPS(&x5_, x1_);
    x_UNPCKLPS(&x10_, x10_);
    x_UNPCKLPS(&x2_, x5_);
    x10_.q[0] = x2_.q[1];
    x8_ = x10_;
    x_PXOR(&x8_, x0_);
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x10215b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x10215c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x10215ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x7_, x1_);
    x0_.q[1] = x7_.q[0];
    x_MULPS(&x0_, XLDS(0x1f6fb00ull, 16));
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_PSHUFD(&x11_, x0_, 85);
    x_MULSS(&x11_, XLDS(0x1f6df5cull, 4));
    rt_ucomi(&F, x13_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_10218cd; }
    goto L_10215ff;
L_10215ff:
    x0_ = x13_;
    x_MULSS(&x0_, XLDS(0x1f6dedcull, 4));
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_102161b; }
    goto L_1021611;
L_1021611:
    rt_ucomi(&F, x11_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_10218cd; }
    goto L_102161b;
L_102161b:
    x4_ = XLDS(0x1f704e0ull, 16);
    R(8) = (R(4)+0x30ull);
    x9_ = XLDS(0x1f6fb80ull, 16);
    R(1) = (R(4)+0x50ull);
    x_ANDPS(&x4_, x10_);
    R(2) = R(15);
    x_PSHUFD(&x0_, x4_, 85);
    x1_ = x4_;
    x_MULSS(&x1_, x0_);
    x2_ = x4_;
    x2_.q[0] = x4_.q[1];
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x_SUBSS(&x3_, x1_);
    x_PSHUFD(&x1_, x4_, 85);
    x_ADDSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, x15_);
    x_UNPCKLPS(&x4_, x1_);
    x4_.q[1] = x3_.q[0];
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x10216bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_fd3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(7);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(3)+0x30ull);
    XST((R(2)+R(6)+0x18ull), x0_, 16);
    R(2) = LD64((R(3)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10216f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x8ull));
    x3_ = x14_;
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x5_ = XLDS(0x1f6e920ull, 16);
    x3_.q[1] = x14_.q[0];
    x2_ = XLD((R(1)+R(7)+0x18ull), 16);
    x_PXOR(&x2_, XLDS(0x1f6e920ull, 16));
    x_PSHUFD(&x0_, x2_, 245);
    x1_ = x2_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x14_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, x14_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLD((R(0)+R(6)+0x18ull), 16);
    x_PXOR(&x5_, x0_);
    x4_ = x5_;
    x_PSHUFD(&x0_, x2_, 245);
    x4_.q[1] = x5_.q[0];
    R(2) = (R(6)+0x18ull);
    x_MULPS(&x4_, x0_);
    x3_ = x2_;
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x0_, x5_, 175);
    x1_ = x5_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x2_);
    x_MULPS(&x3_, x9_);
    XST((R(0)+R(6)+0x18ull), x3_, 16);
    R(1) = LD64((R(3)+0x30ull));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x130ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(3)+0x30ull);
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
    R(1) = LD64((R(8)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(13)*8+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1021867; }
    goto L_1021844;
L_1021844:
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(8)));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1021867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1028a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1021867;
L_1021867:
    R(2) = LD64((R(3)+0x30ull));
    R(0) = (R(3)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(7);
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x102188eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = R(6);
    XST((R(0)+R(7)+0x18ull), x14_, 16);
    R(0) = (R(3)+0x30ull);
    R(2) = LD64((R(3)+0x30ull));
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
    R(4) -= 8; STS64(R(4), 0x10218c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    x12_ = x11_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10218c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_10214e0;
L_10218cd:
    x15_ = XLDS((R(4)+0x60ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1021940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1021940:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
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
    x0_ = XLDS(0x1f6f840ull, 16);
    R(15) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = LD64((R(1)+0x30ull));
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x190ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    R(0) = (R(1)+0x30ull);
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
    STS64((R(4)+0x170ull), R(10));
    R(1) = LD64((R(10)+0x8ull));
    R(8) = (R(10)+0x20ull);
    R(9) = (R(1)+R(13)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)+0xcull)));
    R(7) = (R(0)+R(0)*2);
    R(0) = (R(1)+R(14)*8);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(10)+0xcull)));
    { uint64_t a_ = R(7), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(15);
    STS64((R(4)+0x180ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+R(10)+0x8ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)+R(15)+0x18ull), x0_, 16);
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x1021a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x8ull));
    R(3) = (R(13)*2);
    R(0) = LD64((R(15)+0x8ull));
    R(2) = (R(14)+R(14)*2);
    x3_ = XLDS(0x1f6e920ull, 16);
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x178ull), R(0));
    R(12) = (R(1)+R(2));
    x0_ = XLD((R(3)+0x18ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x5_ = XLD((R(7)), 16);
    x_PXOR(&x3_, XLD((R(7)+0x10ull), 16));
    x4_ = x5_;
    x9_ = XLD((R(0)+R(15)+0x18ull), 16);
    x1_ = x5_;
    x4_.q[1] = x5_.q[0];
    R(0) = (R(7)+0x10ull);
    x_PSHUFD(&x2_, x5_, 175);
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    STS64((R(4)+0x38ull), R(0));
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x5_, x0_);
    x3_ = XLDS(0x1f6e920ull, 16);
    x12_ = XLDS(0x1f6f820ull, 16);
    x13_ = XLDS(0x1f6ff80ull, 16);
    x14_ = XLDS(0x1f6fb80ull, 16);
    x15_ = XLDS(0x1f6f6c0ull, 16);
    R(7) = LDS64((R(4)+0x180ull));
    x11_ = XLDS(0x1f6dff4ull, 4);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    XSTS((R(4)+0x110ull), x7_, 16);
    x_PSHUFD(&x0_, x4_, 99);
    XSTS((R(4)+0x100ull), x8_, 16);
    XSTS((R(4)+0xe0ull), x10_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x5_ = XLD((R(7)), 16);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x4_ = x5_;
    x_MULPS(&x0_, x3_);
    x4_.q[1] = x5_.q[0];
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x12_);
    x_MINPS(&x1_, x13_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x14_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x10ull), 16);
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x_PSHUFD(&x0_, x3_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    XSTS((R(4)+0x50ull), x2_, 16);
    x2_ = x3_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x3_ = x14_;
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x2_, x0_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    x_MINPS(&x1_, x13_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x2_);
    XSTS((R(4)+0x60ull), x3_, 16);
    goto L_1021c12;
L_1021c12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x1a0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1021f78; }
    goto L_1021c1f;
L_1021c1f:
    R(8) = (R(5)+0x18ull);
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1021c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_fd3620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS(0x1f6f970ull, 16);
    x4_ = x5_;
    x_DIVPS(&x4_, XLDS(0x1f6f340ull, 16));
    x_PSHUFD(&x0_, x5_, 255);
    x2_ = x5_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_CMPPS(&x2_, XLDS(0x1f6f340ull, 16), 1);
    x_DIVPS(&x5_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(31)); x2_ = t_; }
    x_PSHUFD(&x3_, x2_, 255);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x6_ = x3_;
    x_ANDPS(&x4_, x3_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x6_, x4_);
    x_PSHUFD(&x2_, x6_, 0);
    x8_ = x6_;
    x_UNPCKHPS(&x8_, x6_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x8_, x0_);
    x_UNPCKHPS(&x0_, x0_);
    x_SUBPS(&x6_, x0_);
    x_ADDPS(&x1_, x10_);
    x_DIVPS(&x6_, x1_);
    x_DIVPS(&x8_, x1_);
    x_UNPCKLPS(&x2_, x6_);
    x_UNPCKLPS(&x8_, x8_);
    x8_.q[0] = x2_.q[1];
    x0_ = x8_;
    x_PSHUFD(&x6_, x8_, 85);
    x0_.q[0] = x8_.q[1];
    R(4) -= 8; STS64(R(4), 0x1021ccbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1021cd6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x1021ce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd95ec(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_UNPCKLPS(&x0_, x6_);
    x_XORPS(&x1_, x1_);
    x6_ = XLDS(0x1f6fb00ull, 16);
    x_UNPCKLPS(&x7_, x1_);
    x0_.q[1] = x7_.q[0];
    x_MULPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x198ull), 4);
    x_MULSS(&x6_, XLDS(0x1f6df5cull, 4));
    x_ANDPS(&x6_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_1021f78; }
    goto L_1021d19;
L_1021d19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1021d28; }
    goto L_1021d1e;
L_1021d1e:
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_1021f78; }
    goto L_1021d28;
L_1021d28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1021d48; }
    goto L_1021d2c;
L_1021d2c:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XST((R(3)+0x18ull), x0_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    XST((R(12)+R(5)+0x18ull), x0_, 16);
    goto L_1021dfa;
L_1021d48:
    x_XORPS(&x0_, x0_);
    R(8) = (R(4)+0x40ull);
    memcpy(&x8_, &x0_, 4);
    R(1) = (R(4)+0x80ull);
    x_PSHUFD(&x0_, x8_, 85);
    x1_ = x8_;
    x_MULSS(&x1_, x0_);
    x2_ = x8_;
    R(2) = R(7);
    x2_.q[0] = x8_.q[1];
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x_SUBSS(&x3_, x1_);
    x_PSHUFD(&x1_, x8_, 85);
    x_ADDSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, x10_);
    x_UNPCKLPS(&x8_, x1_);
    x8_.q[1] = x3_.q[0];
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x_MINPS(&x2_, x13_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x15_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x1_, x8_);
    XSTS((R(4)+0x40ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1021de3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_fd3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(2)+R(1)+0x18ull), x0_, 16);
    goto L_1021dfa;
L_1021dfa:
    R(1) = LDS64((R(4)+0x170ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = R(15);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1021e14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x178ull));
    R(2) = (R(3)+0x18ull);
    x5_ = XLDS(0x1f6e920ull, 16);
    R(1) = (R(4)+0x70ull);
    R(8) = LDS64((R(4)+0x38ull));
    x3_ = x9_;
    x3_.q[1] = x9_.q[0];
    x2_ = XLD((R(11)+R(15)+0x18ull), 16);
    x_PXOR(&x2_, XLDS(0x1f6e920ull, 16));
    x_PSHUFD(&x0_, x2_, 245);
    x1_ = x2_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x9_, 175);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x0_, x9_);
    x_PSHUFD(&x2_, x2_, 210);
    x_MULPS(&x2_, x9_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x2_ = XLD((R(3)+0x18ull), 16);
    x_PXOR(&x5_, x0_);
    x4_ = x5_;
    x_PSHUFD(&x0_, x2_, 245);
    x4_.q[1] = x5_.q[0];
    x3_ = x2_;
    x_MULPS(&x4_, x0_);
    x1_ = x5_;
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x3_, x0_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x12_);
    x_MINPS(&x1_, x13_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x15_);
    x_SUBPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x3_);
    XST((R(3)+0x18ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1021f29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1028a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x170ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = R(15);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1021f44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x178ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    XST((R(0)+R(15)+0x18ull), x9_, 16);
    R(1) = LDS64((R(4)+0x170ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(8) = R(5);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x1021f6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x11_ = x6_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1021f73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1021c12;
L_1021f78:
    x10_ = XLDS((R(4)+0xe0ull), 16);
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x58ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x7_ = XLDS((R(4)+0x110ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1021fe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1021fe0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)+0x30ull));
    R(5) = 0x1ed5650ull;
    x1_ = XLD((R(2)), 16);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x5_ = XLDS(0x1f6e920ull, 16);
    R(7) = R(1);
    x_PSHUFD(&x0_, x1_, 245);
    x2_ = x1_;
    x_PSHUFD(&x3_, x1_, 210);
    R(6) = R(9);
    R(9) = LDS64((R(4)+0x70ull));
    R(2) = R(6);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x30ull), 0x1ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(3)*8)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)*4+0x50ull)));
    R(0) = LD64((R(10)+0x38ull));
    R(1) = (R(0)+R(8)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(10)+0x38ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PXOR(&x5_, XLD((R(1)+R(0)+0x10ull), 16));
    R(1) = (R(8)+R(8)*2);
    R(8) = LDS64((R(4)+0x78ull));
    R(0) = (R(6)+0x8ull);
    x_MULPS(&x3_, x5_);
    x4_ = x5_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x4_.q[1] = x5_.q[0];
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(0)));
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6fb80ull, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_PXOR(&x4_, x0_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x3_, x1_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_MULPS(&x2_, x4_);
    XST((R(1)+R(0)+0x10ull), x2_, 16);
    R(1) = R(7);
    R(0) = (uint32_t)(LD32((R(5)+R(3)*8+0xcull)));
    R(9) = (uint32_t)(LD32((R(5)+R(3)*8+0x8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1022133ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1021940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1022150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1022150:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)+0x38ull));
    R(0) = (R(1)+0x38ull);
    R(10) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x12_, 16);
    R(14) = R(2);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(3) = R(1);
    R(6) = R(8);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(14);
    if (CC_NE(&F)) {
    R(2) = R(0);
    }
    R(0) = (R(1)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10221acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x80ull), x6_, 16);
    R(15) = 0x4b0000ull;
    XSTS((R(4)+0x70ull), x7_, 16);
    x_XORPS(&x12_, x12_);
    XSTS((R(4)+0x60ull), x8_, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    goto L_10221e0;
L_10221e0:
    XST((R(6)), x12_, 16);
    { uint64_t a_ = R(7), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_10221f4; }
    goto L_10221ea;
L_10221ea:
    R(0) = (uint32_t)(LD32((R(15)+R(7)*4+0x1a243c0ull)));
    goto L_10221f9;
L_10221f4:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_10221f9;
L_10221f9:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+R(2)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022227; }
    goto L_1022209;
L_1022209:
    goto L_1022210;
L_1022210:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(3)+R(1)*4+0x50ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1022227; }
    goto L_102221a;
L_102221a:
    R(0) = (uint32_t)(LD32((R(15)+R(1)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1022225ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1022210; }
    goto L_1022227;
L_1022227:
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(2)*4+0x50ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022469; }
    goto L_102223c;
L_102223c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022469; }
    goto L_1022245;
L_1022245:
    R(2) = LD64((R(3)+0x30ull));
    R(8) = (R(1)+R(1)*2);
    x11_ = XLDS(0x1f6ffe0ull, 16);
    R(9) = (R(3)+0x50ull);
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(14)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(2)+0x38ull));
    x5_ = XLD((R(8)+R(14)+0x18ull), 16);
    x6_ = XLD((R(8)+R(14)+0x28ull), 16);
    x4_ = x5_;
    x4_.q[1] = x5_.q[0];
    R(1) = (R(0)+R(1)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    x1_ = x5_;
    x_ANDPS(&x11_, x6_);
    x_CMPPS(&x11_, XLDS(0x1f6f2e0ull, 16), 1);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(0)+0x10ull), 16);
    R(1) = (R(5)*2);
    x_PSHUFD(&x0_, x2_, 245);
    x3_ = x2_;
    x_MULPS(&x4_, x0_);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x5_ = XLDS(0x1f6fb80ull, 16);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x0_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x5_, x2_);
    x_RCPPS(&x2_, x6_);
    x_MULPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x5_, x3_);
    x3_ = XLDS(0x1f6fb10ull, 16);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x2_);
    x0_ = x3_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x1_, x3_);
    x_ANDNPS(&x11_, x1_);
    x9_ = XLDS(0x1f6e9a0ull, 16);
    x7_ = XLDS(0x1f6e990ull, 16);
    x6_ = x9_;
    x4_ = XLDS(0x1f6e920ull, 16);
    x8_ = x7_;
    x_PXOR(&x4_, x5_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x5_ = XLDS(0x1f6e8c0ull, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(14)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x1_, x4_, 113);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x6_, x0_);
    x10_ = XLD((R(1)+R(14)+0x8ull), 16);
    x_SUBPS(&x10_, XLD((R(8)+R(14)+0x8ull), 16));
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x7_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x3_, x4_, 142);
    x_PSHUFD(&x2_, x4_, 219);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x9_, x3_);
    x_PSHUFD(&x0_, x10_, 170);
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x6_, x3_);
    x_SUBPS(&x9_, x5_);
    x_SUBPS(&x8_, x6_);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x1_, x9_);
    x_ADDPS(&x8_, x10_);
    x_ADDPS(&x8_, x1_);
    x_MULPS(&x8_, x11_);
    XST((R(6)), x8_, 16);
    goto L_1022469;
L_1022469:
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x15ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1022474ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_10221e0; }
    goto L_102247a;
L_102247a:
    x11_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    R(6) = LD64((R(11)+0x30ull));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_10224d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_10224d0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x120ull));
    R(8) = 0x4b0000ull;
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    R(14) = R(2);
    R(15) = (R(13)+0x3dull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(0)+R(15)*8), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_102251a; }
    goto L_1022510;
L_1022510:
    R(0) = (uint32_t)(LD32((R(8)+R(13)*4+0x1a243c0ull)));
    goto L_102251f;
L_102251a:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_102251f;
L_102251f:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022548; }
    goto L_102252f;
L_102252f:
    goto L_1022530;
L_1022530:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(14)+R(1)*4+0x50ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1022548; }
    goto L_102253b;
L_102253b:
    R(0) = (uint32_t)(LD32((R(8)+R(1)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1022546ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1022530; }
    goto L_1022548;
L_1022548:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(2)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022a25; }
    goto L_1022557;
L_1022557:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    STS64((R(4)+0xc0ull), R(12));
    R(12) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022a1d; }
    goto L_1022570;
L_1022570:
    R(2) = LD64((R(14)+0x30ull));
    R(0) = (R(14)+0x30ull);
    STS64((R(4)+0x100ull), R(3));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = LDS64((R(4)+0x130ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xd8ull), R(5));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(5) = LDS64((R(4)+0x128ull));
    STS64((R(4)+0xd0ull), R(6));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    STS64((R(4)+0xc8ull), R(7));
    R(6) = R(8);
    XSTS((R(4)+0xb0ull), x6_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    R(0) = LD64((R(1)+0x8ull));
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)+0x80ull), x9_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    R(2) = (R(0)+R(8)*8);
    XSTS((R(4)+0x60ull), x11_, 16);
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(1)+0x8ull)));
    R(8) = R(3);
    XSTS((R(4)+0x50ull), x12_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x40ull), x14_, 16);
    R(2) = R(5);
    XSTS((R(4)+0x30ull), x15_, 16);
    STS32((R(4)+0x20ull), 0xffffffffull);
    R(4) -= 8; STS64(R(4), 0x102261aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (R(7)+R(7)*2);
    R(11) = LDS64((R(4)+0x110ull));
    R(10) = (R(6)+R(6)*2);
    x10_ = XLDS(0x1f6ffe0ull, 16);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x11_ = XLDS(0x1f6fb00ull, 16);
    x2_ = x15_;
    x6_ = XLDS(0x1f6e920ull, 16);
    R(0) = LD64((R(11)+0x8ull));
    x14_ = XLDS(0x1f6e990ull, 16);
    x7_ = XLDS(0x1f6e9a0ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(1)+0x20ull), 16);
    x_PXOR(&x6_, XLD((R(1)+0x10ull), 16));
    x_ANDPS(&x10_, x1_);
    x_CMPPS(&x10_, XLDS(0x1f6f2e0ull, 16), 1);
    x9_ = XLD((R(0)+R(11)+0x8ull), 16);
    x_SUBPS(&x9_, XLD((R(1)), 16));
    x_RCPPS(&x3_, x1_);
    x_PSHUFD(&x8_, x6_, 85);
    x0_ = x3_;
    x_MULPS(&x8_, x14_);
    x_MULPS(&x0_, x1_);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_PSHUFD(&x4_, x6_, 142);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x2_, x0_);
    x1_ = x0_;
    x_ANDNPS(&x1_, x3_);
    x_PSHUFD(&x0_, x6_, 170);
    x_ORPS(&x1_, x2_);
    x_MULPS(&x7_, x0_);
    x_ANDNPS(&x10_, x1_);
    x_PSHUFD(&x2_, x6_, 219);
    x_PSHUFD(&x1_, x6_, 113);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x7_, x4_);
    R(1) = LD64((R(5)+0x8ull));
    x_SUBPS(&x8_, x7_);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x0_, x6_, 0);
    x_PSHUFD(&x3_, x6_, 0);
    R(8) = (R(12)+R(12)*2);
    x_MULPS(&x3_, x14_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x_PSHUFD(&x5_, x6_, 170);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x5_, x2_);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x5_);
    x_MULPS(&x8_, x10_);
    XST((R(1)+R(10)+0x8ull), x8_, 16);
    R(0) = LD64((R(14)+0x30ull));
    { uint64_t a_ = R(8), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(0)+R(14));
    R(2) = (R(14)+R(0));
    x5_ = XLD((R(8)+0x10ull), 16);
    R(0) = LD64((R(2)+0x38ull));
    x4_ = x5_;
    x6_ = XLD((R(8)+0x20ull), 16);
    x1_ = x5_;
    x4_.q[1] = x5_.q[0];
    x_PSHUFD(&x3_, x5_, 175);
    R(1) = (R(0)+R(12)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(9)+0x60ull), 16);
    x_MULPS(&x3_, x2_);
    x_PSHUFD(&x0_, x2_, 245);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = LD64((R(11)+0x8ull));
    x9_ = x6_;
    x_ANDPS(&x9_, XLDS(0x1f6ffe0ull, 16));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_CMPPS(&x9_, XLDS(0x1f6f2e0ull, 16), 1);
    x12_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x_MULPS(&x0_, x1_);
    x8_ = XLD((R(0)+R(11)+0x8ull), 16);
    x_SUBPS(&x8_, XLD((R(8)), 16));
    R(0) = LDS64((R(4)+0x118ull));
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_RCPPS(&x2_, x6_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x0_, x2_);
    { XMM t_ = x9_; x_PSRAD(&t_, immx(31)); x9_ = t_; }
    x_SUBPS(&x15_, x0_);
    x_MULPS(&x15_, x2_);
    x_MULPS(&x6_, x15_);
    x_SUBPS(&x11_, x6_);
    x_MULPS(&x15_, x11_);
    x11_ = XLDS(0x1f6e920ull, 16);
    x_PXOR(&x11_, x4_);
    x_PSHUFD(&x4_, x11_, 142);
    x1_ = x15_;
    x_PSHUFD(&x5_, x11_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_CMPPS(&x1_, x15_, 0);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_PSHUFD(&x3_, x11_, 0);
    x_ANDNPS(&x1_, x2_);
    x_MULPS(&x3_, x14_);
    x_ANDPS(&x0_, x15_);
    x_PSHUFD(&x2_, x11_, 219);
    x15_ = XLDS((R(4)+0x30ull), 16);
    x_ORPS(&x0_, x1_);
    x_MULPS(&x5_, x2_);
    x_ANDNPS(&x9_, x0_);
    x_PSHUFD(&x0_, x11_, 113);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x6_, x11_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x3_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x11_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x7_, x11_, 85);
    x_MULPS(&x7_, x14_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x2_ = x3_;
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x5_);
    x_MULPS(&x7_, x9_);
    x_SUBPS(&x7_, XLD((R(0)+R(13)*8), 16));
    R(0) = LDS64((R(4)+0x120ull));
    XST((R(0)+R(15)*8), x7_, 16);
    x1_ = x7_;
    x0_ = XLD((R(14)+0x118ull), 4);
    x_ANDPS(&x3_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x0_);
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x3_);
    XST((R(0)+R(15)*8), x2_, 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(7) = LDS64((R(4)+0xc8ull));
    R(6) = LDS64((R(4)+0xd0ull));
    R(5) = LDS64((R(4)+0xd8ull));
    R(3) = LDS64((R(4)+0x100ull));
    goto L_1022a1d;
L_1022a1d:
    R(12) = LDS64((R(4)+0xc0ull));
    goto L_1022a25;
L_1022a25:
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1022a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1022a40:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(12) = (R(2)+0x3d0ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(5));
    R(10) = R(9);
    ST64((R(0)+0xffffffffffffffd0ull), R(6));
    R(9) = 0x4b0000ull;
    ST64((R(0)+0xffffffffffffffc8ull), R(7));
    R(14) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XSTS((R(4)+0x30ull), x10_, 16);
    goto L_1022aa0;
L_1022aa0:
    { uint64_t a_ = R(15), b_ = 0x14ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1022ab0; }
    goto L_1022aa6;
L_1022aa6:
    R(0) = (uint32_t)(LD32((R(9)+R(15)*4+0x1a243c0ull)));
    goto L_1022ab5;
L_1022ab0:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_1022ab5;
L_1022ab5:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+R(2)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022add; }
    goto L_1022ac5;
L_1022ac5:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(14)+R(1)*4+0x50ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1022add; }
    goto L_1022ad0;
L_1022ad0:
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x1a24440ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1022adbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1022ac5; }
    goto L_1022add;
L_1022add:
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(2)*4+0x50ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022d9f; }
    goto L_1022af3;
L_1022af3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1022d9f; }
    goto L_1022afd;
L_1022afd:
    R(1) = LD64((R(14)+0x30ull));
    R(0) = (R(14)+0x30ull);
    R(11) = LDS64((R(4)+0xe0ull));
    R(7) = (R(13)*2);
    x1_ = XLDS(0x1f6f840ull, 16);
    R(6) = (R(11)+0x8ull);
    x2_ = XLDS(0x1f6f970ull, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(9);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (R(9)*8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_NE(&F)) {
    R(5) = R(0);
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = LD64((R(5)+0x8ull));
    R(2) = (R(7)+R(10));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x8ull)));
    R(0) = (R(1)+R(1)*2);
    R(1) = LDS64((R(4)+0xd0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x2_, 16);
    R(1) = LD64((R(1)+0x8ull));
    R(0) = LD64((R(10)+0x8ull));
    x0_ = XLD((R(8)+R(1)+0x8ull), 16);
    R(8) = R(11);
    XST((R(2)+R(0)+0x8ull), x0_, 16);
    R(1) = R(5);
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0x1022ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x30ull));
    R(8) = (R(3)+R(3)*2);
    R(10) = LD64((R(6)));
    R(9) = (R(14)+R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(14)+R(0));
    R(0) = LD64((R(14)+R(0)+0x38ull));
    x5_ = XLD((R(8)+R(10)+0x10ull), 16);
    x4_ = x5_;
    x1_ = x5_;
    x4_.q[1] = x5_.q[0];
    R(1) = (R(0)+R(3)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)+0x3cull)));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x50ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x2_ = XLD((R(1)+R(9)+0x60ull), 16);
    x_PSHUFD(&x0_, x2_, 245);
    x3_ = x2_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x2_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x3_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x3_, x0_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x1_ = XLDS(0x1f6f820ull, 16);
    R(0) = (R(7)+R(6));
    x4_ = XLDS(0x1f6e8c0ull, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x10_ = XLD((R(14)+0x118ull), 4);
    R(1) = R(5);
    x8_ = XLDS(0x1f6e9a0ull, 16);
    x6_ = XLDS(0x1f6e990ull, 16);
    x5_ = x8_;
    x7_ = XLDS(0x1f6fb80ull, 16);
    x9_ = x6_;
    R(2) = LDS64((R(4)+0xe0ull));
    x_RSQRTPS(&x0_, x2_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, XLD((R(12)), 16));
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x10_, XLD((R(8)+R(10)+0x20ull), 16));
    R(8) = LDS64((R(4)+0xd8ull));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x7_, x2_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x7_, x3_);
    x_PSHUFD(&x1_, x7_, 113);
    x_PSHUFD(&x3_, x7_, 142);
    x_PSHUFD(&x2_, x7_, 219);
    x_PSHUFD(&x0_, x7_, 170);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x5_, x3_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x7_, 170);
    x_SUBPS(&x9_, x5_);
    x_MULPS(&x6_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x1_, x6_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x8_, x3_);
    x3_ = XLDS(0x1f70450ull, 16);
    x2_ = x3_;
    x_ANDPS(&x3_, XLD((R(0)+R(10)), 16));
    x_SUBPS(&x8_, x4_);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x9_, x0_);
    x0_ = XLD((R(0)+R(10)), 16);
    x_ADDPS(&x1_, x8_);
    x_ADDPS(&x9_, x10_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x0_, x9_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x3_);
    XST((R(0)+R(10)), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1022d8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_102a8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = LDS64((R(4)+0xd8ull));
    R(8) = LDS64((R(4)+0xd0ull));
    goto L_1022d9f;
L_1022d9f:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    R(9) = 0x4b0000ull;
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x15ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1022db1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1022aa0; }
    goto L_1022db7;
L_1022db7:
    x10_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    R(7) = LDS64((R(4)+0x80ull));
    R(6) = LDS64((R(4)+0x88ull));
    R(5) = LDS64((R(4)+0x90ull));
    R(3) = LDS64((R(4)+0xc0ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1022e10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1022e10:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x8e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(8) = R(9);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    R(10) = LD64((R(1)+0x30ull));
    x15_ = XLD((R(1)+0x118ull), 4);
    STS32((R(4)+0x910ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1022eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = LDS64((R(4)+0x930ull));
    R(1) = R(15);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1022ec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x938ull));
    R(1) = R(3);
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x1022ed8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x30ull));
    R(13) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(7)+R(0)+0x30ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1023034; }
    goto L_1022eed;
L_1022eed:
    R(3) = (uint32_t)((R(12)+0x30ull));
    R(11) = (uint32_t)((R(12)+0x8ull));
    goto L_1022f00;
L_1022f00:
    R(1) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LD32((R(1)+R(11)+0x4ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_102301a; }
    goto L_1022f1a;
L_1022f1a:
    R(1) = LD64((R(7)+0x30ull));
    x0_ = XLDS(0x1f6fa00ull, 16);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = LD64((R(5)+0x8ull));
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x60ull), x0_, 16);
    R(2) = LD64((R(1)));
    R(9) = LD64((R(10)+0x40ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+R(11))));
    x_PSHUFD(&x0_, XLD((R(9)+R(10)+0x50ull), 16), 245);
    x4_ = XLD((R(9)+R(10)+0x50ull), 16);
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x1_, XLD((R(8)+R(1)*8+0x18ull), 16), 175);
    x5_ = XLD((R(8)+R(1)*8+0x18ull), 16);
    x2_ = XLD((R(8)+R(1)*8+0x18ull), 16);
    x3_ = XLD((R(8)+R(1)*8+0x18ull), 16);
    R(1) = LD64((R(5)+0x8ull));
    x_MULPS(&x4_, x1_);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x1_, XLD((R(9)+R(10)+0x50ull), 16), 136);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+R(10)+0x50ull), 16), 210);
    x_MULPS(&x3_, x1_);
    x5_.q[1] = x5_.q[0];
    x_MULPS(&x5_, x0_);
    XSTS((R(4)+0xa0ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 30);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x80ull), x4_, 16);
    x_PSHUFD(&x0_, x4_, 141);
    XSTS((R(4)+0x70ull), x5_, 16);
    XSTS((R(4)+0x90ull), x2_, 16);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    XSTS((R(4)+0xc0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x_PSHUFD(&x1_, x3_, 210);
    XSTS((R(4)+0xe0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0xf0ull), x1_, 16);
    XST((R(1)+R(5)+0x18ull), x1_, 16);
    goto L_102301a;
L_102301a:
    R(0) = LD64((R(7)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(7)+R(0)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x102302eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1022f00; }
    goto L_1023034;
L_1023034:
    R(2) = LD64((R(7)+0x30ull));
    R(0) = (R(7)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(12);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(6);
    R(2) = R(5);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1023054ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10274e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(0xdull);
    R(3) = LDS64((R(4)+0x948ull));
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10231f2; }
    goto L_102306f;
L_102306f:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10231f2; }
    goto L_1023078;
L_1023078:
    x1_ = XLDS(0x1f6f840ull, 16);
    R(1) = (R(15)+0x8ull);
    x2_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x0_, x0_);
    R(0) = LD64((R(6)+0x8ull));
    R(9) = R(3);
    XSTS((R(4)+0x120ull), x0_, 16);
    XSTS((R(4)+0x720ull), x0_, 16);
    XSTS((R(4)+0x110ull), x1_, 16);
    XST((R(6)+R(0)+0x8ull), x0_, 16);
    XST((R(6)+R(0)+0x18ull), x1_, 16);
    XST((R(6)+R(0)+0x28ull), x2_, 16);
    R(8) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x910ull)));
    XSTS((R(4)+0x730ull), x1_, 16);
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(6));
    R(2) = (R(0)+R(0)*2);
    XSTS((R(4)+0x100ull), x2_, 16);
    R(0) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x740ull), x2_, 16);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x20ull), R(14));
    R(1) = (R(2)+R(6));
    R(2) = R(7);
    x0_ = XLD((R(8)), 16);
    XST((R(1)+R(0)+0x8ull), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    R(8) = R(15);
    XST((R(1)+R(0)+0x28ull), x0_, 16);
    R(1) = (uint32_t)((R(13)+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0x102312full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(1) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    STS64((R(4)+0x28ull), R(6));
    R(9) = R(3);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x102316full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(1) = (uint32_t)((R(13)+0xfffffffffffffff4ull));
    STS64((R(4)+0x28ull), R(6));
    R(9) = R(3);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(1) = (uint32_t)((R(13)+0xfffffffffffffff5ull));
    STS64((R(4)+0x28ull), R(6));
    R(9) = R(3);
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x10231b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x10231d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(7);
    R(1) = (uint32_t)((R(13)+0x4ull));
    R(4) -= 8; STS64(R(4), 0x10231f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10231f2;
L_10231f2:
    { uint64_t a_ = LD32((R(7)+0x80ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = (uint32_t)(0xcull);
    if (CC_E(&F)) { goto L_1023221; }
    goto L_1023201;
L_1023201:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(13));
    R(9) = R(5);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1023221;
L_1023221:
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102324d; }
    goto L_102322a;
L_102322a:
    R(0) = (uint32_t)(0xdull);
    R(9) = R(5);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(14);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x102324dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_102324d;
L_102324d:
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102329f; }
    goto L_1023256;
L_1023256:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102329f; }
    goto L_102325b;
L_102325b:
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0xeull);
    R(4) -= 8; STS64(R(4), 0x102327dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x12ull);
    R(4) -= 8; STS64(R(4), 0x102329full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_102329f;
L_102329f:
    { uint64_t a_ = LD32((R(7)+0x80ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xeull);
    R(9) = R(5);
    R(8) = R(14);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = R(15);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    STS32((R(4)+0x28ull), 0xeull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x10232d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x84ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(0xfull);
    R(1) = (uint32_t)(0xdull);
    R(9) = R(5);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(8) = R(14);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    STS32((R(4)+0x28ull), 0xfull);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1023307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x1ull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x1ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102332dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x2ull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x2ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023353ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10233f1; }
    goto L_1023360;
L_1023360:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10233f1; }
    goto L_1023369;
L_1023369:
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x6ull);
    R(4) -= 8; STS64(R(4), 0x102338bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0xaull);
    R(4) -= 8; STS64(R(4), 0x10233adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0xfull);
    R(4) -= 8; STS64(R(4), 0x10233cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x13ull);
    R(4) -= 8; STS64(R(4), 0x10233f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10233f1;
L_10233f1:
    STS32((R(4)+0x30ull), 0xeull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x10ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0xfull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x11ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102343dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x1ull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x3ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023463ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x2ull);
    R(9) = R(5);
    STS32((R(4)+0x28ull), 0x4ull);
    R(8) = R(14);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023489ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6d9d0ull, 4);
    R(9) = (uint32_t)(0xeull);
    R(13) = LDS64((R(4)+0x940ull));
    R(2) = R(6);
    STS32((R(4)+0x30ull), 0xaull);
    R(8) = R(13);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(1) = R(7);
    STS32((R(4)+0x20ull), 0x10ull);
    R(4) -= 8; STS64(R(4), 0x10234c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0xaull);
    R(9) = (uint32_t)(0xfull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x11ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10234edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0xaull);
    R(9) = (uint32_t)(0x1ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x3ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0xaull);
    R(9) = (uint32_t)(0x2ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102354full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1019240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(6);
    R(2) = R(14);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102355dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10235fb; }
    goto L_102356a;
L_102356a:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10235fb; }
    goto L_1023573;
L_1023573:
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x7ull);
    R(4) -= 8; STS64(R(4), 0x1023595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0xbull);
    R(4) -= 8; STS64(R(4), 0x10235b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x10235d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x14ull);
    R(4) -= 8; STS64(R(4), 0x10235fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10235fb;
L_10235fb:
    R(2) = LD64((R(7)+0x30ull));
    R(0) = (R(7)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(12);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(5);
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x102361bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS32((R(4)+0x28ull), 0x1ull);
    R(8) = R(5);
    STS32((R(4)+0x20ull), 0x5ull);
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102363cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS32((R(4)+0x28ull), 0x2ull);
    R(8) = R(5);
    STS32((R(4)+0x20ull), 0x6ull);
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102365dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS32((R(4)+0x28ull), 0xeull);
    R(8) = R(5);
    STS32((R(4)+0x20ull), 0x12ull);
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102367eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS32((R(4)+0x28ull), 0xfull);
    R(8) = R(5);
    STS32((R(4)+0x20ull), 0x13ull);
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102369full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(5);
    STS32((R(4)+0x30ull), 0x12ull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10236baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(5);
    STS32((R(4)+0x30ull), 0x13ull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10236d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(5);
    STS32((R(4)+0x30ull), 0x5ull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10236f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(5);
    STS32((R(4)+0x30ull), 0x6ull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102370bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(5);
    STS32((R(4)+0x30ull), 0xbull);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(6));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023726ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1020f80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x5ull);
    R(9) = (uint32_t)(0x10ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x12ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x5ull);
    R(9) = (uint32_t)(0x11ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    STS32((R(4)+0x20ull), 0x13ull);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102377aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x5ull);
    R(9) = (uint32_t)(0x3ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x5ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10237a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x30ull), 0x5ull);
    R(9) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x28ull), x6_, 4);
    R(8) = R(13);
    R(2) = R(6);
    STS32((R(4)+0x20ull), 0x6ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10237ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102386c; }
    goto L_10237db;
L_10237db:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102386c; }
    goto L_10237e4;
L_10237e4:
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x1023806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1023828ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0x8ull);
    R(4) -= 8; STS64(R(4), 0x102384aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(3);
    STS64((R(4)+0x28ull), R(6));
    R(8) = R(15);
    R(2) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(1) = (uint32_t)(0xcull);
    R(4) -= 8; STS64(R(4), 0x102386cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_10224d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_102386c;
L_102386c:
    R(8) = R(14);
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x102387aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1019240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(7)+0x38ull));
    R(0) = (R(7)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(12);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1023897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(6);
    R(1) = R(7);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x10238a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(7)+0x13aull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10238d6; }
    goto L_10238ae;
L_10238ae:
    R(1) = LD64((R(7)+0x38ull));
    R(0) = (R(7)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(13));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(12);
    R(9) = R(6);
    R(2) = R(14);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x10238d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1022a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10238d6;
L_10238d6:
    R(8) = LD64((R(7)+0x30ull));
    R(0) = (R(7)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(12);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(6);
    R(8) = R(5);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x10238f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(5);
    R(1) = (R(4)+0x7e0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1019a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x150ull), x10_, 16);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(14)), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(14)+0x10ull), x0_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x910ull)));
    XST((R(14)+0x20ull), x0_, 16);
    R(1) = LD64((R(5)+0x8ull));
    x9_ = XLDS(0x1f6fb10ull, 16);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLDS(0x1f6f2e0ull, 16);
    R(2) = (R(0)+R(0)*2);
    x14_ = XLDS(0x1f6e920ull, 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLDS(0x1f6fb00ull, 16);
    x2_ = x9_;
    x13_ = XLD((R(14)+0x20ull), 16);
    x5_ = x14_;
    XSTS((R(4)+0x130ull), x8_, 16);
    x1_ = XLD((R(1)+R(2)*8+0x28ull), 16);
    x4_ = XLD((R(1)+R(2)*8+0x28ull), 16);
    x0_ = x1_;
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x140ull), x4_, 16);
    x_MULPS(&x0_, x3_);
    x_CMPPS(&x4_, x8_, 1);
    XSTS((R(4)+0x1b0ull), x4_, 16);
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x190ull), x3_, 16);
    XSTS((R(4)+0x1e0ull), x14_, 16);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XSTS((R(4)+0x160ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XSTS((R(4)+0x170ull), x2_, 16);
    x_ANDNPS(&x1_, x3_);
    XSTS((R(4)+0x180ull), x2_, 16);
    x_ANDPS(&x2_, x0_);
    x0_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    x_ORPS(&x1_, x2_);
    XSTS((R(4)+0x1f0ull), x0_, 16);
    x_ANDNPS(&x4_, x1_);
    XSTS((R(4)+0x1a0ull), x1_, 16);
    x_PXOR(&x5_, x0_);
    x_MULPS(&x13_, x4_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x4_ = x5_;
    XSTS((R(4)+0x1d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 245);
    x4_.q[1] = x5_.q[0];
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x3_, x5_, 175);
    x_MULPS(&x3_, XLD((R(14)+0x10ull), 16));
    XSTS((R(4)+0x210ull), x4_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x200ull), x0_, 16);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 210);
    x12_ = x14_;
    x_PSHUFD(&x2_, XLD((R(14)+0x10ull), 16), 136);
    x11_ = XLD((R(1)+R(2)*8+0x28ull), 16);
    x_ANDPS(&x11_, XLDS(0x1f6ffe0ull, 16));
    x_MULPS(&x2_, x5_);
    x_MULPS(&x5_, x1_);
    x1_ = XLD((R(1)+R(2)*8+0x28ull), 16);
    x_PSHUFD(&x0_, x2_, 30);
    XSTS((R(4)+0x230ull), x2_, 16);
    x_RCPPS(&x2_, x1_);
    XSTS((R(4)+0x240ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    XSTS((R(4)+0x2b0ull), x11_, 16);
    x_CMPPS(&x11_, x8_, 1);
    XSTS((R(4)+0x2a0ull), x8_, 16);
    XSTS((R(4)+0x250ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XSTS((R(4)+0x220ull), x3_, 16);
    XSTS((R(4)+0x320ull), x11_, 16);
    XSTS((R(4)+0x2c0ull), x10_, 16);
    XSTS((R(4)+0x260ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    XSTS((R(4)+0x330ull), x10_, 16);
    x10_ = XLDS(0x1f6e990ull, 16);
    x8_ = x10_;
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x3_ = x10_;
    XSTS((R(4)+0x300ull), x2_, 16);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x12_, x0_);
    XSTS((R(4)+0x280ull), x0_, 16);
    x0_ = x1_;
    XSTS((R(4)+0x270ull), x14_, 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x290ull), x12_, 16);
    XSTS((R(4)+0x360ull), x14_, 16);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x2_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x6_, x1_);
    x_MULPS(&x9_, x6_);
    x6_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    XSTS((R(4)+0x370ull), x6_, 16);
    x_PXOR(&x6_, x14_);
    x_PSHUFD(&x7_, x6_, 170);
    x_MULPS(&x7_, XLDS(0x1f6e9a0ull, 16));
    x0_ = x9_;
    x_CMPPS(&x0_, x9_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XSTS((R(4)+0x2d0ull), x9_, 16);
    x_ANDPS(&x0_, x9_);
    XSTS((R(4)+0x2e0ull), x9_, 16);
    x_ANDNPS(&x1_, x2_);
    XSTS((R(4)+0x2f0ull), x9_, 16);
    x9_ = XLD((R(14)), 16);
    x_ORPS(&x1_, x0_);
    x_SUBPS(&x9_, XLD((R(1)+R(2)*8+0x8ull), 16));
    x_ANDNPS(&x11_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x8_, x0_);
    XSTS((R(4)+0x310ull), x1_, 16);
    XSTS((R(4)+0x340ull), x1_, 16);
    x_PSHUFD(&x1_, x6_, 113);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x4_, x6_, 142);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_PSHUFD(&x5_, x6_, 170);
    XSTS((R(4)+0x350ull), x11_, 16);
    XSTS((R(4)+0x3a0ull), x3_, 16);
    x_PSHUFD(&x2_, x6_, 219);
    XSTS((R(4)+0x380ull), x7_, 16);
    XSTS((R(4)+0x390ull), x8_, 16);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x5_, x2_);
    x_SUBPS(&x8_, x7_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0x3b0ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_PSHUFD(&x0_, x6_, 0);
    XSTS((R(4)+0x770ull), x13_, 16);
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x2_, x0_);
    XSTS((R(4)+0x3c0ull), x1_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(4)+0x760ull), x12_, 16);
    x_MULPS(&x2_, x4_);
    XSTS((R(4)+0x3d0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)+0x3f0ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(4)+0x440ull), x0_, 16);
    x_ADDPS(&x8_, x9_);
    XSTS((R(4)+0x3e0ull), x2_, 16);
    XSTS((R(4)+0x400ull), x5_, 16);
    XSTS((R(4)+0x410ull), x8_, 16);
    x_ADDPS(&x8_, x5_);
    x_MULPS(&x11_, x8_);
    XSTS((R(4)+0x420ull), x8_, 16);
    XST((R(14)), x11_, 16);
    XST((R(14)+0x10ull), x12_, 16);
    XST((R(14)+0x20ull), x13_, 16);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 245);
    R(1) = LD64((R(15)+0x8ull));
    x4_ = XLD((R(14)+0x10ull), 16);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(14)), 16);
    XSTS((R(4)+0x430ull), x11_, 16);
    XSTS((R(4)+0x750ull), x11_, 16);
    x5_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    x2_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    x3_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    x_MULPS(&x13_, XLD((R(1)+R(2)*8+0x28ull), 16));
    x_MULPS(&x8_, XLD((R(1)+R(2)*8+0x28ull), 16));
    x5_.q[1] = x5_.q[0];
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+R(2)*8+0x18ull), 16), 175);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 136);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 210);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x0_, x2_, 30);
    XSTS((R(4)+0x450ull), x5_, 16);
    XSTS((R(4)+0x480ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 141);
    XSTS((R(4)+0x460ull), x4_, 16);
    XSTS((R(4)+0x470ull), x2_, 16);
    XSTS((R(4)+0x490ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    XSTS((R(4)+0x4a0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(4)+0x4b0ull), x0_, 16);
    x_PSHUFD(&x9_, x3_, 210);
    XSTS((R(4)+0x4c0ull), x9_, 16);
    x_PXOR(&x9_, x0_);
    x0_ = XLD((R(1)+R(2)*8+0x18ull), 16);
    x_PSHUFD(&x3_, x0_, 113);
    x_PSHUFD(&x6_, x0_, 142);
    x_PSHUFD(&x5_, x0_, 219);
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0x4d0ull), x9_, 16);
    x_PSHUFD(&x7_, XLD((R(1)+R(2)*8+0x18ull), 16), 85);
    R(3) = (R(14)+0x60ull);
    x4_ = XLDS(0x1f6e8c0ull, 16);
    x_PSHUFD(&x2_, XLD((R(1)+R(2)*8+0x18ull), 16), 0);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x7_, x10_);
    x_MULPS(&x2_, x10_);
    XSTS((R(4)+0x4e0ull), x1_, 16);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS(0x1f6e9a0ull, 16);
    XSTS((R(4)+0x4f0ull), x7_, 16);
    x_SUBPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+R(2)*8+0x18ull), 16), 170);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+R(2)*8+0x18ull), 16), 85);
    XSTS((R(4)+0x500ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x4_, x5_);
    XSTS((R(4)+0x7d0ull), x13_, 16);
    XSTS((R(4)+0x510ull), x4_, 16);
    x_SUBPS(&x4_, x2_);
    x2_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+R(2)*8+0x18ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x520ull), x2_, 16);
    XSTS((R(4)+0x530ull), x3_, 16);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x550ull), x1_, 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(1)+R(2)*8+0x8ull), 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x540ull), x3_, 16);
    x_ADDPS(&x7_, x8_);
    XSTS((R(4)+0x560ull), x1_, 16);
    XSTS((R(4)+0x570ull), x7_, 16);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x0_, x7_);
    XST((R(14)), x0_, 16);
    XST((R(14)+0x10ull), x9_, 16);
    x12_ = XLDS(0x1f6f970ull, 16);
    XST((R(14)+0x20ull), x12_, 16);
    x6_ = XLDS(0x1f6e920ull, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    x13_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x7b0ull), x0_, 16);
    goto L_1023f40;
L_1023f40:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = (R(4)+0x810ull);
    R(8) = R(15);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1023f56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1019d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x6_;
    XSTS((R(4)+0x620ull), x6_, 16);
    XSTS((R(4)+0x580ull), x12_, 16);
    XSTS((R(4)+0x590ull), x14_, 16);
    x0_ = XLD((R(0)), 16);
    XST((R(3)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x4_ = XLD((R(14)+0x10ull), 16);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 245);
    x_PSHUFD(&x2_, XLD((R(3)), 16), 210);
    x9_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    x_SUBPS(&x9_, XLD((R(14)), 16));
    XSTS((R(4)+0x5b0ull), x0_, 16);
    XSTS((R(4)+0x5a0ull), x4_, 16);
    x_PXOR(&x4_, x14_);
    x_MULPS(&x2_, x4_);
    x5_ = x4_;
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 136);
    XSTS((R(4)+0x5f0ull), x2_, 16);
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x3_, x4_, 175);
    x_MULPS(&x3_, XLD((R(3)), 16));
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x2_, x0_);
    XSTS((R(4)+0x5e0ull), x1_, 16);
    XSTS((R(4)+0x5c0ull), x5_, 16);
    x_PSHUFD(&x0_, x3_, 141);
    XSTS((R(4)+0x5d0ull), x3_, 16);
    XSTS((R(4)+0x650ull), x14_, 16);
    XSTS((R(4)+0x600ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x5_ = XLD((R(14)+0x10ull), 16);
    XSTS((R(4)+0x660ull), x5_, 16);
    x_PXOR(&x5_, x14_);
    x_PSHUFD(&x4_, x5_, 142);
    XSTS((R(4)+0x610ull), x2_, 16);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x6_, x5_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x2_, 210);
    x_PSHUFD(&x2_, x5_, 219);
    x_PXOR(&x10_, x0_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x1_, x2_);
    XSTS((R(4)+0x630ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 113);
    x_PSHUFD(&x2_, x5_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x7_, x5_, 170);
    x_MULPS(&x7_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x8_, x5_, 85);
    x_PSHUFD(&x3_, x5_, 0);
    x_MULPS(&x8_, x13_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x7_, x4_);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x3_, x0_);
    XSTS((R(4)+0x6c0ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x640ull), x10_, 16);
    XSTS((R(4)+0x670ull), x7_, 16);
    XSTS((R(4)+0x680ull), x8_, 16);
    XSTS((R(4)+0x690ull), x3_, 16);
    XSTS((R(4)+0x6a0ull), x6_, 16);
    XSTS((R(4)+0x6b0ull), x1_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x6_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x_SUBPS(&x8_, x7_);
    x_PSHUFD(&x0_, x9_, 85);
    XSTS((R(4)+0x790ull), x10_, 16);
    XSTS((R(4)+0x7a0ull), x12_, 16);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x0_ = x11_;
    XSTS((R(4)+0x6e0ull), x6_, 16);
    x_ADDPS(&x6_, x2_);
    XSTS((R(4)+0x6d0ull), x2_, 16);
    x2_ = x11_;
    x_ADDPS(&x8_, x9_);
    XSTS((R(4)+0x6f0ull), x6_, 16);
    XSTS((R(4)+0x700ull), x8_, 16);
    x_ADDPS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0xfffffffffffffff0ull), x8_, 16);
    XST((R(3)), x10_, 16);
    XST((R(3)+0x10ull), x12_, 16);
    x1_ = XLD((R(3)+0xfffffffffffffff0ull), 16);
    x_ANDPS(&x2_, XLD((R(3)+0xfffffffffffffff0ull), 16));
    x_DIVPS(&x1_, x15_);
    XSTS((R(4)+0x710ull), x8_, 16);
    x_ANDNPS(&x0_, x1_);
    XSTS((R(4)+0x780ull), x8_, 16);
    x_ORPS(&x2_, x0_);
    XST((R(3)+0xfffffffffffffff0ull), x2_, 16);
    { uint64_t a_ = R(3), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10241a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1023f40; }
    goto L_10241ac;
L_10241ac:
    x2_ = XLD((R(14)), 16);
    R(11) = (R(4)+0x8e0ull);
    x_DIVPS(&x2_, x15_);
    x1_ = x11_;
    x_ANDPS(&x1_, XLD((R(14)), 16));
    x_ANDNPS(&x11_, x2_);
    x_ORPS(&x1_, x11_);
    XST((R(14)), x1_, 16);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1024230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1024230:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x670ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(4)+0x6c0ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x6_ = XLD((R(1)+0x118ull), 4);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x50ull)));
    R(1) = R(6);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x10242c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_101a330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS(0x1f70450ull, 16);
    x2_ = XLD((R(6)), 16);
    x1_ = x11_;
    x_ANDPS(&x1_, XLD((R(6)), 16));
    x0_ = x11_;
    x_MULPS(&x2_, x6_);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x1_, x0_);
    XST((R(6)), x1_, 16);
    x0_ = XLDS(0x1f6fa00ull, 16);
    x5_ = XLD((R(14)+0x10ull), 16);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 245);
    x_PSHUFD(&x2_, XLD((R(6)+0x10ull), 16), 136);
    x_MULPS(&x2_, XLD((R(14)+0x10ull), 16));
    x_PSHUFD(&x3_, XLD((R(6)+0x10ull), 16), 210);
    x_MULPS(&x3_, XLD((R(14)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(14)+0x10ull), 16), 175);
    x_MULPS(&x4_, XLD((R(6)+0x10ull), 16));
    x13_ = XLDS(0x1f6e990ull, 16);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x7_, XLD((R(14)+0x10ull), 16), 85);
    x10_ = XLD((R(14)+0x20ull), 16);
    x8_ = XLD((R(14)+0x20ull), 16);
    x_MULPS(&x10_, XLD((R(6)+0x20ull), 16));
    x_MULPS(&x8_, XLD((R(6)), 16));
    x14_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x90ull), x3_, 16);
    x_PSHUFD(&x0_, x2_, 30);
    x_SUBPS(&x3_, x0_);
    x5_.q[1] = x5_.q[0];
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x0_, x4_, 141);
    x_MULPS(&x7_, x13_);
    XSTS((R(4)+0xa0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    XSTS((R(4)+0x60ull), x5_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    XSTS((R(4)+0x80ull), x2_, 16);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x_PSHUFD(&x9_, x3_, 210);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x_PXOR(&x9_, x0_);
    x0_ = XLD((R(14)+0x10ull), 16);
    x_PSHUFD(&x1_, x0_, 170);
    x_MULPS(&x1_, x12_);
    x_PSHUFD(&x3_, x0_, 113);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x7_, x3_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x1_, 16);
    x_SUBPS(&x7_, x1_);
    x_PSHUFD(&x0_, x8_, 170);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 0);
    R(10) = (R(6)+0x60ull);
    x2_ = x13_;
    x4_ = x14_;
    x_MULPS(&x2_, x1_);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(5) = R(12);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 170);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULPS(&x4_, x1_);
    if (CC_E(&F)) {
    R(5) = R(11);
    }
    R(11) = (uint32_t)((R(8)+0x64ull));
    { uint64_t a_ = R(5), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 85);
    x_MULPS(&x2_, x3_);
    x3_ = x12_;
    x_MULPS(&x4_, x5_);
    XSTS((R(4)+0x110ull), x2_, 16);
    XSTS((R(4)+0x120ull), x4_, 16);
    x_SUBPS(&x4_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x130ull), x2_, 16);
    XSTS((R(4)+0x140ull), x3_, 16);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x160ull), x1_, 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(14)), 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x150ull), x3_, 16);
    x_ADDPS(&x7_, x8_);
    XSTS((R(4)+0x170ull), x1_, 16);
    XSTS((R(4)+0x180ull), x7_, 16);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x0_, x7_);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x9_, 16);
    XST((R(6)+0x20ull), x10_, 16);
    x15_ = XLDS(0x1f6e920ull, 16);
    XSTS((R(4)+0x570ull), x0_, 16);
    goto L_1024500;
L_1024500:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = x11_;
    XST((R(10)+0xfffffffffffffff0ull), x0_, 16);
    x8_ = x15_;
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(10)), x1_, 16);
    x0_ = XLD((R(5)), 16);
    XST((R(10)+0x10ull), x0_, 16);
    x0_ = x11_;
    x_ANDPS(&x3_, XLD((R(10)+0xfffffffffffffff0ull), 16));
    x2_ = XLD((R(10)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(4)+0x200ull), x15_, 16);
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(10)+0xfffffffffffffff0ull), x3_, 16);
    x5_ = XLD((R(14)+0x10ull), 16);
    x_PSHUFD(&x1_, XLD((R(10)), 16), 245);
    x_PSHUFD(&x2_, XLD((R(10)), 16), 136);
    x_MULPS(&x2_, XLD((R(14)+0x10ull), 16));
    x_PSHUFD(&x3_, XLD((R(10)), 16), 210);
    x_MULPS(&x3_, XLD((R(14)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(14)+0x10ull), 16), 175);
    x_MULPS(&x4_, XLD((R(10)), 16));
    x_PSHUFD(&x6_, XLD((R(14)+0x10ull), 16), 85);
    x7_ = XLD((R(14)+0x20ull), 16);
    x_MULPS(&x7_, XLD((R(10)+0xfffffffffffffff0ull), 16));
    x9_ = XLD((R(10)+0x10ull), 16);
    x_MULPS(&x9_, XLD((R(14)+0x20ull), 16));
    XSTS((R(4)+0x1d0ull), x3_, 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 30);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x1c0ull), x2_, 16);
    x_PSHUFD(&x0_, x4_, 141);
    x5_.q[1] = x5_.q[0];
    x_MULPS(&x5_, x1_);
    XSTS((R(4)+0x1e0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x6_, x13_);
    x_PSHUFD(&x0_, x5_, 99);
    XSTS((R(4)+0x1a0ull), x5_, 16);
    XSTS((R(4)+0x1f0ull), x3_, 16);
    x_SUBPS(&x3_, x0_);
    XSTS((R(4)+0x1b0ull), x4_, 16);
    x_PSHUFD(&x0_, x3_, 210);
    x_PSHUFD(&x3_, XLD((R(14)+0x10ull), 16), 170);
    x_PXOR(&x8_, x0_);
    XSTS((R(4)+0x210ull), x0_, 16);
    x0_ = XLD((R(14)+0x10ull), 16);
    x_PSHUFD(&x2_, x0_, 113);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x5_, x0_, 142);
    x_PSHUFD(&x4_, x0_, 219);
    x_PSHUFD(&x1_, x0_, 170);
    x_MULPS(&x1_, x12_);
    x_MULPS(&x3_, x14_);
    XSTS((R(4)+0x240ull), x6_, 16);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(4)+0x230ull), x1_, 16);
    x_SUBPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x1_, x13_);
    XSTS((R(4)+0x260ull), x3_, 16);
    XSTS((R(4)+0x220ull), x8_, 16);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x2_, x12_);
    XSTS((R(4)+0x250ull), x1_, 16);
    x_SUBPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 85);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x280ull), x2_, 16);
    x_SUBPS(&x2_, x1_);
    XSTS((R(4)+0x270ull), x1_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x7_, 85);
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x7_, 0);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x290ull), x2_, 16);
    XSTS((R(4)+0x2a0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(4)+0x2b0ull), x0_, 16);
    XSTS((R(4)+0x2c0ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(10)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(10)), x8_, 16);
    XST((R(10)+0x10ull), x9_, 16);
    XSTS((R(4)+0x5a0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_102484d; }
    goto L_1024708;
L_1024708:
    x0_ = XLD((R(10)), 16);
    R(9) = (R(3)+0x50ull);
    { uint64_t a_ = R(9), b_ = LD64((R(3)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x7_ = x13_;
    x_PSHUFD(&x1_, XLD((R(10)), 16), 85);
    x2_ = x12_;
    R(1) = LD64((R(3)+0x30ull));
    x4_ = x14_;
    x_PSHUFD(&x3_, x0_, 113);
    { uint64_t a_ = R(1), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x6_, x0_, 142);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x5_, x0_, 219);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    x_MULPS(&x7_, x1_);
    R(0) = (uint32_t)(0x68ull);
    if (CC_E(&F)) {
    R(0) = R(11);
    }
    x_PSHUFD(&x1_, XLD((R(10)), 16), 0);
    { uint64_t a_ = R(1), b_ = LD64((R(1))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x0_, x0_, 170);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3))));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x7_, x3_);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(2)*8+0x4ull)));
    R(1) = LD64((R(9)));
    x_MULPS(&x2_, x6_);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x2e0ull), x7_, 16);
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_SUBPS(&x7_, x2_);
    XSTS((R(4)+0x2d0ull), x2_, 16);
    x2_ = x13_;
    x8_ = XLD((R(0)+R(1)+0x50ull), 4);
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(10)), 16), 170);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(10)), 16), 85);
    x_MULPS(&x2_, x3_);
    x3_ = x12_;
    x_MULPS(&x8_, x9_);
    x_MULPS(&x4_, x5_);
    XSTS((R(4)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(4)+0x300ull), x4_, 16);
    x_SUBPS(&x4_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(10)), 16), 0);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x310ull), x2_, 16);
    XSTS((R(4)+0x320ull), x3_, 16);
    x_SUBPS(&x3_, x2_);
    XSTS((R(4)+0x340ull), x1_, 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x330ull), x3_, 16);
    x_ADDPS(&x0_, x8_);
    XSTS((R(4)+0x350ull), x1_, 16);
    XSTS((R(4)+0x360ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x0_, XLD((R(10)+0xfffffffffffffff0ull), 16));
    XST((R(10)+0xfffffffffffffff0ull), x0_, 16);
    goto L_102484d;
L_102484d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x102485aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1024500; }
    goto L_1024860;
L_1024860:
    R(2) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    R(7) = LDS64((R(4)+0x6c8ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(15);
    R(2) = R(7);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1024885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102ae60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(LDS8((R(4)+0x6d8ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102489e; }
    goto L_1024893;
L_1024893:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x102489eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_102489e;
L_102489e:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x10248acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(5) = LDS64((R(4)+0x6d0ull));
    { uint64_t a_ = LD8((R(3)+0x13aull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10248e5; }
    goto L_10248bd;
L_10248bd:
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(5));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(15);
    R(9) = R(7);
    R(2) = R(6);
    if (CC_NE(&F)) {
    R(8) = R(0);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x10248e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1022a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10248e5;
L_10248e5:
    R(2) = LD64((R(3)+0x30ull));
    R(0) = (R(3)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(5);
    R(2) = R(7);
    if (CC_NE(&F)) {
    R(1) = R(0);
    }
    R(4) -= 8; STS64(R(4), 0x1024905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102b230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(5);
    R(1) = (R(4)+0x510ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1024918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1019a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS(0x1f6e920ull, 16);
    R(1) = (R(13)*2);
    x10_ = XLDS((R(4)+0x520ull), 16);
    R(0) = (R(5)+0x8ull);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x5_ = x6_;
    x11_ = XLDS(0x1f6f970ull, 16);
    x_PXOR(&x5_, x10_);
    x4_ = x5_;
    XSTS((R(4)+0x3a0ull), x0_, 16);
    x_PSHUFD(&x0_, x5_, 175);
    x2_ = x5_;
    x4_.q[1] = x5_.q[0];
    x9_ = x6_;
    { uint64_t a_ = R(1), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x380ull), x6_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(4)+0x410ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x440ull), x6_, 16);
    XSTS((R(4)+0x390ull), x10_, 16);
    XSTS((R(4)+0x450ull), x10_, 16);
    x_PXOR(&x10_, x6_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 245);
    x6_ = x12_;
    x3_ = XLD((R(0)+0x10ull), 16);
    x8_ = XLD((R(0)), 16);
    x_SUBPS(&x8_, XLDS((R(4)+0x510ull), 16));
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 136);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 210);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x0_, x2_, 30);
    XSTS((R(4)+0x3c0ull), x3_, 16);
    x_PSHUFD(&x1_, x10_, 113);
    XSTS((R(4)+0x3e0ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_PSHUFD(&x7_, x10_, 85);
    x_PSHUFD(&x3_, x10_, 0);
    x_MULPS(&x7_, x13_);
    XSTS((R(4)+0x3f0ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_MULPS(&x3_, x13_);
    XSTS((R(4)+0x3b0ull), x4_, 16);
    XSTS((R(4)+0x400ull), x5_, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x4_, x10_, 142);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x9_, x0_);
    XSTS((R(4)+0x420ull), x0_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x6_, x0_);
    XSTS((R(4)+0x3d0ull), x2_, 16);
    XSTS((R(4)+0x370ull), x11_, 16);
    XSTS((R(4)+0x430ull), x9_, 16);
    x_MULPS(&x6_, x4_);
    x_PSHUFD(&x2_, x10_, 219);
    XSTS((R(4)+0x470ull), x7_, 16);
    XSTS((R(4)+0x480ull), x3_, 16);
    XSTS((R(4)+0x460ull), x6_, 16);
    x_PSHUFD(&x5_, x10_, 170);
    x_MULPS(&x5_, x14_);
    x_SUBPS(&x7_, x6_);
    R(8) = (R(1)+R(5));
    x_PSHUFD(&x0_, x10_, 0);
    R(0) = (R(7)+0x8ull);
    x_MULPS(&x12_, x0_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x12_, x4_);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(4)+0x490ull), x5_, 16);
    x_SUBPS(&x5_, x3_);
    x_MULPS(&x1_, x14_);
    XSTS((R(4)+0x4b0ull), x12_, 16);
    XSTS((R(4)+0x550ull), x9_, 16);
    XSTS((R(4)+0x560ull), x11_, 16);
    x_MULPS(&x1_, x2_);
    XSTS((R(4)+0x4a0ull), x1_, 16);
    x_SUBPS(&x12_, x1_);
    x_MULPS(&x12_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x7_, x0_);
    XSTS((R(4)+0x4c0ull), x12_, 16);
    XSTS((R(4)+0x4d0ull), x5_, 16);
    x_ADDPS(&x5_, x12_);
    x_ADDPS(&x7_, x8_);
    XSTS((R(4)+0x4e0ull), x5_, 16);
    XSTS((R(4)+0x4f0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XST((R(0)), x7_, 16);
    XST((R(0)+0x10ull), x9_, 16);
    XST((R(0)+0x20ull), x11_, 16);
    R(2) = LD64((R(5)+0x8ull));
    R(0) = LD64((R(7)+0x8ull));
    XSTS((R(4)+0x500ull), x7_, 16);
    XSTS((R(4)+0x540ull), x7_, 16);
    x0_ = XLD((R(8)+R(2)+0x28ull), 16);
    XST((R(1)+R(0)+0x28ull), x0_, 16);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1024be1; }
    goto L_1024b84;
L_1024b84:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = R(12);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1024b92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_101a330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1024ba2; }
    goto L_1024b97;
L_1024b97:
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1024ba2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1024ba2;
L_1024ba2:
    R(8) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1024bb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(3)+0x13aull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1024be1; }
    goto L_1024bb9;
L_1024bb9:
    R(1) = LD64((R(3)+0x38ull));
    R(0) = (R(3)+0x38ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(5));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = R(7);
    R(2) = R(6);
    R(1) = R(3);
    if (CC_NE(&F)) {
    R(15) = R(0);
    }
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0x1024be1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1022a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1024be1;
L_1024be1:
    x0_ = XLD((R(6)), 16);
    R(11) = (R(4)+0x670ull);
    R(0) = LD64((R(7)+0x8ull));
    XST((R(7)+R(0)+0x8ull), x0_, 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    XST((R(7)+R(0)+0x18ull), x1_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XST((R(7)+R(0)+0x28ull), x0_, 16);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1024c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1024c60:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)), 16);
    x_XORPS(&x0_, x0_);
    R(0) = LDS64((R(4)+0xd8ull));
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(8)), 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = x0_;
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xd0ull));
    x2_ = x14_;
    x_SUBPS(&x14_, XLD((R(2)), 16));
    x_SUBPS(&x2_, x12_);
    x_PSHUFD(&x6_, x5_, 142);
    x_PSHUFD(&x8_, x5_, 170);
    x_MULPS(&x8_, XLDS(0x1f6e8c0ull, 16));
    x11_ = XLD((R(0)), 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x1_, x15_);
    x_MULPS(&x2_, x2_);
    x0_ = x15_;
    x_PSHUFD(&x3_, x5_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x4_ = x15_;
    x_PSHUFD(&x9_, x5_, 170);
    x_ANDNPS(&x4_, x14_);
    x_MULPS(&x9_, XLDS(0x1f6e9a0ull, 16));
    x_ANDNPS(&x0_, x2_);
    x_ORPS(&x0_, x1_);
    x_PSHUFD(&x2_, x5_, 219);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x8_, x2_);
    x_PSHUFD(&x10_, x5_, 85);
    x_MULPS(&x10_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x9_, x6_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 113);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x11_, x1_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x5_, 85);
    x_SUBPS(&x10_, x9_);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x8_, x3_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x5_, 0);
    x5_ = x15_;
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x8_, x2_);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x15_);
    x_ADDPS(&x10_, x11_);
    x_ADDPS(&x10_, x8_);
    x_SUBPS(&x12_, x10_);
    x_SUBPS(&x12_, XLD((R(2)), 16));
    x_ANDNPS(&x5_, x12_);
    x_ORPS(&x5_, x0_);
    x_PSHUFD(&x0_, x13_, 0);
    x_ANDPS(&x0_, x15_);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    x8_ = XLDS(0x1f6fb80ull, 16);
    R(11) = (R(11));
    R(0) = LDS64((R(4)+0xe0ull));
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x0_, x1_);
    x_PSHUFD(&x3_, x0_, 210);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 57);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x7_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_ADDPS(&x7_, x0_);
    x_ANDPS(&x7_, x15_);
    x_ANDNPS(&x15_, x3_);
    x_ORPS(&x7_, x15_);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = R(1);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x2_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x3_ = x2_;
    x1_ = x2_;
    x_MULPS(&x1_, x0_);
    x_MULSS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKHPS(&x1_, x2_);
    x_SHUFPS(&x3_, x1_, 204);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x8_, x1_);
    x_MULPS(&x3_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)), x3_, 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1024f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1024f40:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff2b8ull);
    { uint64_t a_ = R(4), b_ = 0xe10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xa8ull)));
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, XLD((R(2)+0x40ull), 16));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xacull)));
    R(14) = R(1);
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x7cull)));
    R(15) = R(8);
    R(8) = (uint32_t)(LD32((R(1)+0x70ull)));
    R(6) = R(9);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(7));
    x1_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_MINPS(&x1_, x0_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(3));
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(0) = (uint32_t)(LD32((R(1)+0x50ull)));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x74ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x6cull)));
    ST32((R(5)+0xd50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x78ull)));
    x_PSHUFD(&x0_, x1_, 255);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x2_, x1_, 0);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(14)+0x30ull);
    x_PSHUFD(&x3_, x1_, 85);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x_PSHUFD(&x14_, x1_, 170);
    x1_ = XLD((R(2)+0x30ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    x_CMPPS(&x0_, x2_, 1);
    if (CC_NE(&F)) {
    R(12) = R(0);
    }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025624; }
    goto L_102506a;
L_102506a:
    R(1) = LD64((R(9)+0x8ull));
    R(0) = (R(9)+0x8ull);
    R(2) = (R(13)*2);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    x13_ = XLD((R(1)+R(0)), 16);
    R(0) = (R(9)+0x8ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = (R(1)+0x10ull);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x10250aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10251c6; }
    goto L_10250b3;
L_10250b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10251c6; }
    goto L_10250bc;
L_10250bc:
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = (R(7)+R(7)*2);
    R(0) = LD64((R(14)+0x38ull));
    x10_ = XLDS(0x1f6f6c0ull, 16);
    R(8) = (R(14)+R(0));
    x9_ = XLDS(0x1f6e9a0ull, 16);
    x13_ = XLDS(0x1f6e990ull, 16);
    R(9) = (R(0)+R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)+R(8)+0x40ull), 16);
    x_ADDPS(&x0_, XLD((R(0)+R(9)+0x40ull), 16));
    R(0) = LD64((R(6)+0x8ull));
    x_PSHUFD(&x4_, XLD((R(1)+R(0)+0x10ull), 16), 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x2_, XLD((R(1)+R(0)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x8_, XLD((R(1)+R(0)+0x10ull), 16), 170);
    x_MULPS(&x8_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x10_, x0_);
    x0_ = XLD((R(1)+R(0)+0x10ull), 16);
    x_PSHUFD(&x1_, x0_, 113);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x10_, XLD((R(1)+R(0)+0x20ull), 16));
    x_PSHUFD(&x3_, x0_, 219);
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x10ull), 16), 85);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x13_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+R(0)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_SUBPS(&x8_, x4_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x9_, x6_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x13_, x9_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x13_, x0_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x13_, x10_);
    x_ADDPS(&x13_, x8_);
    x_ADDPS(&x13_, XLD((R(1)+R(0)), 16));
    goto L_10251c6;
L_10251c6:
    x4_ = XLD((R(5)), 16);
    x_XORPS(&x0_, x0_);
    x11_ = XLDS(0x1f70450ull, 16);
    x9_ = x0_;
    x10_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x11_;
    x8_ = XLDS(0x1f704e0ull, 16);
    x_SUBPS(&x10_, x13_);
    x_PSHUFD(&x1_, x0_, 0);
    x_ANDPS(&x1_, x11_);
    x_PSHUFD(&x5_, x4_, 142);
    x_PSHUFD(&x6_, x4_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e8c0ull, 16));
    x0_ = x10_;
    x_PSHUFD(&x3_, x4_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x0_, x10_);
    x_PSHUFD(&x7_, x4_, 170);
    x_MULPS(&x7_, XLDS(0x1f6e9a0ull, 16));
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x7_, x5_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, x4_, 219);
    x_MULPS(&x6_, x2_);
    x_SQRTPS(&x1_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x1_);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e990ull, 16));
    x_ANDNPS(&x8_, x0_);
    x_PSHUFD(&x0_, x4_, 113);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x8_, 170);
    x_SUBPS(&x6_, x3_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x4_, x9_, 0);
    x_ANDPS(&x4_, x11_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x5_, x9_, 0);
    x_ANDPS(&x5_, x11_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x1_, x7_);
    x7_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x1_, x8_);
    x_ADDPS(&x1_, x6_);
    x6_ = x7_;
    x_SUBPS(&x6_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ANDNPS(&x0_, x1_);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULPS(&x6_, XLDS(0x1f6fe00ull, 16));
    x_ORPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x10_);
    x_ORPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_MULPS(&x6_, XLDS(0x1f6f490ull, 16));
    x_PSHUFD(&x1_, x4_, 210);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x0_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x3_, x0_, 210);
    x_MULSS(&x6_, XLDS(0x1f6da9cull, 4));
    x10_ = XLDS(0x1f6f820ull, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x0_, x2_);
    x_SQRTPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x2_, x4_, 78);
    x_ADDPS(&x2_, x4_);
    x4_ = XLDS(0x1f6fb80ull, 16);
    x8_ = x4_;
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x2_, x11_);
    x_ANDNPS(&x11_, x3_);
    x3_ = XLDS(0x1f6f590ull, 16);
    x_ORPS(&x2_, x11_);
    x11_ = XLDS(0x1f6ff80ull, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    x_MINPS(&x1_, x11_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x8_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x8_, x2_);
    x2_ = x6_;
    x6_ = XLDS(0x1f702d0ull, 16);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLDS(0x1f6f530ull, 16));
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x6_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x2_);
    x2_ = x4_;
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x6_, x3_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    x_MINPS(&x1_, x11_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x5_ = XLDS(0x1f70010ull, 16);
    x0_ = x9_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x8_);
    x_XORPS(&x5_, x2_);
    x0_ = x2_;
    x_CMPPS(&x0_, x15_, 1);
    x_PSHUFD(&x1_, x0_, 255);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x5_, x1_);
    x0_ = x5_;
    x_CMPPS(&x0_, x6_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSRLDQ(&x0_, x0_, 12);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102556d; }
    goto L_10254d1;
L_10254d1:
    x1_ = x7_;
    x0_ = x7_;
    x_SUBPS(&x1_, x8_);
    x_SUBPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x8_);
    x_DIVPS(&x0_, x1_);
    x_SUBPS(&x7_, x0_);
    x0_ = XLDS(0x1f6f840ull, 16);
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x3_, x7_, 255);
    x_PSHUFD(&x1_, x0_, 57);
    x8_ = x3_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x8_, x3_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x8_, x3_);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, x0_);
    x_PXOR(&x1_, XLDS(0x1f6f840ull, 16));
    x_SUBPS(&x1_, x5_);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x8_, x5_);
    x1_ = x8_;
    x_MULPS(&x1_, x8_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x0_, x10_);
    x_MINPS(&x0_, x11_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x9_);
    x_MULPS(&x8_, x4_);
    goto L_102556d;
L_102556d:
    R(8) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_PSHUFD(&x2_, x8_, 219);
    x_PSHUFD(&x4_, x8_, 142);
    x_PSHUFD(&x0_, x8_, 113);
    x_PSHUFD(&x5_, x8_, 170);
    x_MULPS(&x5_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_MULPS(&x5_, x2_);
    x_PSHUFD(&x3_, x8_, 0);
    x_MULPS(&x3_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x8_, 0);
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x6_, x8_, 170);
    x_MULPS(&x6_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x5_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_MULPS(&x6_, x4_);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x2_, x1_);
    x_PSHUFD(&x7_, x8_, 85);
    x_MULPS(&x7_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x2_, x0_);
    x_SUBPS(&x7_, x6_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x7_, x4_);
    x_ADDPS(&x7_, x5_);
    x_ADDPS(&x7_, x13_);
    x_XORPS(&x13_, x13_);
    XSTS((R(4)+0x70ull), x7_, 16);
    goto L_1025624;
L_1025624:
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, x3_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025af2; }
    goto L_102563c;
L_102563c:
    R(0) = (uint32_t)((R(8)+0x1ull));
    x1_ = x3_;
    x_MULPS(&x1_, XLDS(0x1f6f6c0ull, 16));
    R(2) = (R(13)*2);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (R(2)+R(6));
    x_PSHUFD(&x2_, x2_, 0);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDPS(&x2_, x1_);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x0_, x2_);
    XST((R(5)+0x10ull), x0_, 16);
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    R(1) = (R(6)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x40ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    R(2) = R(14);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x10256b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xd50ull)));
    R(2) = (R(6)+0x8ull);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = (R(5)+0x30ull);
    XST((R(5)+0x20ull), x8_, 16);
    R(8) = (R(5)+0x40ull);
    R(1) = (R(5)+0x50ull);
    R(3) = (R(0)+R(0)*2);
    R(0) = (R(5)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1025709ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(3)+R(6));
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x4_;
    x10_ = XLDS(0x1f6f820ull, 16);
    x1_ = x4_;
    x11_ = XLDS(0x1f6ff80ull, 16);
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 245);
    x2_ = XLD((R(1)+R(0)+0x18ull), 16);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x5_, x4_, 210);
    x_PXOR(&x5_, XLDS(0x1f6e920ull, 16));
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x2_, x3_);
    x6_ = XLDS(0x1f6fb80ull, 16);
    R(1) = (R(3)+R(6));
    x7_ = XLDS(0x1f6f6c0ull, 16);
    x1_ = x6_;
    x_MULPS(&x2_, x10_);
    x0_ = x7_;
    R(8) = R(15);
    R(2) = R(6);
    x_MINPS(&x2_, x11_);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x5_);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    R(1) = R(12);
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x10257e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025aee; }
    goto L_10257f7;
L_10257f7:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x7_);
    R(8) = R(6);
    R(2) = R(15);
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(12);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    x_PSHUFD(&x3_, x3_, 0);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x1_ = x3_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x_ANDNPS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_ANDPS(&x1_, x0_);
    x_ORPS(&x1_, x3_);
    XST((R(5)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1025842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = R(14);
    x0_ = XLD((R(1)+R(0)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x90ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1025872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0x70ull), x8_, 16);
    STS64((R(4)+0x30ull), R(0));
    R(3) = (R(3)+R(3)*2);
    R(0) = (R(4)+0x70ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(6)+0x8ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(5)+0x70ull);
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (R(5)+0x80ull);
    R(8) = (R(5)+0x90ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x10258c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xa0ull), 16);
    R(1) = (R(6)+R(3));
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x4_;
    x3_.q[1] = x4_.q[0];
    x1_ = x4_;
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, XLD((R(1)+R(0)+0x18ull), 16));
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x3_, x4_, 210);
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x0_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x10_);
    x_MINPS(&x1_, x11_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    R(1) = (R(6)+R(3));
    R(3) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x2_ = x6_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = R(15);
    R(2) = R(6);
    x_SUBPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    XST((R(1)+R(0)+0x18ull), x2_, 16);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1025983ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x68ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025aee; }
    goto L_102598e;
L_102598e:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x10259a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(5)+0xffffffffffffffa0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (R(2)+R(6));
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    R(1) = (R(2)+0x18ull);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0xd0ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    R(2) = R(14);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x10259dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x68ull)));
    R(2) = (R(6)+0x8ull);
    XST((R(5)+0xb0ull), x8_, 16);
    R(9) = (R(5)+0xc0ull);
    R(8) = (R(5)+0xd0ull);
    R(1) = (R(5)+0xe0ull);
    R(3) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xffffffffffffffc0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1025a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(1) = (R(6)+R(3));
    R(0) = LD64((R(6)+0x8ull));
    x4_ = x1_;
    x4_.q[1] = x1_.q[0];
    R(8) = R(15);
    x_PSHUFD(&x3_, x1_, 175);
    R(2) = R(6);
    x_MULPS(&x3_, XLD((R(1)+R(0)+0x18ull), 16));
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 245);
    x_PSHUFD(&x2_, XLD((R(1)+R(0)+0x18ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 136);
    R(1) = (R(6)+R(3));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 141);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x2_, x0_);
    x_PSHUFD(&x3_, x2_, 210);
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x2_, x0_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x_RSQRTPS(&x1_, x2_);
    x_MULPS(&x1_, x10_);
    x_MINPS(&x1_, x11_);
    x0_ = x1_;
    x_MULPS(&x7_, x1_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x3_);
    XST((R(1)+R(0)+0x18ull), x6_, 16);
    R(1) = R(12);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1025aeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1025aee;
L_1025aee:
    R(3) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1025af2;
L_1025af2:
    x_CMPPS(&x15_, x14_, 1);
    { XMM t_ = x15_; x_PSRLD(&t_, immx(31)); x15_ = t_; }
    R(0) = (uint32_t)((uint32_t)x15_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10260be; }
    goto L_1025b0a;
L_1025b0a:
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1025b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025dd8; }
    goto L_1025b30;
L_1025b30:
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (R(13)*2);
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST64((R(5)+0xffffffffffffffa0ull), R(2));
    R(1) = (R(2)+R(6));
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    R(1) = (R(6)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    R(2) = R(14);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0x110ull);
    R(4) -= 8; STS64(R(4), 0x1025b78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025c91; }
    goto L_1025b81;
L_1025b81:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025c91; }
    goto L_1025b8a;
L_1025b8a:
    R(0) = LD64((R(14)+0x38ull));
    R(2) = (R(7)+R(7)*2);
    x8_ = XLDS(0x1f6e8c0ull, 16);
    R(8) = (R(14)+R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (R(14)+R(0));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x11_ = XLD((R(2)+R(8)+0x40ull), 16);
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x11_, XLD((R(0)+R(9)+0x40ull), 16));
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x11_, XLDS(0x1f6f6c0ull, 16));
    x0_ = XLD((R(0)+0x10ull), 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 0);
    x_MULPS(&x11_, XLD((R(0)+0x20ull), 16));
    x_MULPS(&x2_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x1_, x0_, 113);
    x_PSHUFD(&x6_, x0_, 142);
    x_PSHUFD(&x3_, x0_, 219);
    x_PSHUFD(&x10_, x0_, 85);
    x_MULPS(&x10_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x4_, x0_, 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x10_, x1_);
    x_PSHUFD(&x9_, x0_, 170);
    x_MULPS(&x9_, XLDS(0x1f6e9a0ull, 16));
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x11_, 170);
    x_MULPS(&x8_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x9_, x6_);
    x_SUBPS(&x8_, x4_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x10_, x9_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x11_, 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x8_, x2_);
    x_ADDPS(&x10_, x11_);
    x_ADDPS(&x10_, x8_);
    x_ADDPS(&x10_, XLD((R(0)), 16));
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    goto L_1025c91;
L_1025c91:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    R(3) = (R(6)+0x8ull);
    x0_ = x14_;
    R(9) = (R(5)+0x110ull);
    x_MULPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(5)+0x120ull);
    R(7) = (R(0)+R(0)*2);
    R(0) = (R(5)+0xf0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(5)+0xf0ull), x0_, 16);
    R(0) = (R(4)+0x70ull);
    x0_ = XLDS(0x1f6e4f0ull, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x100ull);
    XST((R(5)+0x100ull), x0_, 16);
    R(2) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1025d05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (R(6)+R(7));
    x4_ = XLD((R(5)+0x120ull), 16);
    R(8) = R(15);
    x3_ = x4_;
    x_PSHUFD(&x0_, x4_, 175);
    x3_.q[1] = x4_.q[0];
    R(2) = R(6);
    x_PSHUFD(&x1_, XLD((R(3)+R(0)+0x10ull), 16), 245);
    x2_ = XLD((R(3)+R(0)+0x10ull), 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 136);
    x_MULPS(&x3_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x3_, x4_, 210);
    x_PXOR(&x3_, XLDS(0x1f6e920ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x0_, x1_);
    x_MULPS(&x2_, x0_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x1_);
    XST((R(1)+R(0)+0x18ull), x3_, 16);
    R(1) = R(12);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1025dd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1025dd8;
L_1025dd8:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    R(0) = (R(13)*2);
    x15_ = XLDS(0x1f6e4f0ull, 16);
    R(3) = (R(6)+0x8ull);
    x11_ = XLDS(0x1f6e920ull, 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x13_ = XLDS(0x1f6fb80ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x60ull), R(0));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_MULPS(&x14_, x14_);
    STS64((R(4)+0x58ull), 0x3ull);
    goto L_1025e20;
L_1025e20:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (R(5)+0x150ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = R(14);
    x0_ = XLD((R(3)+R(0)), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1025e49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x6cull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025f6e; }
    goto L_1025e5b;
L_1025e5b:
    { uint64_t a_ = R(7), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1025f6e; }
    goto L_1025e65;
L_1025e65:
    R(0) = LD64((R(14)+0x38ull));
    R(1) = (R(1)+R(1)*2);
    x9_ = XLDS(0x1f6e9a0ull, 16);
    R(2) = (R(14)+R(0));
    x6_ = XLDS(0x1f6e8c0ull, 16);
    x7_ = x9_;
    x10_ = XLDS(0x1f6f6c0ull, 16);
    x8_ = XLDS(0x1f6e990ull, 16);
    R(8) = (R(0)+R(14));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(2)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(1)+R(2)+0x40ull), 16);
    x_ADDPS(&x0_, XLD((R(0)+R(8)+0x40ull), 16));
    R(0) = LD64((R(6)+0x8ull));
    x_PSHUFD(&x4_, XLD((R(3)+R(0)+0x10ull), 16), 0);
    x_MULPS(&x4_, XLDS(0x1f6e990ull, 16));
    x_MULPS(&x10_, x0_);
    x0_ = XLD((R(3)+R(0)+0x10ull), 16);
    x_PSHUFD(&x1_, x0_, 113);
    x_PSHUFD(&x5_, x0_, 142);
    x_MULPS(&x10_, XLD((R(3)+R(0)+0x20ull), 16));
    x_PSHUFD(&x3_, x0_, 219);
    x_PSHUFD(&x0_, x0_, 170);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 85);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 170);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x8_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 0);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x9_, x5_);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x9_, x6_);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x9_, x0_);
    x_PSHUFD(&x0_, x10_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x10_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x1_, x9_);
    x_ADDPS(&x8_, x10_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, XLD((R(3)+R(0)), 16));
    XST((R(5)+0xfffffffffffffff0ull), x8_, 16);
    goto L_1025f6e;
L_1025f6e:
    R(2) = LDS64((R(4)+0x60ull));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x150ull);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(5)+0x130ull), x14_, 16);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x140ull), x15_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(5)+0x140ull);
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(5)+0x160ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1025fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x160ull), 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x4_;
    R(1) = LDS64((R(4)+0x60ull));
    x1_ = x4_;
    x3_.q[1] = x4_.q[0];
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_PSHUFD(&x2_, x4_, 175);
    R(8) = R(15);
    R(2) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    x_MULPS(&x2_, XLD((R(1)+R(0)+0x18ull), 16));
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 245);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(1)+R(0)+0x18ull), 16), 210);
    R(1) = R(12);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = x13_;
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x4_ = x11_;
    x_PXOR(&x4_, x0_);
    x3_ = x4_;
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_RSQRTPS(&x2_, x3_);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XST((R(3)+R(0)+0x10ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1026090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x10260a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x58ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x10260acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1025e20; }
    goto L_10260b2;
L_10260b2:
    R(7) = (uint32_t)(LDS32((R(4)+0x6cull)));
    x_XORPS(&x12_, x12_);
    x_XORPS(&x13_, x13_);
    goto L_10260be;
L_10260be:
    x_CMPPS(&x13_, XLD((R(5)+0xffffffffffffffd0ull), 16), 1);
    x15_ = XLDS((R(4)+0xd70ull), 16);
    x14_ = XLDS((R(4)+0xd80ull), 16);
    x11_ = XLDS((R(4)+0xdb0ull), 16);
    { XMM t_ = x13_; x_PSRLD(&t_, immx(31)); x13_ = t_; }
    R(0) = (uint32_t)((uint32_t)x13_.q[0]);
    x13_ = XLDS((R(4)+0xd90ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026405; }
    goto L_10260fb;
L_10260fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102627e; }
    goto L_1026104;
L_1026104:
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x102611full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(LDS32((R(4)+0x6cull)));
    R(3) = (R(6)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0x180ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(2) = R(14);
    R(7) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(3)+R(0)), 16);
    XST((R(5)+0x190ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1026162ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e440ull, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x180ull);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x170ull), x0_, 16);
    R(2) = LD64((R(6)+0x8ull));
    R(8) = (R(5)+0x190ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x1a0ull);
    R(0) = (R(5)+0x170ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x10261b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x1a0ull), 16);
    R(1) = (R(7)+R(6));
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x4_;
    x5_ = XLDS(0x1f6e920ull, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, XLD((R(3)+R(0)+0x10ull), 16));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    x_PSHUFD(&x1_, XLD((R(3)+R(0)+0x10ull), 16), 245);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 136);
    x_MULPS(&x3_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x5_, x0_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x5_);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    R(8) = R(15);
    R(2) = R(6);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x102627eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_102627e;
L_102627e:
    R(7) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026405; }
    goto L_102628c;
L_102628c:
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x10262a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x8ull));
    R(3) = (R(7)+R(7)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(14);
    R(1) = (R(3)+R(6));
    x0_ = XLD((R(1)+R(0)+0x8ull), 16);
    R(1) = (R(6)+0x8ull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)+0x1d0ull), x0_, 16);
    R(9) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0x1c0ull);
    R(4) -= 8; STS64(R(4), 0x10262e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e440ull, 16);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x1c0ull);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x1b0ull), x0_, 16);
    R(2) = LD64((R(6)+0x8ull));
    R(8) = (R(5)+0x1d0ull);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0x1e0ull);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(5)+0x1b0ull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x102633cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1024c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x1e0ull), 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(6)+0x8ull));
    x3_ = x4_;
    x5_ = XLDS(0x1f6e920ull, 16);
    x3_.q[1] = x4_.q[0];
    x_PSHUFD(&x2_, x4_, 175);
    x_MULPS(&x2_, XLD((R(3)+R(0)+0x10ull), 16));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    x_PSHUFD(&x1_, XLD((R(3)+R(0)+0x10ull), 16), 245);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 136);
    x_MULPS(&x3_, x1_);
    x1_ = x4_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, XLD((R(3)+R(0)+0x10ull), 16), 210);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x5_, x0_);
    x3_ = x5_;
    x_MULPS(&x3_, x5_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    XST((R(3)+R(0)+0x10ull), x5_, 16);
    R(8) = R(15);
    R(2) = R(6);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1026405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1027680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1026405;
L_1026405:
    R(13) = LD64((R(5)+0xd58ull));
    R(7) = 0x1ed5658ull;
    x8_ = XLD((R(14)+0x130ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x9_ = XLD((R(14)+0x12cull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x7_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = R(13), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    x10_ = XLDS(0x1f6d9acull, 4);
    STS64((R(4)+0x58ull), R(0));
    goto L_1026450;
L_1026450:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    x1_ = XLD((R(13)+0xffffffffffffffe0ull), 4);
    rt_ucomi(&F, x1_.f[0], (x12_).f[0]);
    R(1) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7))));
    ST32((R(5)+0xd50ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x4ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    if (CC_BE(&F)) { goto L_1026590; }
    goto L_1026484;
L_1026484:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    x0_ = x12_;
    x_MAXSS(&x0_, x1_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x6_ = x7_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(12);
    x_MINSS(&x6_, x0_);
    R(4) -= 8; STS64(R(4), 0x10264abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (R(6)+0x8ull);
    x1_ = XLD((R(13)+0xffffffffffffffb0ull), 16);
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x2_ = x6_;
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x2_, x2_, 0);
    { uint64_t a_ = LDS64((R(4)+0x58ull)), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x_SUBPS(&x1_, XLD((R(1)+R(0)), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(1)+R(0)), 16));
    XST((R(5)+0x200ull), x1_, 16);
    if (CC_GE(&F)) { goto L_10264ea; }
    goto L_10264e4;
L_10264e4:
    x1_ = x8_;
    goto L_10264ee;
L_10264ea:
    x1_ = x9_;
    goto L_10264ee;
L_10264ee:
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (R(5)+0x1f0ull);
    R(2) = (uint32_t)(LD32((R(5)+0xd50ull)));
    x0_ = x6_;
    x_MULSS(&x0_, x1_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(6));
    R(1) = R(12);
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x200ull);
    x1_ = x0_;
    STS64((R(4)+0x20ull), R(0));
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x102653bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1028db0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(15);
    R(1) = R(12);
    R(4) -= 8; STS64(R(4), 0x1026556ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (R(13)+0xffffffffffffffb0ull);
    R(2) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x38ull), R(6));
    R(1) = R(12);
    STS64((R(4)+0x30ull), R(15));
    XSTS((R(4)+0x28ull), x6_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1026585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1029120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(5)+0xd50ull)));
    R(2) = LDS64((R(4)+0x58ull));
    goto L_1026590;
L_1026590:
    x0_ = XLD((R(13)), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_10265fb; }
    goto L_102659c;
L_102659c:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    x6_ = x12_;
    R(1) = R(12);
    x_MAXSS(&x6_, x0_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = R(6);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x10265b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (R(13)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(LD32((R(5)+0xd50ull)));
    x0_ = x7_;
    XSTS((R(4)+0x40ull), x10_, 4);
    x_MINSS(&x0_, x6_);
    STS64((R(4)+0x38ull), R(6));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x30ull), R(15));
    R(1) = R(12);
    XSTS((R(4)+0x28ull), x0_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x10265f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1029bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x58ull));
    goto L_10265fb;
L_10265fb:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(0) = 0x1ed5688ull;
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x58ull), R(2));
    { uint64_t a_ = R(13), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1026615ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1026450; }
    goto L_102661b;
L_102661b:
    R(7) = LD64((R(5)+0xd58ull));
    R(13) = 0x1ed5650ull;
    x10_ = XLDS((R(4)+0xdc0ull), 16);
    { uint64_t a_ = R(7), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x9_ = XLDS((R(4)+0xdd0ull), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLDS((R(4)+0xde0ull), 16);
    goto L_1026650;
L_1026650:
    x0_ = XLD((R(7)+0x24ull), 4);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    if (CC_BE(&F)) { goto L_1026788; }
    goto L_102665f;
L_102665f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0xcull)));
    x6_ = x12_;
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    x_MAXSS(&x6_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(8) = R(6);
    R(2) = R(15);
    R(1) = R(12);
    R(9) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    R(4) -= 8; STS64(R(4), 0x1026685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_102a670(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(6)+0x8ull));
    R(2) = (R(6)+0x8ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(13))));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(3)+R(3)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(14);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x10266b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(9) = (R(5)+0xffffffffffffffb0ull);
    x1_ = XLD((R(7)), 16);
    R(1) = (R(5)+0xc60ull);
    x4_ = XLDS(0x1f70010ull, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x_MULPS(&x1_, x2_);
    R(2) = R(14);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_PAND(&x4_, x1_);
    x1_ = x7_;
    x_PXOR(&x4_, XLD((R(7)), 16));
    x_MINSS(&x1_, x6_);
    x_SUBPS(&x4_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x4_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x4_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x3_, x0_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x1026759ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1018940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0xffffffffffffff88ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(9) = R(15);
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0xd70ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(6));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1026784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1021fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_1026788;
L_1026788:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1026799ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1026650; }
    goto L_102679f;
L_102679f:
    R(11) = (R(4)+0xe10ull);
    R(3) = LD64((R(11)+0x50ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_10267d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_10267d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x120ull), 4);
    R(9) = R(1);
    x1_ = XLD((R(1)+0x11cull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x0_, 0);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x0_, 16);
    R(5) = R(2);
    x0_ = XLD((R(1)+0x128ull), 4);
    R(3) = (R(9)+0x50ull);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 16);
    x1_ = XLD((R(1)+0x124ull), 4);
    R(1) = LD64((R(1)+0x30ull));
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffffd8ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(0)+0xffffffffffffffe8ull), x1_, 16);
    R(0) = (R(9)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = R(2);
    R(1) = R(3);
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = R(7);
    STS32((R(4)+0x28ull), 0x12ull);
    STS32((R(4)+0x20ull), 0x10ull);
    R(4) -= 8; STS64(R(4), 0x1026873ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x10ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0xeull);
    R(4) -= 8; STS64(R(4), 0x102689eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x40ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x13ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0x11ull);
    R(4) -= 8; STS64(R(4), 0x10268c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x50ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x11ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0xfull);
    R(4) -= 8; STS64(R(4), 0x10268f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x60ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x5ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0x3ull);
    R(4) -= 8; STS64(R(4), 0x102691full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x70ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x3ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x102694aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x60ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), 0x6ull);
    STS32((R(4)+0x20ull), 0x4ull);
    R(8) = R(5);
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1026975ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(4)+0x70ull);
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(5);
    STS32((R(4)+0x28ull), 0x4ull);
    R(2) = R(7);
    R(1) = R(3);
    STS32((R(4)+0x20ull), 0x2ull);
    R(4) -= 8; STS64(R(4), 0x10269a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; F_1020de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_10269c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_10269c0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(15) = 0x4b0000ull;
    R(6) = (R(2)+R(5)*4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(2);
    x0_ = XLD((R(15)+R(5)*4+0x1a240e0ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(5), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(5) = r_;
    } }
    XST((R(6)), x0_, 4);
    { uint64_t a_ = LD32((R(15)+R(5)+0x1a24230ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1026a38; }
    goto L_1026a02;
L_1026a02:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (R(15)+0x1a24234ull);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1026a11;
L_1026a11:
    R(1) = (uint32_t)(LD32((R(3))));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1026a1bull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_10269c0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    x_ADDSS(&x0_, XLD((R(6)), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XST((R(6)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(15)+R(5)+0x1a24230ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1026a31ull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1026a11; }
    goto L_1026a33;
L_1026a33:
    R(3) = LDS64((R(4)+0x40ull));
    goto L_1026a38;
L_1026a38:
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
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1026a50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x11_ = c->x[11], x12_ = c->x[12];
L_1026a50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(2)+0x54ull)));
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1026d57; }
    goto L_1026a7b;
L_1026a7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1026ca1; }
    goto L_1026a85;
L_1026a85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026b32; }
    goto L_1026a8f;
L_1026a8f:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x1026a9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1026aa9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f70450ull, 16);
    x0_ = XLDS(0x1f70010ull, 16);
    x4_ = x2_;
    x_PAND(&x0_, XLD((R(3)+0x20ull), 16));
    x3_ = XLD((R(0)), 16);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_PXOR(&x3_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ANDNPS(&x4_, x3_);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x2_, x0_);
    x_ORPS(&x4_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x3_ = x4_;
    x_MULPS(&x3_, x4_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_1026e86;
L_1026b32:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x6_ = XLDS(0x1f6f530ull, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x_MULPS(&x6_, x0_);
    x3_ = x11_;
    XSTS((R(4)+0x50ull), x12_, 16);
    x12_ = XLDS(0x1f702d0ull, 16);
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
    x11_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x6_;
    x5_ = x6_;
    x1_ = x6_;
    x_MULSS(&x5_, x3_);
    x1_.q[0] = x6_.q[1];
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21b4f60ull, 16));
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_PSHUFD(&x0_, x12_, 85);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, XLD(0x21b4f50ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_1026e86;
L_1026ca1:
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1026cafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1026cbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x4_, XLD((R(3)+0x20ull), 16));
    x_PXOR(&x4_, XLD((R(0)), 16));
    x_PSHUFD(&x0_, x4_, 85);
    x1_ = x4_;
    x_MULSS(&x1_, x0_);
    x2_ = x4_;
    x2_.q[0] = x4_.q[1];
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x2_ = XLDS(0x1f6f820ull, 16);
    x_ADDSS(&x3_, x1_);
    x_PSHUFD(&x1_, x4_, 85);
    x_SUBSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, XLDS(0x1f6f970ull, 16));
    x_UNPCKLPS(&x4_, x1_);
    x4_.q[1] = x3_.q[0];
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x_ADDPS(&x3_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x20ull), x1_, 16);
    goto L_1026e86;
L_1026d57:
    x7_ = XLD((R(8)), 16);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(2)+0x30ull), 16);
    x_XORPS(&x2_, x2_);
    x3_ = XLD((R(2)+0x40ull), 16);
    x6_ = x0_;
    x1_ = XLDS(0x1f70010ull, 16);
    R(2) = (R(4)+0x30ull);
    x_XORPS(&x1_, x7_);
    x_XORPS(&x5_, x5_);
    x_MULPS(&x1_, x0_);
    x_XORPS(&x4_, x4_);
    x_CMPPS(&x5_, x0_, 1);
    x_CMPPS(&x6_, x2_, 1);
    x_CMPPS(&x4_, x3_, 1);
    x0_ = x3_;
    { XMM t_ = x4_; x_PSRAD(&t_, immx(31)); x4_ = t_; }
    x_CMPPS(&x0_, x2_, 1);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x3_, x7_);
    { XMM t_ = x5_; x_PSRAD(&t_, immx(31)); x5_ = t_; }
    x_ANDPS(&x5_, x7_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_CMPPS(&x7_, x2_, 1);
    x2_ = x6_;
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x2_, x5_);
    x1_ = x4_;
    x_ORPS(&x2_, x6_);
    x_ANDNPS(&x1_, x0_);
    x_ANDPS(&x4_, x3_);
    x0_ = x7_;
    x_ORPS(&x1_, x4_);
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x0_, x7_);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1026dedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd33d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x0_, XLD((R(3)+0x20ull), 16));
    x5_ = XLD((R(0)), 16);
    x_PXOR(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x1_ = x5_;
    x_MULSS(&x1_, x0_);
    x2_ = x5_;
    x2_.q[0] = x5_.q[1];
    x0_ = x5_;
    x_MULSS(&x0_, x2_);
    x3_ = x2_;
    x2_ = XLDS(0x1f6f820ull, 16);
    x_SUBSS(&x3_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_ADDSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, XLDS(0x1f6f970ull, 16));
    x_UNPCKLPS(&x5_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x5_.q[1] = x3_.q[0];
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x_RSQRTPS(&x0_, x4_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x4_, x2_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x4_, x2_);
    x_SUBPS(&x1_, x4_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x1_);
    XSTS((R(4)+0x20ull), x5_, 16);
    goto L_1026e86;
L_1026e86:
    R(8) = (R(4)+0x20ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1026e96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; F_fd3730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0xa0ull));
    R(0) = R(7);
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1026ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1026ec0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(12));
    R(6) = R(8);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0x28ull);
    ST64((R(0)+0x10ull), R(15));
    R(0) = LD64((R(8)));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = R(6);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffe0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1026ef4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    STS64((R(4)+0x90ull), 0xffffffffffffffffull);
    R(12) = R(3);
    R(7) = R(0);
    R(15) = (R(7)+0x10ull);
    R(14) = (R(0)+0x8ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(15)), R(0));
    R(13) = (R(7)+0x20ull);
    ST64((R(14)), R(0));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST64((R(13)), R(0));
    ST32((R(7)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026fbd; }
    goto L_1026f2b;
L_1026f2b:
    R(0) = LD64((R(6)));
    R(3) = (R(3)*8);
    R(8) = (uint32_t)(0x4ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1026f44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(9) = R(0);
    R(2) = R(0);
    R(8) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026f6c; }
    goto L_1026f53;
L_1026f53:
    R(1) = LDS64((R(4)+0x90ull));
    goto L_1026f60;
L_1026f60:
    ST64((R(2)), R(1));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1026f6aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1026f60; }
    goto L_1026f6c;
L_1026f6c:
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = (R(12)*4);
    R(1) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(3);
    if (CC_E(&F)) {
    R(0) = R(1);
    }
    ST64((R(14)), R(0));
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((R(1)+0x4ull));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1026f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(1) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1026fc3; }
    goto L_1026fa4;
L_1026fa4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1026fb0;
L_1026fb0:
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x1026fb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1026fb0; }
    goto L_1026fbb;
L_1026fbb:
    goto L_1026fc3;
L_1026fbd:
    ST64((R(14)), R(0));
    R(8) = R(0);
    goto L_1026fc3;
L_1026fc3:
    R(12) = LDS64((R(4)+0x80ull));
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(14);
    }
    ST64((R(15)), R(0));
    R(15) = LDS64((R(4)+0x88ull));
    ST32((R(7)+0x18ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10270a0; }
    goto L_1026ff4;
L_1026ff4:
    R(0) = LD64((R(6)));
    R(3) = (R(5)*2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(8) = (uint32_t)((R(14)+0x10ull));
    x6_ = XLDS(0x1f6f840ull, 16);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    R(1) = R(6);
    x7_ = XLDS(0x1f6f970ull, 16);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(2) = R(3);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f70220ull, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1027038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = R(0);
    R(2) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102707f; }
    goto L_1027044;
L_1027044:
    R(1) = (R(0)+0x10ull);
    goto L_1027050;
L_1027050:
    XST((R(1)+0xfffffffffffffff0ull), x6_, 16);
    XST((R(1)), x6_, 16);
    XST((R(1)+0x10ull), x7_, 16);
    XST((R(1)+0x20ull), x7_, 16);
    XST((R(1)+0x30ull), x8_, 16);
    ST32((R(1)+0x40ull), 0x3f800000ull);
    ST32((R(1)+0x44ull), 0x3ull);
    R(1) = (R(1)+0x60ull);
    R(0) = (R(1)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x102707dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_1027050; }
    goto L_102707f;
L_102707f:
    x8_ = XLDS((R(4)+0x20ull), 16);
    R(0) = R(8);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(14);
    }
    ST64((R(13)), R(0));
    goto L_10270a0;
L_10270a0:
    R(3) = LDS64((R(4)+0x98ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_10270c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_10270c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(8)));
    R(6) = R(8);
    R(12) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    R(8) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x10270efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0x8ull), R(7));
    R(15) = R(0);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(0)), (uint64_t)(uint32_t)R(3));
    R(14) = (R(0)+0x8ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102714e; }
    goto L_1027111;
L_1027111:
    R(1) = LD64((R(6)));
    R(3) = (R(3)*8);
    R(8) = (uint32_t)((R(7)+0x4ull));
    R(2) = R(3);
    R(9) = LD64((R(1)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(9); R(4) -= 8; STS64(R(4), 0x102712cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  }
    R(9) = R(0);
    R(2) = R(0);
    R(8) = (R(3)+R(0));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1027151; }
    goto L_102713b;
L_102713b:
    R(1) = LDS64((R(4)+0x60ull));
    goto L_1027140;
L_1027140:
    ST64((R(2)), R(1));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x102714aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1027140; }
    goto L_102714c;
L_102714c:
    goto L_1027151;
L_102714e:
    R(9) = R(7);
    goto L_1027151;
L_1027151:
    R(0) = R(9);
    R(8) = (R(5)*8);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = R(7);
    }
    R(2) = R(0);
    ST64((R(14)), R(0));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(2) = R(12);
    if (CC_NE(&F)) {
    R(7) = R(0);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1027181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(15);
    R(5) = LDS64((R(4)+0x58ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_10271a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_10271a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)(LD32((R(1))));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(10) = R(2);
    R(11) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10271fd; }
    goto L_10271bc;
L_10271bc:
    goto L_10271c0;
L_10271c0:
    R(0) = LD64((R(10)+0x8ull));
    R(2) = LD64((R(11)+0x8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(9)*8);
    R(8) = (R(11)+R(9)*8);
    R(0) = LD64((R(8)+R(2)+0x8ull));
    R(8) = (R(11)+R(9)*4);
    ST64((R(1)+R(10)+0x8ull), R(0));
    R(2) = (R(10)+R(9)*4);
    R(0) = LD64((R(11)+0x10ull));
    R(1) = LD64((R(10)+0x10ull));
    R(0) = (uint32_t)(LD32((R(8)+R(0)+0x10ull)));
    ST32((R(2)+R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(10))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x10271fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_10271c0; }
    goto L_10271fd;
L_10271fd:
    R(0) = (uint32_t)(LD32((R(11)+0x18ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102726f; }
    goto L_1027209;
L_1027209:
    goto L_1027210;
L_1027210:
    R(1) = (R(3)+R(3)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(8) = (R(11)+0x20ull);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(10)+0x20ull);
    { uint64_t a_ = R(8), b_ = LD64((R(11)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(10)+0x20ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)), 16);
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(8)+0x10ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+0x20ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x0_ = XLD((R(8)+0x30ull), 16);
    XST((R(2)+0x30ull), x0_, 16);
    x1_ = XLD((R(8)+0x40ull), 16);
    XST((R(2)+0x40ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x50ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x54ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(10)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x102726dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1027210; }
    goto L_102726f;
L_102726f:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1027280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1027280:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(8);
    R(5) = R(2);
    R(15) = R(1);
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_102730f; }
    goto L_102729c;
L_102729c:
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(14));
    goto L_10272b0;
L_10272b0:
    R(6) = LD64((R(5)+0x10ull));
    R(14) = (R(3)*4);
    R(11) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)((R(0)+0xffffffffffffffffull));
    goto L_10272d0;
L_10272d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_10272fa; }
    goto L_10272d5;
L_10272d5:
    R(2) = LD64((R(7)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(LD32((R(6)+R(5)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2)+R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x10272f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_10272d0; }
    goto L_10272fa;
L_10272fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    ST32((R(14)+R(15)), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1027303ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_10272b0; }
    goto L_1027305;
L_1027305:
    R(14) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x18ull));
    goto L_102730f;
L_102730f:
    R(3) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1027320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1027320:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(9))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1027353; }
    goto L_1027337;
L_1027337:
    goto L_1027340;
L_1027340:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(1)+R(10)*4), 0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1027351ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1027340; }
    goto L_1027353;
L_1027353:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1027373; }
    goto L_1027358;
L_1027358:
    goto L_1027360;
L_1027360:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_102736c; }
    goto L_1027369;
L_1027369:
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    goto L_102736c;
L_102736c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x1027371ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1027360; }
    goto L_1027373;
L_1027373:
    R(3) = LDS64((R(4)+0x8ull));
    R(7) = LDS64((R(4)+0x10ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1027380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1027380:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = R(8);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(7) = R(2);
    R(10) = (R(1)+R(6)*8);
    R(5) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10274a5; }
    goto L_10273b3;
L_10273b3:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10273c8; }
    goto L_10273bc;
L_10273bc:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x10273c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1027380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_10273c8;
L_10273c8:
    R(8) = LD64((R(3)+0x8ull));
    R(9) = (R(6)+R(6)*2);
    R(2) = LD64((R(7)+0x8ull));
    R(1) = (R(5)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(3));
    x3_ = XLD((R(2)+R(7)+0x18ull), 16);
    x5_ = XLD((R(1)+R(3)+0x18ull), 16);
    x2_ = x3_;
    x4_ = x5_;
    x_PSHUFD(&x0_, x3_, 245);
    x4_.q[1] = x5_.q[0];
    x1_ = x5_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x3_ = XLDS(0x1f6f820ull, 16);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLDS(0x1f6e920ull, 16);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x4_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_MULPS(&x3_, x0_);
    x_MINPS(&x3_, XLDS(0x1f6ff80ull, 16));
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XST((R(0)+R(9)+0x18ull), x1_, 16);
    goto L_10274c6;
L_10274a5:
    R(2) = LD64((R(2)+0x8ull));
    R(8) = (R(6)+R(6)*2);
    R(1) = LD64((R(3)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(2)+R(7)+0x18ull), 16);
    XST((R(1)+R(8)+0x18ull), x0_, 16);
    goto L_10274c6;
L_10274c6:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_10274e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_10274e0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1))));
    R(11) = R(8);
    R(10) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1027660; }
    goto L_10274fe;
L_10274fe:
    ST64((R(0)+0x8ull), R(3));
    R(3) = (R(9)+R(9)*2);
    ST64((R(0)+0x10ull), R(6));
    R(6) = (R(9)*8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6e920ull, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x6_;
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLDS(0x1f6f820ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6ff80ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    XSTS((R(4)), x11_, 16);
    x11_ = XLDS(0x1f6f6c0ull, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1027560;
L_1027560:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(6)+R(7));
    R(2) = LD64((R(10)+0x8ull));
    x4_ = x6_;
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+R(0)+0x8ull)));
    R(8) = (R(3)+R(2));
    x1_ = XLD((R(8)+R(10)+0x18ull), 16);
    x_PSHUFD(&x0_, x1_, 245);
    x2_ = x1_;
    x_PSHUFD(&x3_, x1_, 210);
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(3)+R(11));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_PXOR(&x4_, XLD((R(0)+R(10)+0x18ull), 16));
    R(0) = LD64((R(11)+0x8ull));
    x5_ = x4_;
    x_MULPS(&x3_, x4_);
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x4_, x3_, 210);
    x_PXOR(&x4_, x7_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x1_, x0_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x1_ = x10_;
    x_RSQRTPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    x_MINPS(&x3_, x9_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x11_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x4_);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x102762full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1027560; }
    goto L_1027635;
L_1027635:
    x11_ = XLDS((R(4)), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(6) = LDS64((R(4)+0x78ull));
    R(3) = LDS64((R(4)+0x70ull));
    goto L_1027660;
L_1027660:
    R(0) = LD64((R(10)+0x8ull));
    R(1) = LD64((R(11)+0x8ull));
    x0_ = XLD((R(10)+R(0)+0x18ull), 16);
    XST((R(11)+R(1)+0x18ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1027680(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1027680:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)), x11_, 16);
    R(10) = (R(1)+R(0)*8);
    R(0) = LD64((R(1)+0x8ull));
    R(11) = (uint32_t)(LD32((R(10)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_10277f0; }
    goto L_10276d3;
L_10276d3:
    x6_ = XLDS(0x1f6e920ull, 16);
    x8_ = XLDS(0x1f6f820ull, 16);
    x7_ = x6_;
    x9_ = XLDS(0x1f6ff80ull, 16);
    x10_ = XLDS(0x1f6fb80ull, 16);
    x11_ = XLDS(0x1f6f6c0ull, 16);
    R(5) = (uint32_t)(LDS32((R(4)+0x90ull)));
    goto L_1027710;
L_1027710:
    R(1) = LD64((R(7)+0x8ull));
    x4_ = x6_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (R(0)+R(0)*2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(1)+R(8)*8);
    x1_ = XLD((R(2)+R(7)+0x18ull), 16);
    R(1) = (R(6)+R(8)*8);
    x_PXOR(&x4_, XLD((R(0)+R(7)+0x18ull), 16));
    x2_ = x1_;
    R(0) = LD64((R(6)+0x8ull));
    x5_ = x4_;
    x_PSHUFD(&x0_, x1_, 245);
    x_PSHUFD(&x3_, x1_, 210);
    x_MULPS(&x3_, x4_);
    x5_.q[1] = x4_.q[0];
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 136);
    x_MULPS(&x0_, x4_);
    x_PSHUFD(&x0_, x0_, 30);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x3_, x0_);
    x_PSHUFD(&x4_, x3_, 210);
    x_PXOR(&x4_, x7_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_RSQRTPS(&x2_, x0_);
    x_MULPS(&x2_, x8_);
    x_MINPS(&x2_, x9_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x1_, x4_);
    XST((R(1)+R(0)+0x18ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1027815; }
    goto L_10277d6;
L_10277d6:
    R(0) = LD64((R(3)+0x8ull));
    R(1) = (R(3)+R(10)*8);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)(LD32((R(1)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x10277eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1027710; }
    goto L_10277f0;
L_10277f0:
    R(1) = LD64((R(7)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(8) = (R(2)+R(7));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(8)+R(1)+0x18ull), 16);
    XST((R(2)+R(0)+0x18ull), x0_, 16);
    goto L_1027815;
L_1027815:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1027850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1027850:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6e890ull, 16);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)), x7_, 16);
    x7_ = XLDS(0x1f6e990ull, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(2) = (R(0)+R(0)*2);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x4_ = XLD((R(2)+0x10ull), 16);
    x_PSHUFD(&x2_, x4_, 113);
    x_PSHUFD(&x3_, x4_, 219);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_PSHUFD(&x5_, x4_, 142);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x7_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 170);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x7_, XLDS(0x1f6e410ull, 16));
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x6_, x1_);
    x1_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x4_ = XLDS(0x1f6e9a0ull, 16);
    x_ADDPS(&x6_, XLDS(0x1f6e4f0ull, 16));
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_PSHUFD(&x2_, x0_, 170);
    x_MULPS(&x1_, x3_);
    x3_ = XLDS(0x1f70450ull, 16);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x4_, XLDS(0x1f6e800ull, 16));
    x_PSHUFD(&x1_, x0_, 0);
    x_ANDPS(&x1_, x3_);
    x_MULPS(&x4_, x2_);
    x2_ = x0_;
    x0_ = x3_;
    x_ANDNPS(&x0_, x7_);
    x7_ = XLDS((R(4)), 16);
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    XST((R(1)), x1_, 16);
    x_ANDNPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_PSHUFD(&x1_, x2_, 0);
    x_ANDPS(&x1_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    XST((R(1)+0x10ull), x1_, 16);
    x_ANDNPS(&x0_, x4_);
    x_PSHUFD(&x1_, x2_, 0);
    x_ANDPS(&x1_, x3_);
    x_ORPS(&x0_, x1_);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x3_;
    x_ANDNPS(&x0_, XLD((R(2)), 16));
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x0_, x2_);
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_10279b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_10279b0:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (R(8)+0x8ull);
    R(10) = R(1);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    R(1) = (R(2)+R(8)*8);
    R(0) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)(LD32((R(1)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1027bd6; }
    goto L_10279fb;
L_10279fb:
    XSTS((R(4)+0x90ull), x6_, 16);
    XSTS((R(4)+0x80ull), x7_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6e9a0ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6e920ull, 16);
    goto L_1027a60;
L_1027a60:
    x3_ = XLD((R(10)+0x10ull), 16);
    x_PSHUFD(&x0_, x3_, 245);
    x2_ = x3_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(2)+R(1)*8);
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(11))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x5_ = XLD((R(0)+0x10ull), 16);
    x10_ = XLD((R(0)+0x20ull), 16);
    x4_ = x5_;
    x4_.q[1] = x5_.q[0];
    x1_ = x5_;
    x_MULPS(&x4_, x0_);
    x9_ = x10_;
    x_MULPS(&x9_, XLD((R(10)), 16));
    x_MULPS(&x10_, XLD((R(10)+0x20ull), 16));
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x1_ = x13_;
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x4_ = XLD((R(0)+0x10ull), 16);
    x_PSHUFD(&x2_, x4_, 219);
    x_PSHUFD(&x8_, x4_, 85);
    x_MULPS(&x8_, x12_);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x3_, x4_, 0);
    x_PSHUFD(&x0_, x4_, 113);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x11_, x5_, 210);
    x_MULPS(&x3_, x0_);
    x_PXOR(&x11_, x15_);
    x_PSHUFD(&x0_, x4_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_PSHUFD(&x5_, x4_, 142);
    x_PSHUFD(&x6_, x4_, 170);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x6_, x13_);
    x_PSHUFD(&x7_, x4_, 170);
    x_MULPS(&x7_, x14_);
    x_MULPS(&x6_, x2_);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x2_, x5_);
    x_SUBPS(&x8_, x7_);
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(0)), 16));
    XST((R(10)), x8_, 16);
    XST((R(10)+0x10ull), x11_, 16);
    XST((R(10)+0x20ull), x10_, 16);
    R(0) = LD64((R(2)+0x8ull));
    R(8) = (uint32_t)(LD32((R(1)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1027b91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1027a60; }
    goto L_1027b97;
L_1027b97:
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
    goto L_1027bd6;
L_1027bd6:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1027bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1027bf0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)+0x8ull));
    R(11) = (R(8)+0x8ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(10) = R(1);
    R(9) = LD64((R(11)));
    R(0) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(11)), 16);
    R(0) = (R(3)+R(8)*8);
    XST((R(1)), x0_, 16);
    R(1) = (uint32_t)(LD32((R(0)+R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1027d55; }
    goto L_1027c2a;
L_1027c2a:
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x20ull), x10_, 16);
    x10_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(4)+0x10ull), x11_, 16);
    x11_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS(0x1f6e9a0ull, 16);
    goto L_1027c70;
L_1027c70:
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x4_ = XLD((R(0)+R(11)+0x10ull), 16);
    x9_ = XLD((R(0)+R(11)+0x20ull), 16);
    x_MULPS(&x9_, XLD((R(10)), 16));
    x_PSHUFD(&x2_, x4_, 219);
    x_PSHUFD(&x0_, x4_, 113);
    x_PSHUFD(&x5_, x4_, 142);
    x_PSHUFD(&x6_, x4_, 170);
    x_MULPS(&x6_, x11_);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x6_, x2_);
    x_PSHUFD(&x3_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x2_, x12_);
    x_MULPS(&x3_, x10_);
    x_PSHUFD(&x7_, x4_, 170);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x8_, x4_, 85);
    x_MULPS(&x8_, x10_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x6_, x3_);
    x_MULPS(&x7_, x12_);
    x_MULPS(&x8_, x0_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x7_, x5_);
    x_PSHUFD(&x0_, x9_, 0);
    x_ADDPS(&x6_, x2_);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(0)+R(11)), 16));
    R(0) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(LD32((R(0)+R(2)+0x8ull)));
    XST((R(10)), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1027d28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1027c70; }
    goto L_1027d2e;
L_1027d2e:
    x12_ = XLDS((R(4)), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    goto L_1027d55;
L_1027d55:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1027d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1027d60:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(2)+0x8ull));
    R(11) = R(1);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(9) = LD64((R(8)+0x8ull));
    R(0) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)+R(8)+0x18ull), 16);
    R(0) = (R(3)+R(10)*8);
    XST((R(1)), x0_, 16);
    R(1) = (uint32_t)(LD32((R(0)+R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1027ea4; }
    goto L_1027d98;
L_1027d98:
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = XLDS(0x1f70450ull, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x8_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x10ull), x9_, 16);
    x9_ = XLDS(0x1f6f970ull, 16);
    x_PSHUFD(&x6_, x0_, 0);
    XSTS((R(4)), x10_, 16);
    x_ANDPS(&x6_, x7_);
    x10_ = XLDS(0x1f6e920ull, 16);
    goto L_1027de0;
L_1027de0:
    R(0) = (R(1)+R(1)*2);
    x1_ = x8_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = x7_;
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = x8_;
    x_PAND(&x1_, XLD((R(0)+R(8)+0x28ull), 16));
    x5_ = XLD((R(0)+R(8)+0x18ull), 16);
    x_PXOR(&x1_, x9_);
    x4_ = x5_;
    x_PSHUFD(&x0_, x1_, 154);
    x4_.q[1] = x5_.q[0];
    R(0) = (R(3)+R(1)*8);
    R(1) = (uint32_t)(LD32((R(0)+R(2)+0x8ull)));
    x_PSHUFD(&x1_, x1_, 65);
    x_MULPS(&x1_, x0_);
    x_ANDNPS(&x2_, x1_);
    x1_ = x5_;
    x_ORPS(&x2_, x6_);
    x_PAND(&x3_, x2_);
    x_PXOR(&x3_, XLD((R(11)), 16));
    x_PSHUFD(&x0_, x3_, 245);
    x2_ = x3_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    x_SUBPS(&x5_, x0_);
    x_PSHUFD(&x0_, x5_, 210);
    x_PXOR(&x0_, x10_);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1027e83ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1027de0; }
    goto L_1027e89;
L_1027e89:
    x10_ = XLDS((R(4)), 16);
    x9_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_1027ea4;
L_1027ea4:
    R(0) = R(11);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1027eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1027eb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x8ull));
    R(7) = R(1);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(9);
    R(3) = R(2);
    R(10) = (R(11)+R(11)*2);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (R(2)+R(10)*8);
    x0_ = XLD((R(8)+R(0)+0x8ull), 16);
    R(8) = (R(2)+R(10)*8);
    XST((R(9)), x0_, 16);
    R(0) = LD64((R(2)+0x8ull));
    R(9) = LDS64((R(4)+0xd0ull));
    x0_ = XLD((R(8)+R(0)+0x18ull), 16);
    XST((R(9)), x0_, 16);
    R(0) = LD64((R(1)+0x8ull));
    R(1) = (R(0)+R(11)*8);
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1028147; }
    goto L_1027f15;
L_1027f15:
    XSTS((R(4)+0x90ull), x6_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x80ull), x7_, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = XLDS(0x1f70450ull, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = XLDS(0x1f6e990ull, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLDS(0x1f6e8c0ull, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x10_, x0_, 0);
    XSTS((R(4)), x15_, 16);
    x_ANDPS(&x10_, x11_);
    x15_ = XLDS(0x1f70010ull, 16);
    goto L_1027f90;
L_1027f90:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(3)+0x8ull);
    R(2) = (R(8)+R(8)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(2)+R(3));
    x4_ = XLD((R(0)+0x10ull), 16);
    x9_ = XLD((R(0)+0x20ull), 16);
    x_MULPS(&x9_, XLD((R(6)), 16));
    x_PSHUFD(&x2_, x4_, 219);
    x_PSHUFD(&x5_, x4_, 142);
    x_PSHUFD(&x0_, x4_, 113);
    x_PSHUFD(&x6_, x4_, 170);
    x_PSHUFD(&x1_, x4_, 85);
    x_MULPS(&x1_, x13_);
    x_PSHUFD(&x3_, x4_, 0);
    x_PSHUFD(&x7_, x4_, 170);
    x_PSHUFD(&x8_, x4_, 85);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x8_, x12_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x2_, x4_, 0);
    x_MULPS(&x2_, x14_);
    x_SUBPS(&x6_, x3_);
    x_PSHUFD(&x0_, x9_, 170);
    x_MULPS(&x7_, x14_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x8_, x7_);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x6_, x0_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x6_, x2_);
    x2_ = x11_;
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(0)), 16));
    XST((R(6)), x8_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(1)+R(0)+0x28ull), 16);
    R(1) = (R(2)+R(3));
    x_PAND(&x0_, x15_);
    x_PXOR(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 154);
    x_PSHUFD(&x1_, x1_, 65);
    x_MULPS(&x1_, x0_);
    x0_ = x15_;
    x_ANDNPS(&x2_, x1_);
    x_ORPS(&x2_, x10_);
    x_PAND(&x0_, x2_);
    x_PXOR(&x0_, XLD((R(9)), 16));
    XST((R(9)), x0_, 16);
    x4_ = x0_;
    R(0) = LD64((R(3)+0x8ull));
    x2_ = x4_;
    x_PSHUFD(&x0_, x0_, 245);
    x3_ = XLD((R(1)+R(0)+0x18ull), 16);
    x5_ = x3_;
    x1_ = x3_;
    x5_.q[1] = x3_.q[0];
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x3_, 175);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x4_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x4_, x4_, 210);
    x_MULPS(&x4_, x3_);
    x_PSHUFD(&x0_, x1_, 30);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x5_, 99);
    x_SUBPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 210);
    x_PXOR(&x0_, XLDS(0x1f6e920ull, 16));
    XST((R(9)), x0_, 16);
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(0)+R(8)*8);
    R(0) = (uint32_t)(LD32((R(1)+R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1028102ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1027f90; }
    goto L_1028108;
L_1028108:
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
    goto L_1028147;
L_1028147:
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
